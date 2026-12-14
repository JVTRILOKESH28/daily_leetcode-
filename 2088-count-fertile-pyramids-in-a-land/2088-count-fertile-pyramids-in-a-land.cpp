// //DP on grids

// class Solution {
// private:
//     int countInversepyr(vector<vector<int>>& grid){
//         int row=grid.size();
//         int col=grid[0].size();
//         int result=0;//no of pyramids that are formed here for that particular grid 
//         for(int i=1;i<row;i++){
//             for(int j=1;j<col-1;j++){
//                 // we need to find the number grids that are formed from that particular grid so to form a correct grid we need to find the grid[i-1][j]==1 and grid[i][j]==1 if they are there then only we can form a correct grid then we will be finding the min number of grids that are formed from its left side that is grid[i-1][j-1] and grid[i-1][j+1] we take min because only that min number of grids are valid and then we get the total height of grid 
//                 if(grid[i][j] && grid[i-1][j]){
//                     grid[i][j]=min(grid[i-1][j-1],grid[i-1][j+1])+1;
//                     result+=grid[i][j]-1;
//                     // in result we add grid[i][j]-1 those are the number of grids that are formed in between the valid pyramids
//                 }
//             }
//         }

//         return result;
//     }
// public:
//     int countPyramids(vector<vector<int>>& grid) {
//         int res=countInversepyr(grid);  // here we get the inveerse pyramids 

//         reverse(grid.begin(),grid.end());

//         res+=countInversepyr(grid);// here we find the normal grids so we inverse the original grid and and find the inverse grids again which gives the normal number of grids 

//         return res;
//     }
// };


//T.C : O(m*n)
//S.C : O(m*n)
class Solution {
public:
    int countInvertedPyramids(vector<vector<int>> grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int result = 0;

        for(int i = 1; i < rows; i++){
            for(int j = 1; j < cols - 1; j++){
                if(grid[i][j] && grid[i - 1][j]) { //Can grid[i][j] be apex of inverted pyramid

                    grid[i][j] = min(grid[i - 1][j - 1], grid[i - 1][j + 1]) + 1;
                    result += grid[i][j] - 1;
                }
            }
        }

        return result;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int result = countInvertedPyramids(grid);
        
        reverse(begin(grid), end(grid));  
        
        result += countInvertedPyramids(grid);

        return result;
    }
};