class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int> st;

        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                st.insert(s[i] - '0');
            }
        }

        vector<int> v(st.begin(), st.end());

        if (v.size() < 2) {
            return -1;
        }

        sort(v.begin(), v.end());

        return v[v.size() - 2];
    }
};