#pragma once

// C++ standard includes
#include <fstream>
#include <memory>
#include <string>

// Falltergeist includes
#include "../../Format/Enums.h"

namespace Falltergeist
{
    namespace Format
    {
        namespace Dat
        {
            // A base class for all game resource files
            class Item
            {
                public:
                    virtual ~Item() {}

                    Item& setFilename(const std::string& filename);

                    const std::string& filename() const;

                private:
                    std::string _filename;
            };
        }
    }
}
