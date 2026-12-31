class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        map<int,int> m;
        vector<int> v;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]+=1;
        }
        for(int i=0;i<nums.size();i++){
            if(m[nums[i]]>nums.size()/3){
                if(find(v.begin(),v.end(),nums[i])==v.end()) 
                v.push_back(nums[i]);
            }
        }
        return v;
    }
};