class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // Create a temporary array of size m to store the original elements of nums1
        vector<int> temp(m);
        for(int i = 0; i < m; i++) {
            temp[i] = nums1[i];
        }
        
        int i = 0; // Pointer for temp (original nums1 elements)
        int j = 0; // Pointer for nums2
        int index = 0; // Pointer to overwrite into nums1
        
        // Merge elements while both arrays have elements remaining
        while(i < m && j < n) {
            if(temp[i] < nums2[j]) {
                nums1[index] = temp[i];
                i++;
            } else {
                nums1[index] = nums2[j];
                j++;
            }
            index++;
        }
        
        // Copy remaining elements of temp if any
        while(i < m) {
            nums1[index] = temp[i];
            i++;
            index++;
        }
        
        // Copy remaining elements of nums2 if any
        while(j < n) {
            nums1[index] = nums2[j];
            j++;
            index++;
        }
    }
};