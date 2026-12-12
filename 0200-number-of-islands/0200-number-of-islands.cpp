class Solution {
    void rec(vector<vector<char>>& grid,vector<vector<bool>>& mark,int i ,int j,int &b){
        if(i <0 || j<0 || i >=grid.size() ||j >=grid[0].size())return ;
        if( mark[i][j]) return;
        if(grid[i][j]=='0'){
            mark[i][j]=1;
            return;
        }
        if(grid[i][j] == '1'&& !mark[i][j]) {
            b=1;
            mark[i][j] = 1;
        }
        if(i>0 && !mark[i-1][j]) rec(grid,mark,i-1 , j,b);
        if(j > 0 && !mark[i][j-1]) rec(grid,mark,i,j-1,b);
        if(i<grid.size()-1 && !mark[i+1][j])rec(grid ,mark,i+1,j,b);
        if(j<grid[0].size()-1 && !mark[i][j+1])rec(grid,mark,i,j+1,b);
        return;
        
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int count =0;
        vector<vector<bool>>mark(grid.size(),vector<bool>(grid[0].size(),0));
        for(int i = 0 ; i < grid.size();i++){
            for(int j = 0 ; j < grid[0].size() ;j++){
                int b = 0;
                rec(grid,mark,i,j,b);
                if(b == 1)count++;
            }
        }
        return count;
    }
};