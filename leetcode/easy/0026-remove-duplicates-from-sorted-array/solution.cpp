class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int unq_val=nums[0],ol=1;
            for(int i=1;i<nums.size();i++){
                if(nums[i]!=unq_val){
                    unq_val=nums[i];
                    nums[ol]=nums[i];
                    ol++;
                }

            }
            return ol;
    }
};