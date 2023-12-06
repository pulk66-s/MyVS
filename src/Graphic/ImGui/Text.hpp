#pragma once

#include "Graphic/namespace.hpp"
#include "Graphic/IGraphic.hpp"
#include "imgui.h"

namespace vs::graphic::imgui
{
    class Text : public IGraphic {
    public:
        Text(std::string text) : text(text) {};

        bool startDisplay() override {
            return true;
        };
        void display() override {
            ImGui::Text(this->text.c_str());
        };
        bool endDisplay() override {
            return true;
        };
    private:
        std::string text;
    };
} // namespace vs::graphic::imgui
