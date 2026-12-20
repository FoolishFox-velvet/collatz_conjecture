#include <iostream>
#include "collatz.hpp"

int startnum;
std::vector<std::vector<int>> vals;

int get_input(){
    std::cout<<"Enter a number:\n";
    std::cin>> startnum;
    return startnum;
}

void Reset(){
    startnum = get_input();
    vals.clear();
    vals = get_val_list(startnum);
}


int main(){
    InitWindow(window_width, window_height, "");
    SetTargetFPS(60);

    Reset();
    

    Camera2D camera{};
    camera.target = { 0.0f, window_height * 0.5f };
    camera.offset = { window_width * 0.1f, window_height * 0.5f }; 
    camera.rotation = 0.0f;
    camera.zoom = 1.0f;

    while(!WindowShouldClose()){

        camera.zoom += GetMouseWheelMove() * 0.1f;
        if (camera.zoom < 0.05f) camera.zoom = 0.05f;

        if (IsMouseButtonDown(MOUSE_BUTTON_RIGHT)) {
            Vector2 delta = GetMouseDelta();
            camera.target.x -= delta.x / camera.zoom;
            camera.target.y -= delta.y / camera.zoom;
        }

        if(IsKeyDown(KEY_W))camera.offset.y += 10;
        if(IsKeyDown(KEY_S))camera.offset.y -= 10;
        if(IsKeyDown(KEY_D))camera.offset.x -= 10;
        if(IsKeyDown(KEY_A))camera.offset.x += 10;
        if(IsKeyPressed(KEY_R))Reset();
        


        BeginDrawing();
        ClearBackground(BLACK);

        BeginMode2D(camera);
        display(vals);
        EndMode2D();

        EndDrawing();
    }
    CloseWindow();
    return 0;
}

