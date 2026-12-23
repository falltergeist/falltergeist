// Related header
#include "../../VM/Handler/Opcode80B9Handler.h"

// Falltergeist includes
#include "../../VM/Script.h"

namespace Falltergeist
{
    namespace VM
    {
        namespace Handler
        {
            Opcode80B9::Opcode80B9(std::shared_ptr<ILogger> logger) : OpcodeHandler(), _logger(logger)
            {

            }

            void Opcode80B9::_run(VM::Script& script)
            {
                _logger->debug() << "[80B9] script_overrides" << std::endl;
                script.setOverrides(true);
            }
        }
    }
}
