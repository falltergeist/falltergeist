// Related header
#include "../../VM/Handler/Opcode803CHandler.h"

// Falltergeist includes
#include "../../VM/Script.h"

namespace Falltergeist
{
    namespace VM
    {
        namespace Handler
        {
            Opcode803C::Opcode803C(std::shared_ptr<ILogger> logger) : OpcodeHandler(), _logger(logger)
            {

            }

            void Opcode803C::_run(VM::Script& script)
            {
                _logger->debug() << "[803C] [*] op_div /" << std::endl;
                auto bValue = script.dataStack()->pop();
                auto aValue = script.dataStack()->pop();
                if (!bValue.isNumber() || !aValue.isNumber()) {
                    _error(std::string("op_div(a, b): Incompatible types: ") + aValue.typeName() + " / " +
                           bValue.typeName());
                }
                if (aValue.type() == StackValue::Type::INTEGER) {
                    if (bValue.type() == StackValue::Type::INTEGER) {
                        script.dataStack()->push(aValue.integerValue() / bValue.integerValue());
                    } else {
                        script.dataStack()->push((float) aValue.integerValue() / bValue.floatValue());
                    }
                } else {
                    if (bValue.type() == StackValue::Type::INTEGER) {
                        script.dataStack()->push(aValue.floatValue() / (float) bValue.integerValue());
                    } else {
                        script.dataStack()->push(aValue.floatValue() / bValue.floatValue());
                    }
                }
            }
        }
    }
}
