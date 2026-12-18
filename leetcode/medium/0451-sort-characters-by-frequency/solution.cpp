class Solution {
public:
    string frequencySort(string s) {
        vector<pair<int,char>> hash('z'+1,{0,0});
        for(auto c:s){
            hash[c]={hash[c].first+1,c};
        }
        sort(hash.begin(),hash.end());
        string st="";
        for(auto e:hash){
            if(e.first)
            st=string(e.first,e.second)+st;
        }
        return st;
    }
};