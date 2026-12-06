class Solution {
public:
bool isPossible(vector<int>& weights, int days, int mid){
    int dayused=1;
    int currentload=0;
    for(int i=0;i<weights.size();i++){
        if(currentload+weights[i]>mid){
            dayused++;
            currentload=weights[i];
        }else{
            currentload+=weights[i];
        }
    }
    if (dayused > days) {
    return false;
}
    return dayused<=days;
}
    int shipWithinDays(vector<int>& weights, int days) {
      int totalsum = 0;

for (int i = 0; i < weights.size(); i++) {
    totalsum += weights[i];
}

int high = totalsum;
int low = *max_element(weights.begin(), weights.end());
// int ans=-1;
while(low<high){
    int mid=low+(high-low)/2;
    if(isPossible(weights, days, mid)){
        // ans=mid;
        high=mid;
    }else{
        low=mid+1;
    }
    }
    return low;

    }
};