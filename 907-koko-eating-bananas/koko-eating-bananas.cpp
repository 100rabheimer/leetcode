class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        while(low<high){
            int mid=low+(high-low)/2;
            long long totalhours=0;
            for(int i=0;i<piles.size();i++){
                int hours=piles[i]/mid;
                if(piles[i]%mid!=0){
                    hours++;
                }
                totalhours+=hours;
            }
            if(totalhours<=h){
                high=mid;
            }else{
                low=mid+1;
            }
        }
        return low;
    }
};