#include <iostream>

#include "starterkit/text_formatter/text_formatter.hpp"
#include "starterkit/message_processor/message_processor.hpp"
#include "starterkit/mock_logger.hpp"

int main()
{
    starterkit::text_formatter::TextFormatter TextFormatter;
    starterkit::MockLogger logger;
    starterkit::message_processor::MessageProcessor MessageProcessor(logger);

    const std::string processed = TextFormatter.format("hello");
    const std::string output = MessageProcessor.process(processed);

    std::cout << processed << '\n';
    std::cout << output << '\n';

    if (!logger.messages.empty()) {
        std::cout << logger.messages.front() << '\n';
    }

    return 0;
}