// 1. Include the necessary headers
#include <raylib.h>

#include "imgui.h"
#include "rlImGui.h"

int main()
{
    // 2. Initialize the raylib window
    int screenWidth = 1280;
    int screenHeight = 720;
    InitWindow(screenWidth, screenHeight, "raylib + ImGui Starter");
    SetTargetFPS(60);

    // 3. Set up the ImGui backend
    rlImGuiSetup(true);  // true = install raylib callbacks

    // Main loop
    while (!WindowShouldClose())
    {
        // 4. Start the new ImGui frame
        rlImGuiBegin();

        // 5. Draw your ImGui UI
        // This function shows the big demo window with all the widgets.
        // It's the best way to learn what ImGui can do!
        ImGui::ShowDemoWindow();

        // You can also create your own simple window
        ImGui::Begin("My First ImGui Window");
        ImGui::Text("Hello, world!");
        ImGui::End();

        // 6. Start the raylib drawing sequence
        BeginDrawing();
        ClearBackground(DARKGRAY);

        // You can draw raylib content here, behind the ImGui windows
        DrawText("This is rendered by raylib", 10, 10, 20, RAYWHITE);

        // 7. Render the ImGui draw data
        rlImGuiEnd();

        EndDrawing();
    }

    // 8. Shut down the ImGui backend
    rlImGuiShutdown();

    // 9. Close the raylib window
    CloseWindow();

    return 0;
}
