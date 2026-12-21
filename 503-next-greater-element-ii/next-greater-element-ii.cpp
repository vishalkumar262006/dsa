class Solution {
public:
    vector<int>get_nge(vector<int>& nums, int n){
        stack<int>st;
        vector<int>result(n,-1);
        for(int i=2*n-1;i>=0;i--){
            int idx=i%n;
            while(!st.empty() && nums[st.top()]<=nums[idx]){
                st.pop();
            }
            if(i<n){
                result[idx]=st.empty()?-1:nums[st.top()];
            }
            st.push(idx);
        }
        return result;
    }
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n =nums.size();
        vector<int>nge=get_nge(nums,n);
        return  nge;
    }
};