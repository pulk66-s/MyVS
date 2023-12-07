#pragma once

namespace vs::graphic {
    class IGraphic;
    class IMenu;
    class IWindow;
    class IWindowMenu;
    class Entity;
    namespace imgui {
        class Text;
        class AWindow;
        class Child;
        namespace windows {
            class EditWindow;
        };

        class AWindowMenu;

        class AMenu;
        namespace menus {
            class EditTopMenu;
        }; // namespace menus

        namespace math {
            class ImGuiVec2;
        } // namespace math

        class ATable;
        namespace table {
            class FileTable;
            class EditWindowTable;
        };
    } // namespace imgui
}
