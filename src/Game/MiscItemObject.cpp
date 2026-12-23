// Related header
#include "../Game/MiscItemObject.h"

// Falltergeist includes
#include "../UI/TextArea.h"
#include "../VM/Script.h"

namespace Falltergeist
{
    namespace Game
    {
        MiscItemObject::MiscItemObject() : ItemObject()
        {
            _subtype = Subtype::MISC;
        }
    }
}
