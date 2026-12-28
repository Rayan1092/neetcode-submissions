class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> nMap;

        for (int i = 0; i < nums.size(); i++) {
            int num =  target - nums[i];
            if (nMap.count(num))
                return {nMap[num], i};
            else
                nMap[nums[i]] = i;

        }
        return {};
    }
};
