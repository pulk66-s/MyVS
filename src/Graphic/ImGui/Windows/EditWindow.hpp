#pragma once

#include "Graphic/namespace.hpp"
#include "Graphic/ImGui/AWindow.hpp"
#include "Graphic/ImGui/Menus/EditTopMenu.hpp"
#include "Graphic/ImGui/Table/FileTable.hpp"
#include "Graphic/ImGui/Table/EditWindowTable.hpp"

namespace vs::graphic::imgui::windows
{
    class EditWindow : public AWindow {
    public:
        EditWindow();

        void display() override;

    private:
        menus::EditTopMenu editTopMenu;
        table::EditWindowTable editWindowTable;
    };
} // namespace vs::graphic::imgui::window
