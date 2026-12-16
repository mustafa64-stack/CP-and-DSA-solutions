class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.length()!=t.length()) return false;
        int ss[256]={0},tt[256]={0};
        for(int i=0;i<s.length();i++){
            if(ss[s[i]]!=tt[t[i]]) return false;
            ss[s[i]]=i+1;
            tt[t[i]]=i+1;
        }
        return true;
    }
};