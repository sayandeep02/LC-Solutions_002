// Last updated: 12/25/2026, 2:54:28 PM
class Solution {
public:void dfs(int row, int col, vector<vector<int>>&ans,
     vector<vector<int>>& image, int newColor, int delRow[], int delCol[],
     int iniColor) {
        // color with new color
        ans[row][col] = newColor; 
        int n = image.size();
        int m = image[0].size(); 
        // there are exactly 4 neighbours
        // for(int i = 0;i<4;i++) {
        //     int nrow = row + delRow[i]; 
        //     int ncol = col + delCol[i]; 
        //     // check for valid coordinate 
        //     // then check for same initial color and unvisited pixel
        //     if(nrow>=0 && nrow<n && ncol>=0 && ncol < m && 
        //     image[nrow][ncol] == iniColor && ans[nrow][ncol] != newColor) {
        //         dfs(nrow, ncol, ans, image, newColor, delRow, delCol, iniColor); 
        //     }
        // }
        if(row>0 && row<n && col>=0 && col < m && 
            image[row-1][col] == iniColor && ans[row-1][col] != newColor) dfs(row-1, col, ans, image, newColor, delRow, delCol, iniColor); 
            if(row>=0 && row<n-1 && col>=0 && col < m && 
            image[row+1][col] == iniColor && ans[row+1][col] != newColor) dfs(row+1, col, ans, image, newColor, delRow, delCol, iniColor); 
            if(row>=0 && row<n && col>0 && col < m && 
            image[row][col-1] == iniColor && ans[row][col-1] != newColor) dfs(row, col-1, ans, image, newColor, delRow, delCol, iniColor); 
            if(row>=0 && row<n && col>=0 && col < m-1 && 
            image[row][col+1] == iniColor && ans[row][col+1] != newColor) dfs(row, col+1, ans, image, newColor, delRow, delCol, iniColor); 
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int inicol=image[sr][sc];

        int delcol[]={-1,0,1,0};
        int delrow[]={0,1,0,-1};
        vector<vector<int>> ans=image;
        dfs(sr,sc,ans,image,color,delrow,delcol,inicol);
        return ans;

    }
};