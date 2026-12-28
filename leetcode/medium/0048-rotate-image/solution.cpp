class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<vector<int>> a=matrix;
        for(int i=0;i<a.size();i++){
            for(int j=0;j<a.size();j++){
                matrix[j][a.size()-i-1]=a[i][j];
            }
        }
    }
};