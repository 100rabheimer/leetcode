class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
         int maxlen=0;
        for (int x : st) {
    if (st.find(x - 1) == st.end()) {
        int current = x;
        int len = 1;

        while (st.find(current + 1) != st.end()) {
            current = current + 1;
            len++;
        }

        maxlen = max(maxlen, len);
    }
}return maxlen;
    }
};