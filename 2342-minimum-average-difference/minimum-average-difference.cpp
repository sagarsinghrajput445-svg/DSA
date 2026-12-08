class Solution {
public:
    int minimumAverageDifference(vector<int>& arr) {
        if(arr.size()==1) return 0;
        int minans = INT_MAX;
        int idx=-1;
        int n = arr.size();
        vector<long long> prefix(n);
        prefix[0] = arr[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + arr[i];
        }
        for(int i=0;i<prefix.size();i++){
            long long left =(prefix[i] / (i+1));
            long long right=0;
            if(i!=n-1) right=((prefix[prefix.size()-1] - prefix[i]) / (n-i-1));
            int x=abs(left-right);
            if(x<minans){
                minans=x;
                idx=i;
            }
        }
        return idx;
    }
};