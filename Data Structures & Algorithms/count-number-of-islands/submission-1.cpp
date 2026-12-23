class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int counter{};
        for(int i{}; i < grid.size(); i++){
            for(int j{}; j < grid[0].size();j++){
                if(grid[i][j] == '1'){
                    counter++;
                    sink(grid, i,j);
                }
            }
        }   
        return counter;
    }
    
    void sink(vector<vector<char>>& grid, int r, int c){
        if(r < 0 || r == grid.size()){
            return;
        }
        if(c < 0 || c == grid[0].size()){
            return;
        }
        if(grid[r][c] != '1'){
            return;
        }
        grid[r][c] = '0';
        sink(grid, r-1, c);
        sink(grid, r+1, c);
        sink(grid, r, c+1);
        sink(grid, r, c-1);
    }
};