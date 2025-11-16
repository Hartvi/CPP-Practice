#include <bits/stdc++.h>

int solution(int N){
    int flag = 1;
    int counter = 0;
    int best_counter = 0;
    bool started = 0;
    for(auto i = 0; i < sizeof(int) * 8; ++i){
        /*
        1001001001
                 1 => start
                1  => ++
               1   => ++
              1    => stop => 2
             1     => start
             etc
        */
        if(started){
            counter++;
        }
        std::cout<<(bool)(flag&N);
        if(flag & N){
        // if((bool)(flag & N)){
            started=1;
            // std::cout << "FLAGAAA" <<std::endl;
            if(best_counter < counter){
                best_counter = counter-1;
            }
            counter = 0;
        }
        flag = flag << 1;
    }
    std::cout<<std::endl;
    return best_counter;
}

int main(int argc, char * argv[]){
    std::cout << solution(0b0101001000) << std::endl;
    std::cout << solution(0b0101011000) << std::endl;
    std::cout << solution(0b0100011000000001) << std::endl;
    std::cout << solution(0b0001000000) << std::endl;
    return 0;
}