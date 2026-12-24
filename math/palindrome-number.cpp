class Solution {
public:
    bool isPalindrome(int x) {
       if (x < 0) return false;
    //     if (x == 0) return true; 
       vector<int>ans;
       while(x!= 0 ){
       ans.push_back(x % 10);
       x /=10;

    }
    int left = 0;
    int n = ans.size();
    int right = n - 1;
    while(left< right){
        if(ans[left] != ans[right]){
            return false;
        }
        left++;
        right--;
        
    }
return true;
}
};