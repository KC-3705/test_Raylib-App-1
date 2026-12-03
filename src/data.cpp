#include "main.hpp"
//GLOBAL VARIABLES FOR ALL SCRIPTS
namespace gameData
{
    int 
    retValue{-1},
    window_width{1280},
    window_heigth{720},
    fpsCup{128},
    objSpeed{1},
    obj_offset[]{0,var_rectangle_length*3,var_rectangle_length*6};

    bool 
    isFPScupON{false},
    collision_with_axe{false},
    gamewon{false};

    //Circle Hitbox/Collision
    int
    //Data
    var_circle_x{0+var_circle_radius},
    var_circle_y{window_heigth/2},
    var_circle_radius{50},
    //Edges
    var_L_circle_x{var_circle_x - var_circle_radius},
    var_R_circle_x{var_circle_x + var_circle_radius},
    var_U_circle_y{var_circle_y - var_circle_radius},
    var_B_circle_y{var_circle_y + var_circle_radius};

    //Rectangle Hitbox/Collision
    int
    //Data
    var_rectangle_x{400},
    var_rectangle_y{0},
    var_rectangle_length{100},
    //Edges
    var_L_rectangle_x{var_rectangle_x},
    var_R_rectangle_x{var_rectangle_x + var_rectangle_length},
    var_U_rectangle_y{var_rectangle_y},
    var_B_rectangle_y{var_rectangle_y + var_rectangle_length};

    //Rectangle Meta Hitbox Collision
    int
        var_meta_x{window_width-64},
        var_meta_y{0},
        var_meta_height{window_heigth},
        var_meta_whild{64},
        //Edges
        var_L_meta_x{var_meta_x},
        var_R_meta_x{var_meta_x + var_meta_whild},
        var_U_meta_y{var_meta_y},
        var_B_meta_y{var_meta_y + var_meta_height};
}

