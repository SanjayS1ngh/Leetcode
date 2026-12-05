class Solution {
public:

    
    string resultingString(string s) {
        string st="";
        int n=s.size();
        st.push_back(s[0]);
        for(int i=1;i<n;i++){
            if(st!=""&&(abs(s[i]-st.back())==1||abs(s[i]-st.back())==25)){
                st.pop_back();
            }else{
                st.push_back(s[i]);
            }
        }
        
        return st;
    }
        
};