class Solution {
public:
    int largestAltitude(vector<int>& gain) {
       int n = gain.size();
       int total = 0;
       vector<int>ans;
       //ans. push_back(0);
       for(int i = 0; i<n; i++){
            total +=gain[i];
            ans.push_back(total);  
       } 
     int max = 0;
     for(int i = 0; i<n; i++){
        if(ans[i]> max){
            max = ans[i];
        }
     }
     return max;
    }
};