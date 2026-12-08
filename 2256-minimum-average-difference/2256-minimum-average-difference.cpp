class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n=nums.size();
        if(n<=1)return 0;
        vector<long long>pre(n,0);
        pre[0]=nums[0];
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+nums[i];
        }
        long long minSum=INT_MAX;
        long long totalSum=pre[n-1];
        int totalEle=n;
        int ans=-1;
        for(int i=0;i<n;i++){
            long long leftCount = i + 1;
            long long rightCount = totalEle - (i + 1);

            long long leftAvg = pre[i] / leftCount;
            long long rightAvg;
            if(rightCount==0){
                rightAvg=0;
            }else{
                rightAvg = (totalSum - pre[i]) / rightCount;
            }
            

            long long diff = llabs(leftAvg - rightAvg);
            if(diff<minSum){
                minSum=diff;
                ans=i;
            }
        }
        return ans;
    }
};