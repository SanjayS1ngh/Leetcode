class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        int n=arr.size();
        for(int i=0;i<n;i++){
            mp[arr[i]]++;
        }
        for(auto st:arr ){
            if(mp[st]==1&&--k==0){
                return st;
            }
        }
        return "";

    }
};