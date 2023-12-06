#pragma once

#include "Graphic/namespace.hpp"
#include "Graphic/ImGui/AMenu.hpp"

namespace vs::graphic::imgui::menus
{
    class EditTopMenu : public AMenu {
    public:
        EditTopMenu();
        void display() override;
    };
} // namespace vs::graphic::imgui::menus
