#include "Graphic/ImGui/Menus/EditTopMenu.hpp"
#include <iostream>

namespace vs::graphic::imgui::menus
{
    EditTopMenu::EditTopMenu() : AMenu("File") {}

    void EditTopMenu::display() {
        if (this->startDisplay()) {
            if (ImGui::MenuItem("New")) {
                std::cout << "New" << std::endl;
            }
            if (ImGui::MenuItem("Open")) {
                std::cout << "Open" << std::endl;
            }
            if (ImGui::MenuItem("Save")) {
                std::cout << "Save" << std::endl;
            }
            this->endDisplay();
        }
    }
} // namespace vs::graphic::imgui::menus
