class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        // int i = 0;
        int n = nums.size();

  for(int i=0;i<nums.size();) {
            int x = nums[i];

            if (x >= 1 && x <= n && nums[i] != nums[x - 1]) {
                swap(nums[i], nums[x - 1]);
            } else {
              i++;
            }
        }

        for (int i = 0; i < n; i++) {
            if (nums[i] != i + 1) {
                return i + 1;
            }
        }

        return n + 1;
    }
};