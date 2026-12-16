class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.length()!=t.length()) return false;
        unordered_map<char,char> m,n;
        for(int i=0;i<s.length();i++){
            if(!m[s[i]] ||m[s[i]]==t[i]){
            m[s[i]]=t[i];}
            else{
                return false;
            }
            if(!n[t[i]] ||n[t[i]]==s[i]){
            n[t[i]]=s[i];}
            else{
                return false;
            }
            
        }
        return true;
    }
};