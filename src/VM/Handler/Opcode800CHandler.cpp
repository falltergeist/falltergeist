// Related header
#include "../../VM/Handler/Opcode800CHandler.h"

// Falltergeist includes
#include "../../VM/Script.h"

namespace Falltergeist
{
    namespace VM
    {
        namespace Handler
        {
            Opcode800C::Opcode800C(std::shared_ptr<ILogger> logger) : OpcodeHandler(), _logger(logger)
            {

            }

            void Opcode800C::_run(VM::Script& script)
            {
                _logger->debug() << "[800C] [*] op_a_to_d" << std::endl;
                script.dataStack()->push(script.returnStack()->pop());
            }
        }
    }
}
