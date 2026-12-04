class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int prev=neededTime[0];
        int time=0;
        int n=colors.size();
        for(int i=1;i<n;i++){
            if(colors[i]==colors[i-1]){
                time+=min(prev,neededTime[i]);
                prev=max(prev,neededTime[i]);
            }else{
                prev=neededTime[i];
            }
        }
        return time;
    }
};