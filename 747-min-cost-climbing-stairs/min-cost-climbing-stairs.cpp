class Solution {
public:
    //MEMOIZATION
    // int f(int idx,vector<int>&cost,vector<int>&dp){
    //     if(idx<=1)  return 0;
    //     if(dp[idx]!=-1) return dp[idx]; // third step --> if it is repeated then directly take answer from the dp array
    //     int left= f(idx-1,cost,dp)+cost[idx-1];
    //     int right= f(idx-2,cost,dp)+cost[idx-2];

    //     return dp[idx]=min(left,right); // step 2 -->storing the ans 
    // }
    // int minCostClimbingStairs(vector<int>& cost) {
    //     int n=cost.size();
    //     vector<int>dp(n+1,-1);//first step-->creating dp of n+1
    //     return f(n,cost,dp);//top is imaginery hence you have to go till m because is after n 
    // }

    // tabulation
     int minCostClimbingStairs(vector<int>& cost) {
        int n =cost.size();
        // first step --> creating dp array
        vector<int>dp(n+1,-1);
        //second step ---> writing base case
        dp[0]=0;
        dp[1]=0;
        for(int i=2;i<=n;i++){
            int left= dp[i-1]+cost[i-1];
            int right=dp[i-2]+cost[i-2];
        // storing all content in dp array
            dp[i]= min(left,right);
        }
        return dp[n];
     }
};