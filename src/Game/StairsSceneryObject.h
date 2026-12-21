#pragma once

// Falltergeist includes
#include "../Game/LadderSceneryObject.h"
#include "../Game/SceneryObject.h"

namespace Falltergeist
{
    namespace Game
    {
        class StairsSceneryObject : public LadderSceneryObject
        {
            public:
                StairsSceneryObject();
                ~StairsSceneryObject() = default;
        };
    }
}
