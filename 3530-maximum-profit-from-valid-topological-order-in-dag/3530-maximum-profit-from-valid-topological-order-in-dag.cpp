class Solution {
public:
    
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prev(n,0);
        vector<int> dp(1<<n,0);
        for(auto &e : edges){
            int u=e[0];
            int v=e[1];
            prev[v]|=(1<<u);
        }

        for(int mask=(1<<n)-1;mask>=0;mask--){
            int pos = __builtin_popcount(mask) + 1;
            int best=0;
            for(int node=0;node<n;node++){
                if(mask & (1<<node)){
                    continue;
                }
                if((mask & prev[node])==prev[node]){
                    //so if this node satisfy the prev, we can explore its node
                    int profit=pos*score[node]+dp[mask | (1<<node)];
                    best=max(best,profit);
                }
            }
            dp[mask]=best;
        }
        return dp[0];
    }
};