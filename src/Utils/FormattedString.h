#pragma once

// C++ standard includes
#include <cstdarg>
#include <string>

namespace Falltergeist {
    namespace Utils {
        class FormattedString final {
        public:
            FormattedString(const std::string format, ...);

            const std::string& toString() const;

        private:
            std::string _actualString;
        };

        std::ostream& operator <<(std::ostream& lhs, const FormattedString& rhs);
    }
}
