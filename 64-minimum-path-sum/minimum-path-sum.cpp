class Solution {
public:
    int solve(int i,int j , int m ,int n ,vector<vector<int>>& grid,vector<vector<int>>&dp){
        if(i==m-1 && j==n-1){
            return grid[i][j];
        }
        else if(dp[i][j]!=-1){
            return dp[i][j];
        }
        else if(i==m-1){
            return dp[i][j]=grid[i][j]+solve(i,j+1,m,n,grid,dp);
        }
        else if(j==n-1){
            return dp[i][j]= grid[i][j]+solve(i+1,j,m,n,grid,dp);
        }
        else{
            return dp[i][j]=grid[i][j]+ min(solve(i,j+1,m,n,grid,dp),solve(i+1,j,m,n,grid,dp));
        }
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int i=0;
        int j=0;
       vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
       return  solve(i,j,m,n,grid,dp);
     }
};