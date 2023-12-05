#pragma once

#include "Graphic/namespace.hpp"
#include "Graphic/IMenu.hpp"
#include "imgui.h"
#include <string>

namespace vs::graphic::imgui
{
    class AMenu : public IMenu {
    public:
        AMenu(std::string name) : name(name) {}
        bool startDisplay() {
            return ImGui::BeginMenu(name.c_str());
        }
        void display() {
            if (this->startDisplay())
                this->endDisplay();
        }
        bool endDisplay() {
            ImGui::EndMenu();
            return true;
        }
    private:
        std::string name = "";
    };
} // namespace vs::graphic
