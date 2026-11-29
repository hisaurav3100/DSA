class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> p;
        for(int x:stones)
        {
            p.push(x);
        }
        while(p.size()>1)
        {
            int a= p.top();
            p.pop();
            int b = p.top();
            p.pop();
            if(a!=b)
            {
                p.push(a-b);
            }
        }
        if(p.empty())
        return 0;

        return p.top();
    }
};