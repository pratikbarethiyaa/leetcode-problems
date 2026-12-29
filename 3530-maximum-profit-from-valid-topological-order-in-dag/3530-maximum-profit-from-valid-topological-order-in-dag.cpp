class Solution {
public:
    int dp[1<<22];

    //tc O(2^n *(n^2))
    //sc O(2^n)
    int solve(int mask,int n,vector<int> &indegree,unordered_map<int,vector<int>> &adj,vector<int>& score){
        //edge case
        if(mask==(1<<n)-1){
            return 0;
        }
        if(dp[mask]!=-1){
            return dp[mask];
        }
        int pos=__builtin_popcount(mask)+1;
        int best=0;

        for(int i=0;i<n;i++){
            if(mask & (1<<i)){
                continue;
            }

            if(indegree[i]!=0){
                continue;
            }

            for(int &child : adj[i]){
                indegree[child]--;
            }

            best=max(best,score[i]*pos+solve((mask | (1<<i)),n,indegree,adj,score));

            for(int &child : adj[i]){
                indegree[child]++;
            }
        }

        return dp[mask]=best;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        unordered_map<int,vector<int>> adj;
        vector<int> indegree(n,0);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        memset(dp,-1,sizeof(dp));
        return solve(0,n,indegree,adj,score);
    }
};