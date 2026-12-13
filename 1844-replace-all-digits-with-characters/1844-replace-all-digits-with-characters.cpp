class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        int i=0;
        while(i<n-1){
            if(i%2==0){
                char ch=s[i]+s[i+1]-'0';
                s[i+1]=ch;
            }
            i=i+2;
        }
        return s;
    }
};