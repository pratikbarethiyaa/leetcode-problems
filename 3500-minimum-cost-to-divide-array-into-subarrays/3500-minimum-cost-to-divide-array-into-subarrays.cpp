class Solution {
public:
    typedef long long ll;
    
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n=nums.size();
        vector<ll> prefix(n,0);
        vector<ll> prefCost(n,0);

        prefix[0]=nums[0];
        prefCost[0]=cost[0];

        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+nums[i];
            prefCost[i]=prefCost[i-1]+cost[i];
        }
        
        ll dp[1001];
        dp[n]=0;

        for(int l=n-1;l>=0;l--){
            ll best=LLONG_MAX;
            ll costBeforeStart=(l>0) ? prefCost[l-1] : 0;
            ll remainingCost=prefCost[n-1]-costBeforeStart;

            for(int r=l;r<n;r++){
                ll subArrayCostSum=prefCost[r]-costBeforeStart;
                ll currSubArrayCost=(prefix[r]*subArrayCostSum)+(k*remainingCost);
                best=min(best,currSubArrayCost+dp[r+1]);
            }
            dp[l]=best;
        }

        return dp[0];
    }
};