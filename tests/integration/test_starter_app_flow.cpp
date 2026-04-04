#include <catch2/catch_test_macros.hpp>

#include "message_processor.hpp"
#include "starter_app/mock_logger.hpp"
#include "text_formatter.hpp"

TEST_CASE("Starter kit flow formats, processes, and logs correctly", "[integration]")
{
    starter_app::text_formatter::TextFormatter formatter;
    starter_app::MockLogger logger;
    starter_app::message_processor::MessageProcessor processor(logger);

    const std::string formatted = formatter.format("hello");
    const std::string output = processor.process(formatted);

    REQUIRE(formatted == "Processed: hello");
    REQUIRE(output == "Output: Processed: hello");

    REQUIRE(logger.messages.size() == 1);
    REQUIRE(logger.messages[0] == "MessageProcessor processing input: Processed: hello");
}

TEST_CASE("Starter kit flow handles empty input", "[integration]")
{
    starter_app::text_formatter::TextFormatter formatter;
    starter_app::MockLogger logger;
    starter_app::message_processor::MessageProcessor processor(logger);

    const std::string formatted = formatter.format("");
    const std::string output = processor.process(formatted);

    REQUIRE(formatted == "Processed: ");
    REQUIRE(output == "Output: Processed: ");

    REQUIRE(logger.messages.size() == 1);
    REQUIRE(logger.messages[0] == "MessageProcessor processing input: Processed: ");
}