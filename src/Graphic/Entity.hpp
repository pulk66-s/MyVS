#pragma once

#include "Graphic/namespace.hpp"

namespace vs::graphic
{
    static int entityId = 0;

    class Entity {
    public:
        Entity() {
            _id = entityId++;
        }

        int id() { return _id; }; 
    private:
        int _id;
    };
} // namespace vs::graphic::imgui
