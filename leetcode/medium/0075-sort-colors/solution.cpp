class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        if(n<1) return ;
        int curr=0,r=n-1,l=0;
        while(curr<=r){
            if(nums[curr]==0){
                swap(nums[curr],nums[l]);
                curr++;
                l++;
            }
            else if(nums[curr]==1){
                curr++;
            }
            else{
                swap(nums[curr],nums[r]);
                r--;
            }
        }
    }
};