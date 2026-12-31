class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int  curr_s=0;
        int max_s=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(curr_s<=0){
                curr_s=0;
            }
            curr_s+=nums[i];
            max_s=max(curr_s,max_s);
        }
        return max_s;
    }
};