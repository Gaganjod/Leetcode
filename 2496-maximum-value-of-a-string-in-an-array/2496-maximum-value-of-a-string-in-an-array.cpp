class Solution {
public:
    int maximumValue(vector<string>& strs) {

        int maxi = 0;

        for(int i = 0; i < strs.size(); i++) {

            bool numeric = true;

            for(char c : strs[i]) {
                if(!isdigit(c)) {
                    numeric = false;
                    break;
                }
            }

            if(numeric) {
                maxi = max(maxi, stoi(strs[i]));
            }
            else {
                maxi = max(maxi, (int)strs[i].length());
            }
        }

        return maxi;
    }
};