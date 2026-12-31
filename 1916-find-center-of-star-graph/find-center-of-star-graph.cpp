class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int,int>mp;
        for(auto it: edges){
            int u =it[0];
            int v =it[1];
            mp[u]++;
            mp[v]++;
        }
        for(auto it: mp){
            int node= it.first;
            int degree= it.second;
            if(degree==n){
                return node;
            }
        }
        return -1;
    }
};