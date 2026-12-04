class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       unordered_map<int, int> mp; // number -> index

        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i];
            int needed = target - x;

            if (mp.find(needed) != mp.end()) {
                return {mp[needed], i};
            }

          mp.insert({x, i});
        }

        return {};
    }
};