class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mmap;
        vector<vector<string>> res;
        for (const string& str : strs){
            string sorted = str;
            sort(sorted.begin(), sorted.end());
            mmap[sorted].push_back(str);
        }
        for (auto & pairs : mmap){
            res.push_back(pairs.second);
        }
        return res;
    }
};
