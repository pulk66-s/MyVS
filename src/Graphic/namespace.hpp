#pragma once

namespace vs::graphic {
    class IGraphic;
    class IMenu;
    class IWindow;
    class IWindowMenu;
    class Entity;
    namespace imgui {
        class AMenu;
        class AWindow;

        namespace windows {
            class EditWindow;
        };

        class AWindowMenu;

        namespace math
        {
            class ImGuiVec2;
        } // namespace math
    } // namespace imgui
}