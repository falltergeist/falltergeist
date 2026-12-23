#pragma once

// C++ standard includes
#include <memory>

// Falltergeist includes
#include "../ILogger.h"

namespace Falltergeist
{
    namespace Game
    {
        class Object;

        class ObjectFactory
        {
            public:
                ObjectFactory(std::shared_ptr<ILogger> logger);
                ~ObjectFactory() = default;
                Object* createObjectByPID(unsigned int PID);
            private:
                std::shared_ptr<ILogger> logger;
        };
    }
}
