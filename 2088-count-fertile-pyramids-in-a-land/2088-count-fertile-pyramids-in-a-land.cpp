class Solution {
public:
    int countinvertedpyramids(vector<vector<int>> grid){
        int rows = grid.size();
        int col = grid[0].size();

        int result = 0;
        for(int i=1;i<rows;i++){
            for(int j=1;j<col - 1;j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j] = min(grid[i-1][j-1], grid[i-1][j+1]) + 1;
                    result += grid[i][j] - 1; 
                }
            }
        }
        return result;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int result = countinvertedpyramids(grid);

        reverse(begin(grid), end(grid));

        result += countinvertedpyramids(grid);

        return result;
    }
};