class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        vector<int> count(n + 1, 0);
        vector<int> arr(2);
        
        for (int num : nums) {
            count[num]++;
        }
        
        for (int i = 1; i <= n; i++) {
            if (count[i] == 2) {
                arr[0] = i; // Duplicate number
            } else if (count[i] == 0) {
                arr[1] = i; // Missing number
            }
        }
        
        return arr;
    }
};
