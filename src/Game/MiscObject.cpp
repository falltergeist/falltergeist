// Related header
#include "../Game/MiscObject.h"

// Falltergeist includes
#include "../UI/TextArea.h"
#include "../VM/Script.h"

namespace Falltergeist
{
    namespace Game
    {
        MiscObject::MiscObject() : Object()
        {
            _type = Type::MISC;
        }
    }
}
