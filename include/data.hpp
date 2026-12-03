//GLOBAL VARIABLES FOR ALL SCRIPTS
namespace gameData
{
    extern int 
    retValue,
    window_width,
    window_heigth,
    fpsCup,
    objSpeed,
    obj_offset[];

    extern bool 
    isFPScupON,
    collision_with_axe,
    gamewon;

    //Circle Hitbox/Collision
    extern int
        //Data
        var_circle_x,
        var_circle_y,
        var_circle_radius,
        //Edges
        var_L_circle_x,
        var_R_circle_x,
        var_U_circle_y,
        var_B_circle_y;
    //Rectangle Hitbox/Collision
    extern int
        //Data
        var_rectangle_x,
        var_rectangle_y,
        var_rectangle_length,
        //Edges
        var_L_rectangle_x,
        var_R_rectangle_x,
        var_U_rectangle_y,
        var_B_rectangle_y;
    //Rectangle Meta Hitbox Collision
    extern int
        var_meta_x,
        var_meta_y,
        var_meta_height,
        var_meta_whild,
        //Edges
        var_L_meta_x,
        var_R_meta_x,
        var_U_meta_y,
        var_B_meta_y;
}