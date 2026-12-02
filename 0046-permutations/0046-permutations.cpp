class Solution {
public:
   
    void solve(int n,vector<int>&nums,vector<int>&temp,vector<vector<int>>&result,unordered_set<int>&st){
        if(temp.size()==n){
            result.push_back(temp);
            return;
        }
        for(int i=0;i<n;i++){
            if (st.find(nums[i]) == st.end()){
                temp.push_back(nums[i]);
                st.insert(nums[i]);
            solve(n,nums,temp,result,st);
            temp.pop_back();
            st.erase(nums[i]);
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<int>temp;
        vector<vector<int>>result;
        unordered_set<int>st;
        solve(n,nums,temp,result,st);
        return result;
    }
};