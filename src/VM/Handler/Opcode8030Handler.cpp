// Related header
#include "../../VM/Handler/Opcode8030Handler.h"

// Falltergeist includes
#include "../../VM/Script.h"

namespace Falltergeist
{
    namespace VM
    {
        namespace Handler
        {
            Opcode8030::Opcode8030(std::shared_ptr<ILogger> logger) : OpcodeHandler(), _logger(logger)
            {

            }

            void Opcode8030::_run(VM::Script& script)
            {
                _logger->debug() << "[8030] [*] op_while(address, condition)" << std::endl;
                auto condition = script.dataStack()->popLogical();
                if (!condition) {
                    script.setProgramCounter(script.dataStack()->popInteger());
                }
            }
        }
    }
}
