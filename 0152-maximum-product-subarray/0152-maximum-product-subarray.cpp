class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int largeProduct = INT_MIN;

        for (int i = 0; i < n; i++) {
            int product = 1; // running product keep updating with existing
            for (int j = i; j < n; j++) {
                product = product * nums[j];
                largeProduct = max(largeProduct, product);
            }
        }
        return largeProduct;
    }
};