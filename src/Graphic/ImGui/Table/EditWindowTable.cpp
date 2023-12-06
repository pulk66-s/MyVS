#include "Graphic/ImGui/Table/EditWindowTable.hpp"
#include "Graphic/ImGui/Text.hpp"
#include <iostream>

namespace vs::graphic::imgui::table
{
    EditWindowTable::EditWindowTable()
        : ATable("EditWindowTable", 2) {
        this->columnName(0, "Name");
        this->columnName(1, "Type");
        this->cell(0, 0, new Text("File"));
        this->cell(1, 0, new Text("File 2"));
    }
} // namespace vs::graphic::imgui::table
