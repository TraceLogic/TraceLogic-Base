#include "message_processor.hpp"

namespace starter_app::message_processor
{

    MessageProcessor::MessageProcessor(starter_app::ILogger& logger) : m_logger(logger)
    {
    }

    auto MessageProcessor::process(const std::string& input) const -> std::string
    {
        m_logger.log("MessageProcessor processing input: " + input);
        return "Output: " + input;
    }

} // namespace starter_app::message_processor