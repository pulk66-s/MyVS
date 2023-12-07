#pragma once

#include "Graphic/namespace.hpp"
#include "Graphic/ImGui/AWindow.hpp"
#include "Graphic/ImGui/Menus/EditTopMenu.hpp"
#include "Graphic/ImGui/Table/FileTable.hpp"
#include "Graphic/ImGui/Child.hpp"
#include "Graphic/ImGui/Text.hpp"

namespace vs::graphic::imgui::windows
{
    class EditWindow : public AWindow {
    public:
        EditWindow();

        void display() override;

    private:
        menus::EditTopMenu editTopMenu;
        Child fileChild;
    };
} // namespace vs::graphic::imgui::window
