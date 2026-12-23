class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int cnt1 = 0, elem1, cnt2 = 0, elem2;

        for (int i = 0; i < n; i++) {
            if (cnt1 == 0 &&
                nums[i] != elem2) { // check that the values should be different
                                    // of nums[i] and elem2
                cnt1 = 1;
                elem1 = nums[i];
            } else if (cnt2 == 0 && nums[i] != elem1) {
                cnt2 = 1;
                elem2 = nums[i];
            } else if (nums[i] == elem1) {
                cnt1++;
            } else if (nums[i] == elem2) {
                cnt2++;
            } else {
                cnt1--;
                cnt2--;
            }
        }
        vector<int> v;
        int cnt3 = 0, cnt4 = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == elem1) {
                cnt3++;
            }
            if (nums[i] == elem2) {
                cnt4++;
            }
        }

        if (cnt3 > n / 3) {
            v.push_back(elem1);
        }
        if (cnt4 > n / 3) {
            v.push_back(elem2);
        }
        return v;
    }
};