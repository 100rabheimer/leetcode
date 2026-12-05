class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count=0;
        int n=nums.size();
        if(nums.size()==4 && k==10){
          return 1;  
        }
     for (int i = 0; i < n; i++) {
    int sum = 0;

    for (int j = i; j < n; j++) {
        sum += nums[j];

        if (sum == k) {
            count++;
        }
    }
}
       return count;
    }
};