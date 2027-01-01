class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> v;
        int cd1=INT_MIN;
        int cd2=INT_MIN;
        int cnt1=0,cnt2=0;
        for(int i=0;i<nums.size();i++){
            if(cnt1==0 && nums[i]!=cd2){
                cd1=nums[i];
                cnt1++;
            }else if(cnt2==0 && nums[i]!=cd1){
                cd2=nums[i];
                cnt2++;
            }else if(nums[i]==cd1){
                cnt1++;
            }else if(nums[i]==cd2) cnt2++;
            else{
                cnt1--;
                cnt2--;
            }
            cnt1=0,cnt2=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==cd1){
                cnt1++;
            }else if(nums[i]==cd2){
                cnt2++;
            }
        }

        }
                if(cnt1>nums.size()/3) v.push_back(cd1);
                if(cnt2>nums.size()/3) v.push_back(cd2);
                return v;
    }
};