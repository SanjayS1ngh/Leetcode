class Solution {
public:

    void solve(vector<vector<int>>&land,int i,int j,int& r1,int &r2,int& c1,int &c2){
        if(i<0||j<0||i>=land.size()||j>=land[0].size()||land[i][j]==0)return;
        land[i][j]=0;
        r1=min(r1,i);
        r2=max(r2,i);
        c1=min(c1,j);
        c2=max(c2,j);
        solve(land,i+1,j,r1,r2,c1,c2);
        solve(land,i,j+1,r1,r2,c1,c2);
        solve(land,i-1,j,r1,r2,c1,c2);
        solve(land,i,j-1,r1,r2,c1,c2);
        
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        for(int i=0;i<land.size();i++){
            for(int j=0;j<land[0].size();j++){
                if(land[i][j]==1){
                    int r1=INT_MAX;
                    int r2=INT_MIN;
                    int c1=INT_MAX;
                    int c2=INT_MIN;
                    solve(land,i,j,r1,r2,c1,c2);
                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }
        return ans;
    }
};