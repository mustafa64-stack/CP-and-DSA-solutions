class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> f(n + 1, 0);
        for (int x : nums) {
            f[x]++;
        }
        vector<int> res;
        for (int i = 1; i <= n; i++) {
            if (f[i] == 0) {
                res.push_back(i);
            }
        }
        return res;
    }
};
