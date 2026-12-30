class Solution {
public:
    int solve(int i ,int j , int m ,int n,vector<vector<int>>&t,vector<vector<int>>& obstacleGrid){
        
        if(i<0  || i>m-1 || j<0 || j>n-1){
            return 0;
        }
        if(i>=0 && j>=0 && obstacleGrid[i][j]==1){
            return 0;
        }
        if(i== m-1 && j==n-1){
            return 1;
        }
        if(t[i][j]!=-1){
            return t[i][j];
        }
        int right= solve(i,j+1,m,n,t,obstacleGrid);
        int bottom= solve(i+1,j,m,n,t,obstacleGrid);
        return t[i][j]=right+bottom;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m= obstacleGrid.size();
        int n= obstacleGrid[0].size();
        vector<vector<int>>t(m+1,vector<int>(n+1,-1));
        return solve(0,0,m,n,t, obstacleGrid);
    }
};