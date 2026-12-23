// Related header
#include "../../VM/Handler/Opcode8002.h"

namespace Falltergeist
{
    namespace VM
    {
        namespace Handler
        {
            Opcode8002::Opcode8002(std::shared_ptr<ILogger> logger) : OpcodeHandler(), _logger(logger)
            {

            }

            void Opcode8002::_run(VM::Script& script)
            {
                _logger->debug() << "[8002] op_critical_start" << std::endl;
            }
        }
    }
}
