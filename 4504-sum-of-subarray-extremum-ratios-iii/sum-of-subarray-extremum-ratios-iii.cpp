class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        long long ans=0;
        int count=1;
        for(int i=1;i<n;i++){
            if(nums[i]==nums[i-1]){
                count++;
            }
            else{
                ans+=1LL*count*(count+1)/2;
                count=1;
            }
        }
        ans+=1LL*count*(count+1)/2;
        return ans;
    }
};