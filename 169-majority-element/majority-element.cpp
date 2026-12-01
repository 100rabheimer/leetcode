class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // ! O(n) sc and extra space


    //  unordered_map<int,int>mp;
    //  for(int i=0;i<nums.size();i++){
    //     mp[nums[i]]++;

    //     if(mp[nums[i]]>nums.size()/2){
    //         return nums[i];
    //     }
    //  }  
    //  return -1;
    // }

// boyer moore voting algorith
int count=0;
int candidate;
for(int num:nums){
    if (count==0)
    candidate=num;

if(candidate==num){
    count++;

}else{
    count--;
}
}

return candidate;
    }
};