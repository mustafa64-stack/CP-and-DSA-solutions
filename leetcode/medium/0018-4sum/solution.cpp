class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n=nums.size();
        set<vector<int>> s;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n-3;i++){
            for(int j=i+1;j<n-2;j++){
                int l=j+1,r=n-1;
                while(l<r){
                    long long sum = (long long)nums[i] + nums[j] + nums[l] + nums[r];

                if(sum>(long long)target){
                    r--;
                }
                else if(sum<(long long)target){
                    l++;
                }else{
                    vector<int> v={nums[i],nums[j],nums[l],nums[r]};
                    s.insert(v);
                    r--;
                    l++;
                }}
            }
        }
       return vector<vector<int>> (s.begin(),s.end());
    }
};