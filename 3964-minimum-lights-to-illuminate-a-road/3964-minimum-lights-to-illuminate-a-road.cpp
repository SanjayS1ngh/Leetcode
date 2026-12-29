class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int left=max(0,i-lights[i]);
                int right=min(n-1,i+lights[i]);
                diff[left]++;
                diff[right+1]--;
            }
            
            
        }
        vector<int>temp(n,0);
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=diff[i];
            temp[i]=(sum>0)?1:0;
        }
        int ans=0;
        int i=0;
        while(i<n){
            if(temp[i]==0){
                if(i==n-1)return ans+1;
                ans++;
                i+=2;
            }
            i++;
        }
        return ans;
    }
};