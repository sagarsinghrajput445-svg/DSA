class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        unordered_map<char, vector<char>> mp;
        for (int i = 0; i < mappings.size(); i++) {
            char original = mappings[i][0];
            char replacement = mappings[i][1];
            mp[original].push_back(replacement);
        }
        int k = sub.size();
        for (int i = 0; i <= s.length() - k; i++) {
            string temp = s.substr(i, k);
            bool flag = true;
            for (int j = 0; j < temp.size(); j++) {
                if (temp[j] == sub[j])
                    continue;
                else {
                    if (mp.find(sub[j]) != mp.end()) {
                        if (find(mp[sub[j]].begin(), mp[sub[j]].end(),
                                 temp[j]) != mp[sub[j]].end()) {
                            continue;
                        }
                        else{
                            flag=false;
                            break;
                        }
                    }
                    else{
                        flag=false;
                        break;
                    }
                }
            }
            if(flag) return true;
        }
        return false;
    }
};