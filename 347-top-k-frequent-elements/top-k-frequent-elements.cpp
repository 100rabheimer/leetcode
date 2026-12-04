class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int x:nums){
            mp[x]++;
        }
        vector<pair<int,int>>arr;
        for(auto p:mp){
            arr.push_back({p.first,p.second});
        }
        sort(arr.begin(), arr.end(), [](auto a, auto b){
            return a.second >b.second;
        });
        vector<int>ans;
        for(int i=0;i<k;i++){
            ans.push_back(arr[i].first);
        }
        return ans;
    }
};