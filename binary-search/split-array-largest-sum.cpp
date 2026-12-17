class Solution {
private:
    bool canSplit(const vector<int>& nums, int k, int maxSum) {
        int count = 1;
        int currentSum = 0;
        
        for (int num : nums) {
            if (currentSum + num > maxSum) {
                count++;
                currentSum = num;
            } else {
                currentSum += num;
            }
        }
        
        return count <= k;
    }

public:
    int splitArray(vector<int>& nums, int k) {
        int low = 0;
        int high = 0;
        
        for (int num : nums) {
            low = max(low, num);
            high += num;
        }
        
        int result = high;
        
        while (low <= high) {
            int mid = low + (high - low) / 2;
            
            if (canSplit(nums, k, mid)) {
                result = mid;
                high = mid - 1;
            } else {
                low = mid + 1;  
            }
        }
        
        return result;
    }
};