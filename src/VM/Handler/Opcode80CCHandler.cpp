// Related header
#include "../../VM/Handler/Opcode80CCHandler.h"

// Falltergeist includes
#include "../../VM/Script.h"

namespace Falltergeist
{
    namespace VM
    {
        namespace Handler
        {
            Opcode80CC::Opcode80CC(std::shared_ptr<ILogger> logger) : OpcodeHandler(), _logger(logger)
            {

            }

            void Opcode80CC::_run(VM::Script& script)
            {
                _logger->debug() << "[80CC] [=] void animate_stand_obj(void* obj)" << std::endl;
                script.dataStack()->popObject();
            }
        }
    }
}
