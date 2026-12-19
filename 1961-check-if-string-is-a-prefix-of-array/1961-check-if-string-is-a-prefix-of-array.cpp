
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j = 0;

        for (int i = 0; i < words.size(); i++) {

            for (char ch : words[i]) {

                if (j >= s.size() || s[j] != ch) {
                    return false;
                }

                j++;
            }

            if (j == s.size()) {
                return true;
            }
        }

        return false;
    }
};
