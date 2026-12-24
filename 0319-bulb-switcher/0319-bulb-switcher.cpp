class Solution {
public:
    int bulbSwitch(int n) {
        //the answer is alreadys perfect square bcz its multipliers are always odd
        /* 
        
        suppose its 24 then pairs are
        (1,24), (2,12), (3,8), (4,6)
        (6,4), (8,3), (12,2), (24,1)

        so for 24 since the pairs are even its getting
        toggled to off
        
        */ 
        // int res=0;
        // for(int i=1;i*i<=n;i++){
        //     res++;
        // }

        // return res;

        return sqrt(n);
    }
};