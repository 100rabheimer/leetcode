class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        // Answer array banaya
        vector<int> ans(n);

        // left mein current index ke left side ka product rakhenge
        // Start mein left side empty hai, isliye product = 1
        int left = 1;

        // Left-to-right traversal
        for (int i = 0; i < n; i++) {

            // Current index ke left side ka product store karo
            ans[i] = left;

            // Agle index ke liye current element ko product mein include karo
            left *= nums[i];
        }

        // right mein current index ke right side ka product rakhenge
        // Start mein right side empty hai, isliye product = 1
        int right = 1;

        // Right-to-left traversal
        for (int i = n - 1; i >= 0; i--) {

            // Left product ko right product se multiply karo
            // Ab ans[i] mein nums[i] ko chhodkar sabka product hai
            ans[i] *= right;

            // Agle index ke liye current element ko right product mein include karo
            right *= nums[i];
        }

        return ans;
    }
};