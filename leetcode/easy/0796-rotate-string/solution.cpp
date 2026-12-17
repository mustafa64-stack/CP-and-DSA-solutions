class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.length()!=goal.length()) return false;
         s+=s;
         for(int i=0;i<goal.length();i++){
            bool match = true;
            for(int j=0;j<goal.length();j++){
                if (s[i + j] != goal[j]) {
                    match = false;
                    break;
                }
            }
            if (match) return true;

         }
         return false;
    }
};