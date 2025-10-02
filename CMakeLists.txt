# --- Project Setup ---
cmake_minimum_required(VERSION 3.16)
project(PhysicsSandbox VERSION 1.0)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# --- Find Dependencies ---
# Find the raylib library that you installed system-wide.
find_package(raylib REQUIRED)

# --- Include Directories ---
include_directories(include)
include_directories(vendor/imgui)
include_directories(vendor/rlImGui)

# --- Add Your Source Files ---
add_executable(
  ${PROJECT_NAME}
  src/main.cpp
  # Core ImGui files
  vendor/imgui/imgui.cpp
  vendor/imgui/imgui_draw.cpp
  vendor/imgui/imgui_tables.cpp
  vendor/imgui/imgui_widgets.cpp
  vendor/imgui/imgui_demo.cpp
  # The rlImGui backend
  vendor/rlImGui/rlImGui.cpp)

# --- Link Libraries ---
# Link your executable against raylib. Raylib will handle its own dependencies.
target_link_libraries(${PROJECT_NAME} raylib)
