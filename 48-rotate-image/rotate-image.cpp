class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();

        // 1. Transpose in-place (j starts at i + 1 so pairs aren't swapped twice)
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }

        // 2. Reverse each row in-place
        for (int i = 0; i < n; i++) {
            reverse(matrix[i].begin(), matrix[i].end()); // in here this reverse function directly reverse the whole row at once, traversing to all the row's elem
        }
    }
};
