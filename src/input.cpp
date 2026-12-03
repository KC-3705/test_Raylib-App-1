#include "main.hpp"
void F_InputSystem()
{
    if (IsKeyPressed(KEY_Q)) {retValue = 1;}
    if (IsKeyPressed(KEY_P)) { if(isFPScupON == true) {isFPScupON=false;} else {isFPScupON=true;} }

    // Circle Clipping Fix
    if (IsKeyDown(KEY_W) && var_circle_y > 0 +var_circle_radius) {var_circle_y-= 10;std::cout << var_circle_y << std::endl;}
    if (IsKeyDown(KEY_S) && var_circle_y < window_heigth -var_circle_radius) {var_circle_y+= 10;std::cout << var_circle_y<< std::endl;}
    if (IsKeyDown(KEY_A) && var_circle_x > 0 +var_circle_radius) {var_circle_x-=10;std::cout << var_circle_x << std::endl;}
    if (IsKeyDown(KEY_D) && var_circle_x < window_width -var_circle_radius) {var_circle_x+=10;std::cout << var_circle_x << std::endl;}
}