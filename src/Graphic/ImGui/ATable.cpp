#include "Graphic/ImGui/ATable.hpp"

namespace vs::graphic::imgui
{
    ATable::ATable(std::string name, std::size_t columnCount)
        : name(name), columnCount(columnCount) {
        this->columnNames.resize(columnCount);
        this->columnFlags.resize(columnCount);
        this->flags = ImGuiTableFlags_None;
    }

    bool ATable::startDisplay() {
        return ImGui::BeginTable(this->name.c_str(), this->columnCount, this->flags);
    }

    void ATable::display() {
        if (this->startDisplay()) {
            for (std::size_t i = 0; i < this->columnCount; i++) {
                ImGui::TableSetupColumn(this->columnNames[i].c_str(), this->columnFlags[i]);
            }
            ImGui::TableHeadersRow();
            for (std::vector<IGraphic *> row : this->cells) {
                ImGui::TableNextRow();
                for (IGraphic *cell : row) {
                    ImGui::TableNextColumn();
                    cell->display();
                }
            }
            this->endDisplay();
        }
    }

    bool ATable::endDisplay() {
        ImGui::EndTable();
        return true;
    }

    void ATable::columnName(std::size_t index, std::string name) {
        if (index < this->columnCount) {
            this->columnNames[index] = name;
        }
    }

    void ATable::columnFlag(std::size_t index, ImGuiTableColumnFlags flag) {
        if (index < this->columnCount) {
            this->columnFlags[index] = flag;
        }
    }

    void ATable::cell(std::size_t column, std::size_t row, IGraphic *graphic) {
        if (column < this->columnCount) {
            if (row >= this->cells.size()) {
                this->cells.resize(row + 1);
            }
            if (column >= this->cells[row].size()) {
                this->cells[row].resize(column + 1);
            }
            this->cells[row][column] = graphic;
        }
    }
} // namespace vs::graphic::imgui
