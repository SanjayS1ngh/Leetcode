class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int>st;
        for(auto &edge:edges){
            if(st.contains(edge[1]))return edge[1];
            if(st.contains(edge[0]))return edge[0];
            st.insert(edge[0]);
            st.insert(edge[1]);
        }
        return -1;
    }
};