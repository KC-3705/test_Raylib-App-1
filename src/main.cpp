#include "main.hpp"

int main()
{
    InitWindow(gameData::window_width,gameData::window_heigth,"Hello World");

    isFPScupON = true; // turn OFF or ON FPS Cup by Default

    while (!WindowShouldClose()) // WindowShouldClose() == false
    {
        if (retValue == -1) {retValue = 0;}

        if(isFPScupON == true) {SetTargetFPS(fpsCup);} else {SetTargetFPS(99999999);}

        //Collision Updater
        var_L_rectangle_x={var_rectangle_x},
        var_R_rectangle_x={var_rectangle_x + var_rectangle_length},
        var_U_rectangle_y={var_rectangle_y},
        var_B_rectangle_y={var_rectangle_y + var_rectangle_length};
        var_L_circle_x={var_circle_x - var_circle_radius},
        var_R_circle_x={var_circle_x + var_circle_radius},
        var_U_circle_y={var_circle_y - var_circle_radius},
        var_B_circle_y={var_circle_y + var_circle_radius};
        //Colision Checker

        F_DrawPipeLine();

        if(retValue == 1){break;}
    }

    std::cout << "Program Closed. RETRUN: " << retValue << "\n";
    
    // if retValue == -1 program crash
    // if retValue == 0 program is running
    // if retValue == 1 user turn off program
    // if retValue == 2 PLAYER DIED (program off)
    return retValue;
}
