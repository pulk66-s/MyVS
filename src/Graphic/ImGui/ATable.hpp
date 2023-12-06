#pragma once

#include "Graphic/namespace.hpp"
#include "Graphic/IGraphic.hpp"
#include <string>
#include <vector>

namespace vs::graphic::imgui
{
    class ATable : public IGraphic {
    public:
        ATable(std::string name, std::size_t columnCount = 1);
        bool startDisplay() override;
        void display() override;
        bool endDisplay() override;

        void columnName(std::size_t index, std::string name);
        void cell(std::size_t column, std::size_t row, IGraphic *graphic);

    private:
        std::string name;
        std::size_t columnCount;
        std::vector<std::string> columnNames = {};
        std::vector<std::vector<IGraphic *>> cells = {};
    };
} // namespace vs::graphic::imgui
