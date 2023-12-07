#pragma once

#include "Graphic/namespace.hpp"
#include "Graphic/IGraphic.hpp"
#include "imgui.h"
#include <string>

namespace vs::graphic::imgui
{
    class Child : public IGraphic {
    public:
        Child(IGraphic *obj, std::string name): _obj(obj), _name(name) {}
        bool startDisplay() override {
            return ImGui::BeginChild(_name.c_str());
        }

        void display() override {
            if (this->startDisplay()) {
                this->_obj->display();
                this->endDisplay();
            }
        }

        bool endDisplay() override {
            ImGui::EndChild();
            return true;
        }
    private:
        IGraphic *_obj;
        std::string _name;
    };
} // namespace vs::graphic::imgui
