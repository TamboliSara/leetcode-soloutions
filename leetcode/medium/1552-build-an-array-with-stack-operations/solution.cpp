class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> operations;
        int stream = 1;
        
        for (int num : target) {
            while (stream < num) {
                operations.push_back("Push");
                operations.push_back("Pop");
                stream++;
            }
            operations.push_back("Push");
            stream++;
        }
        
        return operations;
    }
};
