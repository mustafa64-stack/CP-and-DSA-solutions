class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        set<vector<int>> s;
        sort(nums.begin(),nums.end());
        if(n<3) return {};
        for(int i=0;i<n-2;i++){
            int j=i+1;
            int k=n-1;
            while(j<k){
                if((nums[i]+nums[j]+nums[k])>0){
                    k--;
                }
                else if((nums[i]+nums[j]+nums[k])<0){
                    j++;
                }
                else {
                    vector<int> v={nums[i],nums[j],nums[k]};
                    s.insert(v);
                    j++;
                    k--;
                }
            }
        }
        return vector<vector<int>> (s.begin(),s.end());
    }
};