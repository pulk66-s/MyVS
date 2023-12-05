#pragma once

#include "Graphic/namespace.hpp"
#include "Logic/Math.hpp"

namespace vs::graphic::imgui::math
{
    class ImGuiVec2 : public logic::math::Vec2<int> {
    public:
        ImGuiVec2(int x, int y): logic::math::Vec2<int>(x, y) {};
        ImGuiVec2(logic::math::Vec2<int> const &vec): logic::math::Vec2<int>(vec) {};
        ImGuiVec2(ImVec2 const &vec): logic::math::Vec2<int>(vec.x, vec.y) {};

        ImGuiVec2 &operator=(logic::math::Vec2<int> const &vec) {
            this->_x = vec.x();
            this->_y = vec.y();
            return *this;
        }

        ImVec2 toImVec2() const {
            return ImVec2(this->_x, this->_y);
        }
    };
} // namespace vs::graphic::imgui::math
