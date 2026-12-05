class Solution {
public:
    string decryptMessage(string s) {
        //so we can first collect the tokens and then we can shift the substrings in the second loop
        vector<int> tokens;
        vector<string> strs;
        string res="";
        string dummy="";
        for(int i=0;i<s.length();i++){
            if(s[i]=='#'){
                i++;
                int prev=i;
                while(i<s.length() && s[i]!=' '){
                    i++;
                }
                strs.push_back(dummy);
                int num=stoi(s.substr(prev,i-prev+1));
                tokens.push_back(num%26);
                dummy="";
            }else{
                dummy+=s[i];
            }
        }
        for(int i=0;i<strs.size();i++){
            for(int j=0;j<strs[i].length();j++){
                char cr=strs[i][j];
                char backWarded='a'+(cr-'a'-tokens[i]+26)%26;
                res+=backWarded;
            }
            if(i<strs.size()-1) res+=" ";
        }
        return res;
        
    }
};