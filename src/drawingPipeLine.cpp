#include "main.hpp"
void F_DrawPipeLine()
{
    BeginDrawing();
    ClearBackground(WHITE); // fix: flickering problems
    if(collision_with_axe){DrawText("GAME OVER",window_width/5,window_heigth/4,128,RED); retValue = 1;}
    else if(gamewon)
    {
        DrawText("YOU WIN",window_width/5,window_heigth/4,128,GREEN);
        DrawText("{Press [Q] to Quit}",window_width/5,window_heigth/2,64,ORANGE);
        if (IsKeyPressed(KEY_Q)) {retValue = 1;}
    }
    else
    {
        // DrawCircle(pos_x,pos_y,radius,color);
        // REMEMBER: Render > Input > Render > Input > etc.
        DrawCircle(var_circle_x,var_circle_y,var_circle_radius,RED);
        F_InputSystem();

        F_GamePlay();

        // UI TEXT
        DrawText("TEST CHAMBER 1: Press [W]/[S]/[A]/[D] to Move | Press [Q] to Quit | Press [P] to Unlock FPS",0,0,24,ORANGE); // Overlay All thinks
    }
    EndDrawing();
}