#pragma once

#include "Graphic/namespace.hpp"

namespace vs::graphic
{
    class IGraphic {
    public:
        virtual bool startDisplay() = 0;
        virtual void display() = 0;
        virtual bool endDisplay() = 0;
    };
} // namespace vs::graphic
