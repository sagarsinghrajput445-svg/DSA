class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
       vector<int>v(101,0);
       for(int i=0;i<b.size();i++){
            v[b[i]]++;
       }
       vector<int>ans;
       for(int i=1;i<v.size();i++){
        if(v[i]%2==1) ans.push_back(i);
       }
       return ans;
    }
};