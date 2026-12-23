class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int elem;
        int count=0;

        for(int i=0;i<n;i++){
            if(count==0){
                count=1;
                elem=nums[i];
            }else if(elem==nums[i]){
                count++;
            }else{
                count--;
            }
        }

        int count1;
        for(int i=0;i<n;i++){
            if(elem==nums[i]){
                count1++;
            }
        }
        if(count1>n/2){
            return elem;
        }
        return -1;
    }
};