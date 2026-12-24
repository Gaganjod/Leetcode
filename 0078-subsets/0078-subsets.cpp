class Solution {
public:
    void set(vector<int>& nums, vector<vector<int>>& allSubsets,
             vector<int>&ans, int i) {
        if (i == nums.size()) {
            allSubsets.push_back({ans});
            return;
        }
        ans.push_back(nums[i]);
        set(nums, allSubsets, ans, i + 1);

        ans.pop_back();
        set(nums, allSubsets, ans, i + 1);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> allSubsets;
        vector<int> ans;
        // int i;
        set(nums, allSubsets, ans, 0);
        return allSubsets;
    }
};