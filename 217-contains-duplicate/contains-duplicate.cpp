class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
unordered_set<int> mp;

for (int x : nums) {
    if (mp.find(x) != mp.end()) {
        return true;  // pehle se present
    }

    mp.insert(x);    // pehli baar mila
}

return false;        // koi duplicate nahi mila
    }
};