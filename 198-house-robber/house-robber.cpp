// class Solution {
// public:
//     int f(int idx, vector<int>&nums,vector<int>&dp){
//         if(idx==0) return nums[idx];
//         if(idx<0)  return 0;
//         if(dp[idx]!=-1) return dp[idx];
//         int pick= nums[idx]+f(idx-2,nums,dp);
//         int notpick= 0+ f(idx-1,nums,dp);
//         return  dp[idx]=max(pick,notpick);
//     }
//     int rob(vector<int>& nums) {
//         int n = nums.size();
//         vector<int>dp(n,-1);
//         return f(n-1,nums,dp);
//     }
// }; 

//TABULATION 
// class Solution {
// public:
//     int rob(vector<int>& nums) {
//         int n = nums.size();
//         vector<int>dp(n,-1);
//         dp[0]=nums[0];
//         for(int i=1;i<n;i++){
//             int pick= nums[i];
//             if(i>1){
//                 pick+=dp[i-2];
//             }
//             int notpick= 0+dp[i-1];

//             dp[i]=max(pick,notpick);
//         }
//         return dp[n-1];
        
//     }
// };
// class Solution {
// public:
//     int f(int idx, vector<int>&nums,vector<int>&dp){
//         if(idx==0) return nums[idx];
//         if(idx<0)  return 0;
//         if(dp[idx]!=-1) return dp[idx];
//         int pick= nums[idx]+f(idx-2,nums,dp);
//         int notpick= 0+ f(idx-1,nums,dp);
//         return  dp[idx]=max(pick,notpick);
//     }
//     int rob(vector<int>& nums) {
//         int n = nums.size();
//         vector<int>dp(n,-1);
//         return f(n-1,nums,dp);
//     }
// };
class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==0) return 0;
        int prev1 = nums[0];//pichla wala house 
        int prev2 = 0;//prev1 ke pichla house 
        for(int i=1; i<n; i++) {
            int pick = nums[i] + prev2;
            int notpick = prev1;

            int curr = max(pick, notpick);
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};