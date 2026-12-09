#include <algorithm>
#include <vector>

class Solution {
public:
    int findContentChildren(std::vector<int>& g, std::vector<int>& s) {
        int n = g.size();
        int m = s.size();
        int student = 0, cookie = 0;

        std::sort(g.begin(), g.end());
        std::sort(s.begin(), s.end());

        while (student < n && cookie < m) {
            if (s[cookie] >= g[student]) {
                student++;
            }
            cookie++;
        }

        return student;
    }
};