class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;
        int n= asteroids.size();
        for(int &a:asteroids){
            while(!st.empty() && st.top()>0 && a<0){
                int sum= a+st.top();
                if(sum<0){
                    st.pop();
                }
                else if(sum>0){
                    a=0;
                    break;
                }
                else{
                    st.pop();
                    a=0;
                }
              
            }
             if(a!=0){
                st.push(a);
            }
        }
        vector<int>ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};