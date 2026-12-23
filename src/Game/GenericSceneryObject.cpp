// Related header
#include "../Game/GenericSceneryObject.h"

// Falltergeist includes
#include "../UI/TextArea.h"
#include "../VM/Script.h"

namespace Falltergeist
{
    namespace Game
    {
        GenericSceneryObject::GenericSceneryObject() : SceneryObject()
        {
            _subtype = Subtype::GENERIC;
        }
    }
}
