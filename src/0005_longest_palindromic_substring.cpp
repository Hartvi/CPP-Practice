#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        int max_length = 0;
        int max_length_idx = 0;
        std::vector<int> v(s.size());
        std::vector<int> v_tmp(s.size());
        std::stack<char> my_stack;
        /*
        abcabcbb
        */
        int best_i = 0;
        int best_len = 0;
        bool is_odd = true;
        std::cout << s<< std::endl;
        for(auto i = 0; i < s.size(); ++i){
            // seed is bb
            if(i+1< s.size() && s[i] == s[i+1]){
                // std::cout << "s["<<i<<"]="<<s[i]<<" s["<<i+1<<"]="<<s[i+1]<<std::endl;
                // expand both ways
                int k = 0;
                while(i-k >= 0 && i+1+k < s.size() && s[i-k] == s[i+1+k]){
                    ++k;
                }
                if(k > best_len){
                    is_odd = false;
                    best_len = k;
                    best_i = i;
                    // std::cout << "i: " << i << " len: " <<k<<" is odd:"<<is_odd << std::endl;
                }
            }
            if(i+2< s.size() && s[i] == s[i+2]){
                // std::cout << "s["<<i<<"]="<<s[i]<<" s["<<i+2<<"]="<<s[i+2]<<std::endl;
                // expand both ways
                int k = 0;
                while(i-k >= 0 && i+2+k < s.size() && s[i-k] == s[i+2+k]){
                    ++k;
                }
                // is_odd for length 1 == total length 3 as opposed to total length 2 for !is_odd
                if(k >= best_len){
                    is_odd = true;
                    best_len = k;
                    best_i = i + 1;
                    std::cout << "i: " << best_i << " len: " <<k<<" is odd:"<<is_odd << std::endl;
                }
            }
        }
        std::cout << "best: " << best_i<<" len "<<best_len<<" odd: "<< is_odd<<std::endl;
        std::cout<<"start: "<<best_i - best_len + !is_odd<<"  end: "<<best_i + best_len<<std::endl;
        auto start =best_i - best_len + !is_odd;
        auto end =best_i + best_len+1;
        return s.size() ? s.substr(start, end - start) : std::string();
    }
};


#ifdef LOCAL
int main() {
    Solution sol;
    cout << sol.longestPalindrome("d") << "\n"; // 1
    cout << sol.longestPalindrome("babad") << "\n"; // 3
    cout << sol.longestPalindrome("abcabcbb") << "\n"; // 3
    cout << sol.longestPalindrome("bbbbb")    << "\n"; // 1
    cout << sol.longestPalindrome("pwwkew")   << "\n"; // 3
    cout << sol.longestPalindrome("")         << "\n"; // 0
    return 0;
}
#endif