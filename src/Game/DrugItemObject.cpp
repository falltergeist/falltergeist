// Related header
#include "../Game/DrugItemObject.h"

// Falltergeist includes
#include "../UI/TextArea.h"
#include "../VM/Script.h"

namespace Falltergeist
{
    namespace Game
    {
        DrugItemObject::DrugItemObject() : ItemObject()
        {
            _subtype = Subtype::DRUG;
        }
    }
}
