class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mmap;
        for (const string& s : strs){
            vector<int> cnt(26, 0);
            for (const char& c : s){
                cnt[c - 'a']++;
            }
            string key = to_string(cnt[0]);
            for (int i = 1; i < 26; i++){
                key += ',' + to_string(cnt[i]);
            }
            mmap[key].push_back(s);
        }

        vector<vector<string>> res;
        for (const pair<string, vector<string>>& pairs : mmap){
            res.push_back(pairs.second);
        }

        return res;
    }
};
