// Related header
#include "../Ini/Section.h"

// C++ standard includes
#include <cmath>

// Falltergeist includes
#include "../Exception.h"
#include "../Logger.h"

namespace Falltergeist
{
    namespace Ini
    {
        Section::Section(const std::string &name) : _name(name)
        {
        }

        Section::~Section()
        {
        }

        std::string Section::name()
        {
            return _name;
        }

        void Section::_property(PropertyMapConstIterator iter, double &ret, double def)
        {
            if (!_hasType(iter, Value::Tag::DOUBLE))
            {
                ret = def;
                return;
            }

            ret = iter->second._doubleVal;
        }

        void Section::_property(PropertyMapConstIterator iter, int &ret, int def)
        {
            if (!_hasType(iter, Value::Tag::INTEGER))
            {
                ret = def;
                return;
            }

            ret = iter->second._integerVal;
        }

        void Section::_property(PropertyMapConstIterator iter, bool &ret, bool def)
        {
            if (!_hasType(iter, Value::Tag::BOOLEAN))
            {
                ret = def;
                return;
            }

            ret = iter->second._booleanVal;
        }

        void Section::_property(PropertyMapConstIterator iter, std::string &ret, const std::string &def)
        {
            if (!_hasType(iter, Value::Tag::STRING))
            {
                ret = def;
                return;
            }

            ret = iter->second._stringVal;
        }

        void Section::_property(PropertyMapConstIterator iter, std::vector<Value> &ret)
        {
            std::vector<Value> def;
            if (!_hasType(iter, Value::Tag::ARRAY))
            {
                ret = def;
                return;
            }

            ret = iter->second._iniVal;
        }

        bool Section::_hasType(PropertyMapConstIterator iter, Value::Tag tag)
        {
            if (iter->second._tag == tag) {
                return true;
            }
            Logger::warning("INI")
                    << "Property `" << iter->first
                    << " `expected to be " << Value::tagString(tag)
                    << " but " << Value::tagString(iter->second.tag())
                    << " value encountered: " << iter->second.value()
                    << std::endl;

            return false;
        }

        void Section::setPropertyInt(const std::string &name, int value)
        {
            _properties[name] = Value(value);
        }

        void Section::setPropertyDouble(const std::string &name, double value)
        {
            _properties[name] = Value(value);
        }

        void Section::setPropertyBool(const std::string &name, bool value)
        {
            _properties[name] = Value(value);
        }

        void Section::setPropertyString(const std::string &name, const std::string &value)
        {
            _properties[name] = Value(value);
        }

        void Section::setPropertyArray(const std::string &name, const std::vector<Value> &value)
        {
            _properties[name] = Value(value);
        }

        bool Section::hasProperty(const std::string &name) const
        {
            return _properties.find(name) != _properties.end();
        }

        int Section::propertyInt(const std::string &name, int def)
        {
            PropertyMapConstIterator iter = _properties.find(name);
            if (iter == _properties.end())
            {
                Logger::warning("INI") << "Property `" << name << "` not found, use default value: " << def << std::endl;
                return def;
            };
            int ret = 0;
            Section::_property(iter, ret, def);
            return ret;
        }

        double Section::propertyDouble(const std::string &name, double def)
        {
            PropertyMapConstIterator iter = _properties.find(name);
            if (iter == _properties.end())
            {
                Logger::warning("INI") << "Property `" << name << "` not found, use default value: " << def << std::endl;
                return def;
            };
            double ret = NAN;
            Section::_property(iter, ret, def);
            return ret;
        }

        bool Section::propertyBool(const std::string &name, bool def)
        {
            PropertyMapConstIterator iter = _properties.find(name);
            if (iter == _properties.end())
            {
                Logger::warning("INI") << "Property `" << name << "` not found, use default value: " <<
                        std::boolalpha << def << std::noboolalpha << std::endl;
                return def;
            };
            bool ret = 0;
            Section::_property(iter, ret, def);
            return ret;
        }

        std::string Section::propertyString(const std::string &name, const std::string &def)
        {
            PropertyMapConstIterator iter = _properties.find(name);
            if (iter == _properties.end())
            {
                Logger::warning("INI") << "Property `" << name << "` not found, use default value: " << def << std::endl;
                return def;
            };
            std::string ret;
            Section::_property(iter, ret, def);
            return ret;
        }

        std::vector<Value> Section::propertyArray(const std::string &name)
        {
            PropertyMapConstIterator iter = _properties.find(name);
            std::vector<Value> def;
            if (iter == _properties.end())
            {
                Logger::warning("INI") << "Property `" << name << "` not found, use default value: " << def.size() << std::endl;
                return def;
            };
            std::vector<Value> ret;
            Section::_property(iter, ret);
            return ret;
        }

        Section::iterator Section::begin()
        {
            return _properties.begin();
        }

        Section::const_iterator Section::begin() const
        {
            return _properties.begin();
        }

        Section::iterator Section::end()
        {
            return _properties.end();
        }

        Section::const_iterator Section::end() const
        {
            return _properties.end();
        }
    }
}
