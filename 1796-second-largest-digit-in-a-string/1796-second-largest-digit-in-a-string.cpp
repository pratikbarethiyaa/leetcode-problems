class Solution {
public:
    int secondHighest(string s) {
        int mx1=-1;
        int mx2=-1;

        for(auto &c : s){
            if(c>='0' && c<='9'){
                int dig=c-'0';
                if(dig>mx2){
                    mx1=mx2;
                    mx2=dig;
                }else if(dig>mx1 && dig<mx2){
                    mx1=dig;
                }
            }
        }
        return mx1;
    }
};