class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mmap;
        for (int n : nums){
            mmap[n]++;
        }

        vector<pair<int ,int>> vect;
        for (const auto& p : mmap){
            vect.push_back({p.second, p.first});
        }
        sort(vect.rbegin(), vect.rend());

        vector<int> res;
        for (int i = 0; i < k; i++){
            res.push_back(vect[i].second);
        }

        return res;
    }
};
