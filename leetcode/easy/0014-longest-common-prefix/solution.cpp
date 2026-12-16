class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int min_len=201;
        string min_wor="";
        for(string i:strs){
            if(i.length()<min_len){
                min_len=i.length();
                min_wor=i;
            }
        }
        for(string wd:strs){
            for(int i=0;i<min_len;i++){
                    if(wd[i]!=min_wor[i]){
                        min_len=i;
                    }
                    if(min_len==0) return "";
            }

        }
        return min_wor.substr(0,min_len);
    }
};