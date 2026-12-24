class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int m = matrix.size() ,  n = matrix[0].size();
        vector<int>prev(n,0) , cur(n,0);
        int sum = 0;
        for(int j=0;j<n;j++){
            prev[j] = matrix[0][j]; sum += matrix[0][j];
        }
        for(int i=1;i<m;i++){
            cur[0] = matrix[i][0];
            sum += matrix[i][0];
            for(int j=1;j<n;j++){
                if(matrix[i][j]==0) cur[j] = 0;
                else cur[j] = min({prev[j],prev[j-1],cur[j-1]})+1;
                sum += cur[j];
            }
            prev = cur;
        }
        return sum;
    }
};