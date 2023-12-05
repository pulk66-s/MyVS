#include "Lib/IMGUI.hpp"
#include "Lib/SDL2.hpp"
#include "Graphic.hpp"
#include <memory>

int main(void)
{
    vs::lib::sdl2::SDL2 sdl2;
    vs::lib::sdl2::Event event;
    vs::lib::sdl2::Window window("vscode", 1280, 720, (SDL_WindowFlags)(SDL_WINDOW_SHOWN | SDL_WINDOW_RESIZABLE));
    vs::graphic::imgui::windows::EditWindow editWindow;
    vs::lib::imgui::IMGUI imgui(&window);
    bool quit = false;

    if (!sdl2.init())
        return 1;
    while (!quit) {
        event.poll();
        quit = event.isQuit();
        imgui.startDisplay();
        editWindow.display();
        imgui.endDisplay();
    }
    return 0;
}