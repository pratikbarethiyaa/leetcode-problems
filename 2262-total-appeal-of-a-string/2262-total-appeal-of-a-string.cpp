class Solution {
public:
    long long appealSum(string s) {
        int n=s.length();
        vector<int> last(26,-1);
        long long res=0;

        for(int i=0;i<n;i++){
            int leftSt=i-last[s[i]-'a'];
            int right=n-i;

            res+=1LL*leftSt*right;
            last[s[i]-'a']=i;
        }

        return res;

    }
};