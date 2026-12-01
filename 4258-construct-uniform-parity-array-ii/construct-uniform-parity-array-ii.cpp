class Solution {
public:
    bool uniformArray(vector<int>& nums) {
        int ans=INT_MAX;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<ans) ans=nums[i];
        }
        if(nums.size()==1) return true;
        vector<int>nums1(nums.size());
        if(nums[0]%2!=0){
            nums1[0]=nums[0];
            for(int i=1;i<nums.size();i++){
                if(nums[i]%2!=0) nums1[i]=nums[i];
                else{
                    int x=nums[i]-ans;
                    if(x%2!=0) nums1[i]=x;
                    else return false;
                }
            }
        }
        else{
            nums1[0]=nums[0];
            for(int i=1;i<nums.size();i++){
                if(nums[i]%2==0) nums1[i]=nums[i];
                else{
                    int x=nums[i]-ans;
                    if(x%2==0) nums1[i]=x;
                    else return false;
                }
            }
        }
        return true;
    }
};