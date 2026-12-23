class Solution {
public:
    long long appealSum(string s) {
       int n=s.size();
       vector<int>last(26,-1);
       long long res=0;
       for(int i=0;i<n;i++){
            res+=(long long)(i-last[(s[i]-'a')])*(n-i);
            last[s[i]-'a']=i;
       }
       return res;
    }
};