class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<vector<int>> k;
        int n = matrix.size();
        int m = matrix[0].size();
        for(int i =0; i<n; i++){
            for(int j=0; j<m; j++){
                if(matrix[i][j] == 0){
                    vector<int> v;
                    v.push_back(j);
                    v.push_back(i);
                    k.push_back(v);
                }
            }
        }
        for(auto u : k){
            for(int i=0;i<n; i++){
                matrix[i][u[0]] =0;
            }
            for(int i=0;i<m; i++){
                matrix[u[1]][i] =0;
            }
        }
    }
};