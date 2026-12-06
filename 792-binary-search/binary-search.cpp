class Solution {
public:

    int search(vector<int>& arr, int target) {
      int ans=-1;
      int high=arr.size()-1;
      int low=0;
      while(low<=high){
        int mid=low+(high-low)/2;
        if(arr[mid]==target){
            // ans=mid;
            return mid;
            // high=mid-1;
        }else if(arr[mid]<target){
            low=mid+1;
        }else{
            high=mid-1;
        }
      }
      return ans;
    }
};