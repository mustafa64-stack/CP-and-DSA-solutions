class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count=0,ncount=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                count++;
                ncount=max(ncount,count);
            }else{
                ncount=max(ncount,count);
                count=0;
            }
           
        }
         return ncount;
    }
};