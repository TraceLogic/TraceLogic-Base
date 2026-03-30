#include "starterkit/message_processor/message_processor.hpp"

namespace starterkit::message_processor {

MessageProcessor::MessageProcessor(starterkit::ILogger& logger)
    : m_logger(logger)
{
}

std::string MessageProcessor::process(const std::string& input) const
{
    m_logger.log("MessageProcessor processing input: " + input);
    return "Output: " + input;
}

} // namespace starterkit::message_processor