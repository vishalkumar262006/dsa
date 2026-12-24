class Solution {
public:
    long long appealSum(string s) {
        int n= s.length();
        long long result =0;
        vector<int>last(26,-1);
        for(int i=0;i<n;i++){
            int ch= s[i]-'a';
            
            int left_start= i - last[ch];
            int right_start= n-i;


            result+= 1LL*left_start*right_start;

            last[ch]=i;
        }
        return result;
    }
};