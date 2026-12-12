class Solution {
public:
    long long maxProduct(vector<int>& arr) {
        vector<int>nums(arr.size());
        int n=nums.size();
        for(int i=0;i<arr.size();i++){
            if(arr[i]<0){
                nums[i]=-arr[i];
            }
            else nums[i]=arr[i];
        }
        sort(nums.begin(),nums.end());
        int count=0;
        int pos=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) count++;
            else pos++;
        }
        if(count+pos==n-1) return 0;
        return 1LL * nums[n-1] * nums[n-2] * 100000;
    }
};