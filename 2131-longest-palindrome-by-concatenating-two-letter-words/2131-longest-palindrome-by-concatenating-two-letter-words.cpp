class Solution {
public:
    int longestPalindrome(vector<string>& words) {
        int n=words.size();
        unordered_map<string,int>mp;
        for(auto st:words){
            mp[st]++;
        }      
        bool center=false;
        int count=0;
        for(auto st:words){
            string rev=st;
            reverse(rev.begin(),rev.end());
            if(st==rev && mp[st]>=2){
                count+=4;
                mp[st]-=2;
            }else if(st==rev && !center && mp[st]>0){
                count+=2;
                center=true;
                mp[st]--;
            }else if(st!=rev){
                if(mp[st]>=1&&mp[rev]>=1){
                    count+=4;
                    mp[st]--;
                    mp[rev]--;
                }
            }
        }
        return count;
    }
};