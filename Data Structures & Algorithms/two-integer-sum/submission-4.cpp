class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> my_map;
        for (int i = 0; i < nums.size(); i++){
            my_map.emplace(nums[i], i);
        }
        for (int i = 0; i < nums.size(); i++){
            int comp = target - nums[i];
            auto comp_i = my_map.find(comp);
            if (comp_i != my_map.end()){
                if (comp_i->second != i){
                    return {min(i, comp_i->second),
                            max(i, comp_i->second)};
                }
            }
        }

        return {};
    }
};
