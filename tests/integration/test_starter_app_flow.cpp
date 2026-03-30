#include <catch2/catch_test_macros.hpp>

#include "starterkit/text_formatter/text_formatter.hpp"
#include "starterkit/message_processor/message_processor.hpp"
#include "starterkit/mock_logger.hpp"

TEST_CASE("Starter kit flow formats, processes, and logs correctly", "[integration]")
{
    starterkit::text_formatter::TextFormatter formatter;
    starterkit::MockLogger logger;
    starterkit::message_processor::MessageProcessor processor(logger);

    const std::string formatted = formatter.format("hello");
    const std::string output = processor.process(formatted);

    REQUIRE(formatted == "Processed: hello");
    REQUIRE(output == "Output: Processed: hello");

    REQUIRE(logger.messages.size() == 1);
    REQUIRE(logger.messages[0] == "MessageProcessor processing input: Processed: hello");
}

TEST_CASE("Starter kit flow handles empty input", "[integration]")
{
    starterkit::text_formatter::TextFormatter formatter;
    starterkit::MockLogger logger;
    starterkit::message_processor::MessageProcessor processor(logger);

    const std::string formatted = formatter.format("");
    const std::string output = processor.process(formatted);

    REQUIRE(formatted == "Processed: ");
    REQUIRE(output == "Output: Processed: ");

    REQUIRE(logger.messages.size() == 1);
    REQUIRE(logger.messages[0] == "MessageProcessor processing input: Processed: ");
}