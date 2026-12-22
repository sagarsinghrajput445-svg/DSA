class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_set<char> st;
        for (int i = 0; i < s.length(); i++) {
            st.insert(s[i]);
        }
        int size = st.size();
        if (size > k) {
            unordered_map<char, int> mp;
            for (int i = 0; i < s.length(); i++) {
                mp[s[i]]++;
            }
            vector<pair<char, int>> v(mp.begin(), mp.end());
            sort(v.begin(), v.end(),[](auto& a, auto& b) { 
                return a.second < b.second; });
            int sum=0;
            for(int i=0;i<(size-k);i++){
                sum += v[i].second;
            }
            return sum;
        }
        return 0;
    }
};