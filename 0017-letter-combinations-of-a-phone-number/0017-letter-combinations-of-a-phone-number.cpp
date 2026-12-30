class Solution {
public:
    vector<string> result;
    void solve(int idx,string &digits,unordered_map<char, string> &mp,string &temp){
        if(idx==digits.length()){
            result.push_back(temp);
            return;
        }
        char ch=digits[idx];
        string str=mp[ch];
        for( auto s:str){
            temp.push_back(s);
            solve(idx+1, digits, mp, temp);
            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        if (digits.length() == 0) {
            return {};
        }
        unordered_map<char, string> mp;
        mp['2'] = "abc";
        mp['3'] = "def";
        mp['4'] = "ghi";
        mp['5'] = "jkl";
        mp['6'] = "mno";
        mp['7'] = "pqrs";
        mp['8'] = "tuv";
        mp['9'] = "wxyz";
        string temp = "";
        solve(0, digits, mp, temp);
        return result;
    }
};