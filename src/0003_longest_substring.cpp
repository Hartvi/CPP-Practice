#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int max_length = 0;

        for (int i = 0; i < (int)s.size(); ++i) {
            unordered_set<char> mySet;
            for (int j = i; j < (int)s.size(); ++j) {
                char c = s[j];
                if (mySet.find(c) != mySet.end()) break;
                mySet.insert(c);
            }
            max_length = max<int>(max_length, mySet.size());
        }

        return max_length;
    }
};

#ifdef LOCAL
int main() {
    Solution sol;
    cout << sol.lengthOfLongestSubstring("abcabcbb") << "\n"; // 3
    cout << sol.lengthOfLongestSubstring("bbbbb")    << "\n"; // 1
    cout << sol.lengthOfLongestSubstring("pwwkew")   << "\n"; // 3
    cout << sol.lengthOfLongestSubstring("")         << "\n"; // 0
    return 0;
}
#endif

