class Solution {
public:
    int solve(int mask,vector<int> &prev,int n,vector<int> &score,vector<int> &dp){
        //base case
        if(mask==(1<<n)-1){
            return 0;
        }
        if(dp[mask]!=-1){
            return dp[mask];
        }
        int pos = __builtin_popcount(mask) + 1;
        int best=0;
        for(int node=0;node<n;node++){
            if(mask & (1<<node)){
                continue;
            }
            if((mask & prev[node])==prev[node]){
                //so if this node satisfy the prev, we can explore its node
                int profit=pos*score[node]+solve(mask | (1<<node),prev,n,score,dp);
                best=max(best,profit);
            }
        }

        return dp[mask]=best;
        
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prev(n,0);
        vector<int> dp(1<<n,-1);
        for(auto &e : edges){
            int u=e[0];
            int v=e[1];
            prev[v]|=(1<<u);
        }

        return solve(0,prev,n,score,dp);
    }
};