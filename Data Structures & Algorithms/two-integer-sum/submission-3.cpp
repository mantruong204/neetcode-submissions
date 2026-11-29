class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> A;
        vector<int> res = {};
        for (int i = 0; i < nums.size(); i++){
            A.push_back({nums[i], i});
        }

        sort(A.begin(), A.end());

        int i = 0;
        int j = nums.size() - 1;
        while (i < j){
            int cur = A[i].first + A[j].first;
            if (target == cur){
                res = {min(A[i].second, A[j].second),
                       max(A[i].second, A[j].second)};
                break;
            }
            else if (cur > target){
                j--;
            }
            else{
                i++;
            }
        }

        return res;
    }
};
