class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long f=0;
        long long s=0;
        int n=nums.size();

        for(int i=0;i<n;i++){
            if(abs(nums[i])>abs(f)){
                s=f;
                f=nums[i];
            }else if(abs(nums[i])>abs(s)){
                s=nums[i];
            }
        }
        long long p=f*s;
        if((f<0&&s<0)||(f>0&&s>0)){
            return p*100000;
        }
        return p*(-100000);
        
    }
};