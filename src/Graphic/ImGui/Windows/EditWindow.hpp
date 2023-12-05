#pragma once

#include "Graphic/namespace.hpp"
#include "Graphic/ImGui/AWindow.hpp"

namespace vs::graphic::imgui::windows
{
    class EditWindow : public AWindow {
    public:
        EditWindow();

        void display() override;
    };
} // namespace vs::graphic::imgui::window
