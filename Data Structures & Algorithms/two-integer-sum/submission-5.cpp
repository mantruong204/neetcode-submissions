class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> my_map;
        for (int i = 0; i < nums.size(); i++){
            my_map.emplace(nums[i], i);
        }
        for (int i = 0; i < nums.size(); i++){
            int comp = target - nums[i];
            if ((1 == my_map.count(comp)) && (my_map[comp] != i)){
                return {min(i, my_map[comp]),
                        max(i, my_map[comp])};
            }
        }
        return {};
    }
};
