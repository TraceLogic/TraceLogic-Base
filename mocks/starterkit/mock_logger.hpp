#pragma once

#include <string>
#include <vector>

#include "starterkit/logger.hpp"

namespace starterkit {

class MockLogger : public ILogger {
public:
    void log(const std::string& message) override
    {
        messages.push_back(message);
    }

    std::vector<std::string> messages;
};

} // namespace starterkit