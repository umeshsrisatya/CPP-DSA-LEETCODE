class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        int ss = s.size();
        string str = "";
        for (string word : words) {
            str += word;
            if (str.size() >= s.size())
                break;
        }
        if (s.size() < str.size())
            return false;
        for (int i = 0; i < ss; i++) {
            if (s[i] != str[i]) {
                return false;
            }
        }
        return true;
    }
};