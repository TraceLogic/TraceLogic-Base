#pragma once

#include <string>

namespace starterkit::text_formatter {

class TextFormatter {
public:
    std::string format(const std::string& input) const;
};

} // namespace starterkit::text_formatter