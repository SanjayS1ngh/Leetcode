class Solution {
public:
    int earliestFullBloom(vector<int>& plantTime, vector<int>& growTime) {
        vector<pair<int,int>>vec;
        int n=plantTime.size();
        for(int i=0;i<n;i++){
            vec.push_back({plantTime[i],growTime[i]});
        }
        auto lambda=[](pair<int,int>p1,pair<int,int>p2){
            return p1.second>p2.second;
        };
        sort(vec.begin(),vec.end(),lambda);
        int maxTime=0;
        int planted=0;
        for(int i=0;i<n;i++){
            maxTime=max(maxTime,planted+vec[i].first+vec[i].second);
            planted+=vec[i].first;
        }
        return maxTime;
    }
};