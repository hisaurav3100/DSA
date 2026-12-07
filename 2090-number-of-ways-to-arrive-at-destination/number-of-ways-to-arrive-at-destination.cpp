class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        map<int,vector<pair<int,int>>>mp;
        int mod = 1e9 + 7;

        for(int i=0; i<roads.size(); i++){
            int u = roads[i][0];
            int v = roads[i][1];
            int t = roads[i][2];

            mp[u].push_back({v,t});
            mp[v].push_back({u,t});
        }

        vector<int> ways(n,0);
        vector<long long> dis(n,LLONG_MAX);

        int src = 0;
        ways[src] = 1;
        dis[src] = 0;

        priority_queue<pair<long long,int>,
        vector<pair<long long,int>>,
        greater<pair<long long,int>>>pq;

        pq.push({0,src});

        while(!pq.empty()){
            int node = pq.top().second;
            long long cost = pq.top().first;
            pq.pop();

            if(dis[node]<cost){
                continue;
            }

            vector<pair<int,int>>& child = mp[node];

            for(int i=0; i<child.size(); i++){
                int ne = child[i].first;
                int curr = child[i].second;
                long long total = curr+cost;

                if(total<dis[ne]){
                    dis[ne] = total;
                    ways[ne] = ways[node];
                    pq.push({total,ne});
                }
                else if(total == dis[ne]){
                    ways[ne] = (ways[ne]+ways[node])%mod;
                }
            }
        }
        return ways[n-1]%mod;
    }
};