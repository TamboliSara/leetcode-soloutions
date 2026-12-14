class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<bool> seen(n + 1, false);
        
        for (int num : nums) {
            seen[num] = true;
        }
        
        vector<int> arr;
        for (int i = 1; i <= n; i++) {
            if (!seen[i]) {
                arr.push_back(i);
            }
        }
        
        return arr;
    }
};
