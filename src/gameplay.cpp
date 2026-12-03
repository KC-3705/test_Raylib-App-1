#include "main.hpp"
void F_AIcube() // Cube Self Up & Down
{
    var_rectangle_y += objSpeed;
    if (var_rectangle_y > window_heigth - var_rectangle_length || var_rectangle_y < 0) {objSpeed = - objSpeed;} // Rectangle Clipping Fix
}
void F_GamePlay()
{
    /*
        std::cout << var_B_rectangle_y << " >= " << var_U_circle_y << std::endl; //Debug
        std::cout << var_U_rectangle_y << " <= " << var_B_circle_y << std::endl; //Debug
        std::cout << var_R_rectangle_x << " >= " << var_L_circle_x << std::endl; //Debug
        std::cout << var_L_rectangle_x << " <= " << var_R_circle_x << std::endl; //Debug
    */

    // DrawRectangle(pos_x,pos_y,width,heigth,color)
    DrawRectangle(var_rectangle_x+obj_offset[0],var_rectangle_y,var_rectangle_length,var_rectangle_length,BLUE);
    if((var_B_rectangle_y+  obj_offset[0] >= var_U_circle_y) && 
    (var_U_rectangle_y + obj_offset[0] <= var_B_circle_y) && 
    (var_R_rectangle_x + obj_offset[0] >= var_L_circle_x) && 
    (var_L_rectangle_x + obj_offset[0] <= var_R_circle_x))
    {collision_with_axe = true;}
    // DrawRectangle(pos_x,pos_y,width,heigth,color)
    DrawRectangle(var_rectangle_x+obj_offset[1],var_rectangle_y+ obj_offset[1],var_rectangle_length,var_rectangle_length,BLUE);
    if((var_B_rectangle_y + obj_offset[1] >= var_U_circle_y) && 
    (var_U_rectangle_y + obj_offset[1] <= var_B_circle_y) && 
    (var_R_rectangle_x+obj_offset[1] >= var_L_circle_x) && 
    (var_L_rectangle_x+obj_offset[1] <= var_R_circle_x))
    {collision_with_axe = true;}
    // DrawRectangle(pos_x,pos_y,width,heigth,color)
    DrawRectangle(var_rectangle_x+obj_offset[2],var_rectangle_y,var_rectangle_length,var_rectangle_length,BLUE);
    if((var_B_rectangle_y + obj_offset[0] >= var_U_circle_y) && 
    (var_U_rectangle_y + obj_offset[0] <= var_B_circle_y) && 
    (var_R_rectangle_x + obj_offset[2] >= var_L_circle_x) && 
    (var_L_rectangle_x + obj_offset[2] <= var_R_circle_x))
    {collision_with_axe = true;}
        
    F_AIcube();
    
    // META
    DrawRectangleLines(var_meta_x,var_meta_y,var_meta_whild,var_meta_height,RED);
    if((var_B_meta_y >= var_U_circle_y) && 
    (var_U_meta_y <= var_B_circle_y) && 
    (var_R_meta_x >= var_L_circle_x) && 
    (var_L_meta_x <= var_R_circle_x))
    {gamewon = true;}
}