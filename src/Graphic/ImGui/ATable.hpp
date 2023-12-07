#pragma once

#include "Graphic/namespace.hpp"
#include "Graphic/IGraphic.hpp"
#include "imgui.h"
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
        void columnFlag(std::size_t index, ImGuiTableColumnFlags flag);
        void cell(std::size_t column, std::size_t row, IGraphic *graphic);

    protected:
        std::string name;
        std::size_t columnCount;
        std::vector<std::string> columnNames = {};
        std::vector<ImGuiTableColumnFlags> columnFlags = {};
        std::vector<std::vector<IGraphic *>> cells = {};
        ImGuiTableFlags flags;
    };
} // namespace vs::graphic::imgui
