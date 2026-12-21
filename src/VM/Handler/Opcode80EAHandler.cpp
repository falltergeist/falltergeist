// Related header
#include "../../VM/Handler/Opcode80EAHandler.h"

// Falltergeist includes
#include "../../VM/Script.h"

namespace Falltergeist {
    namespace VM {
        namespace Handler {
            Opcode80EA::Opcode80EA(
                std::shared_ptr<ILogger> logger,
                std::shared_ptr<Game::Time> time
            ) : OpcodeHandler(), _logger(logger), _time(time) {
            }

            void Opcode80EA::_run(VM::Script& script) {
                _logger->debug() << "[80EA] [*] int gameTime()" << std::endl;
                script.dataStack()->push((int)_time->ticks());
            }
        }
    }
}
