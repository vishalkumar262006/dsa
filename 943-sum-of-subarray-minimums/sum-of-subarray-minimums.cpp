class Solution {
public:
    vector<int>get_nsl(vector<int>& arr,int n){
        vector<int>result(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            if(st.empty()){
                result[i]=-1;
            }
            else{
                while(!st.empty() && arr[st.top()]>=arr[i]){
                    st.pop();

                }
               
            }
            result[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        return result;
    }
     vector<int>get_nsr(vector<int>& arr,int n){
        vector<int>result(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            if(st.empty()){
                result[i]=n+1;
            }
            else{
                while(!st.empty() && arr[st.top()]>arr[i]){
                    st.pop();
                  

                }
               
            }
            result[i]=st.empty()?n:st.top();
            st.push(i);
        }
        return result;
    }
    int sumSubarrayMins(vector<int>& arr) {
        int n= arr.size();
        vector<int>nsl=get_nsl(arr,n);
        vector<int>nsr=get_nsr(arr,n);
        long long sum=0;
        int m= 1e9+7;
        for(int i=0;i<n;i++){
            int d1= i-nsl[i];
            int d2= nsr[i]-i;
            long long  total_ways= d1*d2;
            long long  actual_total_ways= arr[i]*(total_ways);
            sum=(sum+actual_total_ways)%m;
        }
        return sum;
    }
};