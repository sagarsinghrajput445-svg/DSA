class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
       unordered_map<int,int>mp;
       for(int i=0;i<b.size();i++){
            mp[b[i]]++;
       }
       vector<int>v;
       for(auto ele: mp){
           if(ele.second%2 == 1) v.push_back(ele.first);
       }
       sort(v.begin(),v.end());
       return v;
    }
};