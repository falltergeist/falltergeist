// Related header
#include "../../VM/Handler/Opcode801AHandler.h"

// Falltergeist includes
#include "../../VM/Script.h"

namespace Falltergeist
{
    namespace VM
    {
        namespace Handler
        {
            Opcode801A::Opcode801A(std::shared_ptr<ILogger> logger) : OpcodeHandler(), _logger(logger)
            {

            }

            void Opcode801A::_run(VM::Script& script)
            {
                _logger->debug() << "[801A] [*] op_pop" << std::endl;
                script.dataStack()->pop();
            }
        }
    }
}
