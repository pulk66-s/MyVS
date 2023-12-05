#include "Graphic/ImGui/AWindow.hpp"

namespace vs::graphic::imgui
{
    AWindow::AWindow(): AWindow("Window") {}

    AWindow::AWindow(std::string name)
        : AWindow(
            name, nullptr, ImGuiWindowFlags_None,
            math::ImGuiVec2(200, 200),
            math::ImGuiVec2(0, 0)
        ) {}

    AWindow::AWindow(
        std::string name,
        bool *open,
        ImGuiWindowFlags flags,
        math::ImGuiVec2 size,
        math::ImGuiVec2 pos
    ): _name(name), open(open), _flags(flags), _size(size), _pos(pos) {};

    AWindow::~AWindow() {
        if (this->open != nullptr)
            delete this->open;
    }

    bool AWindow::startDisplay() {
        if (ImGui::Begin(_name.c_str(), this->open, this->_flags)) {
            ImGui::SetWindowPos(_pos.toImVec2());
            ImGui::SetWindowSize(_size.toImVec2());
            return true;
        }
        return false;
    }

    void AWindow::display() {
        if (this->startDisplay())
            this->endDisplay();
    }

    bool AWindow::endDisplay() {
        ImGui::End();
        return true;
    }
} // namespace vs::graphic::imgui
