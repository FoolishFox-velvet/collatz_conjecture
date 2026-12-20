#include <raylib.h>
#include "rlgl.h"
#include <vector>

constexpr int window_width{1200};
constexpr int window_height{900};
constexpr int length{100};
inline int angle(3);


inline int calc_collatz(int n){
    if(n % 2 == 0) return n/2;
    else return 3*n + 1;
}

inline std::vector<std::vector<int>> get_val_list(int startnum){
    std::vector<std::vector<int>> all_values;
    std::vector<int> values;

    for(int i{1}; i < startnum+1; i++){
        int n = i;
        while(n != 1){
            values.push_back(n);
            n = calc_collatz(n);
        }
        values.push_back(1);
        all_values.push_back(values);
        values.clear();

    }
    return all_values;
    
}

inline void display(const std::vector<std::vector<int>>& all_values){
    for(const auto& values:all_values){
        rlPushMatrix();
        rlTranslatef(-length, window_height/2.0f, 0);
        for(auto value{values.rbegin()}; value != values.rend(); ++value){
            int local_angle = angle;
            if(*value % 2 == 0)local_angle *= -1;
            rlRotatef(local_angle, 0, 0, 1);
            DrawLineEx({0.0f,0.0f}, {length,0.0f}, 3, RAYWHITE);
            rlTranslatef(length, 0, 0);

        }
        rlPopMatrix();
    }
}
