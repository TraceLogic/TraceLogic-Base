#pragma once

#include <string>

namespace starterkit {

class ILogger {
public:
    virtual ~ILogger() = default;
    virtual void log(const std::string& message) = 0;
};

} // namespace starterkit