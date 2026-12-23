#pragma once

// C++ standard includes
#include <string>

// Falltergeist includes
#include "../Graphics/Point.h"
#include "../Graphics/Rectangle.h"
#include "../Graphics/Size.h"

namespace Falltergeist {
    namespace Graphics {
        class IWindow {
        public:
            virtual ~IWindow() = default;

            virtual unsigned int id() const = 0;

            virtual const std::string& title() const = 0;

            virtual const Rectangle& boundaries() const = 0;

            virtual bool isFullscreen() const = 0;
        };
    }
}
