class Solution {
public:
    int countInvertedPyramids(vector<vector<int>> grid){
        int r = grid.size();
        int c = grid[0].size();
        int res = 0;

        for(int i = 1; i<r; i++){
            for(int j = 1; j<c-1; j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j] = min(grid[i-1][j-1],grid[i-1][j+1]) + 1;
                    res += grid[i][j] - 1;
                }
            }
        }
        return res;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int result = countInvertedPyramids(grid);
        reverse(grid.begin(),grid.end());
        result += countInvertedPyramids(grid);
        return result;
    }
};