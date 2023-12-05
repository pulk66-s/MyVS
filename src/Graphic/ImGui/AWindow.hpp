#pragma once

#include "Graphic/namespace.hpp"
#include "Graphic/IWindow.hpp"
#include "imgui.h"
#include "Logic/Math.hpp"
#include "Graphic/ImGui/Math/Vec2.hpp"
#include <string>

namespace vs::graphic::imgui
{
    class AWindow : public IWindow {
    public:
        AWindow();
        AWindow(std::string name);
        AWindow(
            std::string name,
            bool *open,
            ImGuiWindowFlags flags,
            math::ImGuiVec2 size,
            math::ImGuiVec2 pos
        );
        ~AWindow();

        bool startDisplay();
        void display();
        bool endDisplay();
    protected:
        bool *open;
        std::string _name;
        ImGuiWindowFlags _flags;
        math::ImGuiVec2 _size;
        math::ImGuiVec2 _pos;
    };
} // namespace vs::graphic
