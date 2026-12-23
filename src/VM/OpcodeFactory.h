#pragma once

// C++ standard includes
#include <memory>

// Falltergeist includes
#include "../VM/OpcodeHandler.h"

namespace Falltergeist
{
    namespace VM
    {
        class OpcodeFactory
        {
            public:
                static std::unique_ptr<OpcodeHandler> createOpcode(unsigned int number);
        };
    }
}
