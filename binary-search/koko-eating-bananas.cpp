class Solution {
public:
 bool ispossible(const std::vector<int>& piles, int mid, int h){

    long long total = 0;
    for(int i : piles){
        total += (i + mid - 1) / mid;
    }
    return total <=h;
 }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *std::max_element(piles.begin(), piles.end());
        int ans = INT_MAX;
        while(low<= high){
           int mid = low + (high - low)/2;
            if(ispossible(piles, mid, h)){
                ans = mid;
                high = mid-1;

            }else{
                low = mid+1;

            }
        }
        return ans;
    }
};