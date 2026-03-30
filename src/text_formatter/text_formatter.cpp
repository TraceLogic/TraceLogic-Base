#include "starterkit/text_formatter/text_formatter.hpp"

namespace starterkit::text_formatter {

std::string TextFormatter::format(const std::string& input) const
{
    return "Processed: " + input;
}

} // namespace starterkit::text_formatter