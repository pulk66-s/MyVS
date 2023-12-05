#pragma once

#include "Logic/namespace.hpp"
#include <ostream>

namespace vs::logic::math
{
    template <typename T>
    class Vec2 {
    public:
        Vec2(T x, T y): _x(x), _y(y) {};
        Vec2(Vec2<T> const &vec): _x(vec._x), _y(vec._y) {};

        T x() const { return this->_x; };
        T y() const { return this->_y; };
        void x(T x) { this->_x = x; };
        void y(T y) { this->_y = y; };

        friend std::ostream &operator<<(std::ostream &os, const Vec2<T> &vec) {
            os << "Vec2(" << vec._x << ", " << vec._y << ")";
            return os;
        }

        // Vec2<T> &operator=(Vec2<T> const &vec) {
        //     this->_x = vec._x;
        //     this->_y = vec._y;
        //     return *this;
        // }
    protected:
        T _x;
        T _y;
    };
} // namespace vs::logic::math
