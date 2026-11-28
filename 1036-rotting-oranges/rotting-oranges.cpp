class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m= grid[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m,false));
        queue<pair<int,int>> q;
        int fresh=0;
        int time=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j] == 2)
                q.push({i,j});
                else if(grid[i][j] == 1)
                fresh++;

            }
        }
        while(q.size()>0)
        {
            int s2=q.size();
            bool inserted=false;
            for(int i=0;i<s2;i++)
            {
                int r=q.front().first;
                int c=q.front().second;
                q.pop();
                if(r-1>=0 && grid[r-1][c]==1 && vis[r-1][c]==false)
                {
                    q.push({r-1,c});
                    vis[r-1][c]=true;
                    inserted=true;
                }
                if(r+1<n && grid[r+1][c]==1 && vis[r+1][c]==false)
                {
                    q.push({r+1,c});
                    vis[r+1][c] = true;
                    inserted = true;
                }
                if(c-1>=0 && grid[r][c-1]==1 && vis[r][c-1]==false)
                {
                    q.push({r,c-1});
                    vis[r][c-1]=true;
                    inserted = true;
                }
                if(c+1<m && grid[r][c+1]==1 && vis[r][c+1] == false)
                {
                    q.push({r,c+1});
                    vis[r][c+1]=true;
                    inserted = true;
                }
            }
            if(inserted == true)
            {
                time++;
            }

        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j] == 1 && vis[i][j] == false)
                {
                    return -1;
                }
            }
        }
        return time;
    }
};