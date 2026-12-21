// Related header
#include "../../VM/Handler/Opcode80BCHandler.h"

// Falltergeist includes
#include "../../Game/CritterObject.h"
#include "../../VM/Script.h"

namespace Falltergeist
{
    namespace VM
    {
        namespace Handler
        {
            Opcode80BC::Opcode80BC(std::shared_ptr<ILogger> logger) : OpcodeHandler(), _logger(logger)
            {

            }

            void Opcode80BC::_run(VM::Script& script)
            {
                _logger->debug() << "[80BC] [+] GameObject* self_obj()" << std::endl;
                script.dataStack()->push(script.owner());
            }
        }
    }
}
