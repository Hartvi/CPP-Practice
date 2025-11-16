#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string convert(string s, int numRows) {
        std::vector<std::vector<char>> a1(numRows, std::vector<char>(s.size(), ' '));
        std::cout << a1.size()<<", "<<a1[0].size() << std::endl;
        int col = 0;
        int row = 0;
        int dir = 1;
        if(numRows == 1){
            return s;
        }
        for(size_t i = 0; i < s.size(); ++i){
            if(row == numRows-1){dir=-1;}
            if(row == 0){dir=1;}
            // std::cout << i % numRows << ", "<< col<< std::endl;
            a1[row][col] = s[i];
            row += dir;
            col += std::max(0, -dir);
        }
        /* N = 3
        [0,0]
        [1,0]
        [2,0]
        [1,1]
        [0,2]
        [1,2]
        [2,2]
        */
        std::string result = "";
        for(size_t i=0;i<a1.size();++i){
            for(size_t j=0;j<a1[i].size();++j){
                if(a1[i][j] != ' '){
                result += a1[i][j];
                }
            }
            // result+="\n";
        }
        return result;
    }
};


#ifdef LOCAL
int main() {
    Solution sol;
    cout << sol.convert("PAYPALISHIRING", 3) << "\n";
    cout << sol.convert("PAYPALISHIRING", 4) << "\n";
    cout << sol.convert("PAYPALISHIRING", 1) << "\n";
    return 0;
}
#endif