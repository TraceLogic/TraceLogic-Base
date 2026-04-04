#pragma once

#include <string>
#include <vector>

#include "starter_app/logger.hpp"

namespace starter_app {

class MockLogger : public ILogger {
public:
    void log(const std::string& message) override
    {
        messages.push_back(message);
    }

    std::vector<std::string> messages;
};

} // namespace starter_app