class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int x = arr.size() / 4;
        unordered_map<int,int>mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        for(auto ele: mp){
            if(ele.second>x) return ele.first;
        }
        return -1;
    }
};