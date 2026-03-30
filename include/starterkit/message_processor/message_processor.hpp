#pragma once

#include <string>

#include "starterkit/logger.hpp"

namespace starterkit::message_processor {

class MessageProcessor {
public:
    explicit MessageProcessor(starterkit::ILogger& logger);

    std::string process(const std::string& input) const;

private:
    starterkit::ILogger& m_logger;
};

} // namespace starterkit::message_processor