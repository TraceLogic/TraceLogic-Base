#include <iostream>

#include "message_processor.hpp"
#include "starter_app/mock_logger.hpp"
#include "text_formatter.hpp"

auto main() -> int
{
    try
    {
        starter_app::MockLogger logger;
        starter_app::message_processor::MessageProcessor MessageProcessor(logger);

        std::string input{"hello"};
        const auto processed = starter_app::text_formatter::TextFormatter::format(input);
        const std::string output = MessageProcessor.process(processed);

        std::cout << processed << '\n';
        std::cout << output << '\n';

        if (!logger.messages.empty())
        {
            std::cout << logger.messages.front() << '\n';
        }

        return 0;
    }
    catch (const std::exception& e)
    {
        std::cerr << "Error: " << e.what() << '\n';
        return 1;
    }
}