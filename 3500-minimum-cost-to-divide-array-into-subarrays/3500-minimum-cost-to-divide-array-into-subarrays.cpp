class Solution {
public:
    typedef long long ll;
    int n;
    ll memo[1001];
    ll solve(int l,int k,vector<ll> &prefix,vector<ll> &prefCost){
        //base case
        if(l==n){
            return 0;
        }
        if(memo[l]!=-1){
            return memo[l];
        }
        ll best=LLONG_MAX;
        ll costBeforeStart=(l>0) ? prefCost[l-1] : 0;
        ll remainingCost=prefCost[n-1]-costBeforeStart;

        for(int r=l;r<n;r++){
            ll subArrayCostSum=prefCost[r]-costBeforeStart;
            ll currSubArrayCost=(prefix[r]*subArrayCostSum)+(k*remainingCost);
            best=min(best,currSubArrayCost+solve(r+1,k,prefix,prefCost));
        }

        return memo[l]=best;
        

    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n=nums.size();
        vector<ll> prefix(n,0);
        vector<ll> prefCost(n,0);

        prefix[0]=nums[0];
        prefCost[0]=cost[0];

        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+nums[i];
            prefCost[i]=prefCost[i-1]+cost[i];
        }
        memset(memo,-1,sizeof(memo));
        return solve(0,k,prefix,prefCost);
    }
};