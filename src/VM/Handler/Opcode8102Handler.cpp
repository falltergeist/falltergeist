// Related header
#include "../../VM/Handler/Opcode8102Handler.h"

// Falltergeist includes
#include "../../VM/Script.h"

namespace Falltergeist
{
    namespace VM
    {
        namespace Handler
        {
            Opcode8102::Opcode8102(std::shared_ptr<ILogger> logger) : OpcodeHandler(), _logger(logger)
            {

            }

            void Opcode8102::_run(VM::Script& script) {
                _logger->debug()
                    << "[8102] [*] int critter_add_trait(void* who, int trait_type, int trait, int amount) "
                    << std::endl
                ;
                auto dataStack = script.dataStack();
                /* auto amount = */ (void) dataStack->popInteger();
                /* auto trait = */ (void) dataStack->popInteger();
                /* auto trait_type = */ (void) dataStack->popInteger();
                /* auto who = */ (void) dataStack->popObject();
                dataStack->push(0);
            }
        }
    }
}


