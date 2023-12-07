#include "Graphic/ImGui/Windows/EditWindow.hpp"
#include <iostream>

namespace vs::graphic::imgui::windows
{
    EditWindow::EditWindow(): fileChild(new Text("Hello"), "File Architecture") {
        _name = "Edit";
        _flags = ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoMove
            | ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoTitleBar
            | ImGuiWindowFlags_NoScrollbar;
        _pos = math::ImGuiVec2(0, 0);
    }

    void EditWindow::display() {
        if (this->startDisplay()) {
            this->editTopMenu.display();
            this->fileChild.display();
            this->endDisplay();
        }
        _size = ImGui::GetIO().DisplaySize;
    }
} // namespace vs::graphic::imgui::windows
