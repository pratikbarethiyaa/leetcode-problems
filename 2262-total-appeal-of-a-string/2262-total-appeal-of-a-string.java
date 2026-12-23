class Solution {
    public long appealSum(String s) {
        int n=s.length();
        long dp[]=new long[n];
        int hasAppearedPrev[]=new int[26];
        Arrays.fill(hasAppearedPrev,-1);
        dp[0]=1;
        hasAppearedPrev[s.charAt(0)-'a']=0;
        long res=dp[0];
        for(int i=1;i<n;i++){
            dp[i]=dp[i-1]+(i-hasAppearedPrev[s.charAt(i)-'a']);
            res+=dp[i];
            hasAppearedPrev[s.charAt(i)-'a']=i;
        }
        return res;
    }
}