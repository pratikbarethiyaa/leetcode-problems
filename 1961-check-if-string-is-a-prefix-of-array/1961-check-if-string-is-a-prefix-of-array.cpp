class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k=0;
        for(int i=0;i<words.size();i++){
            int len=words[i].length();
            if(s.substr(k,len)!=words[i]) return false;
            k+=len;
            if(k==s.length()) return true;
        }
        return false;
    }
};