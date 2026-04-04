#include <catch2/catch_test_macros.hpp>

#include "message_processor.hpp"
#include "starter_app/mock_logger.hpp"

TEST_CASE("MessageProcessor processes normal input and logs once", "[message_processor]")
{
    starter_app::MockLogger logger;
    starter_app::message_processor::MessageProcessor processor(logger);

    const std::string result = processor.process("abc");

    REQUIRE(result == "Output: abc");
    REQUIRE(logger.messages.size() == 1);
    REQUIRE(logger.messages[0] == "MessageProcessor processing input: abc");
}

TEST_CASE("MessageProcessor processes empty input and still logs", "[message_processor]")
{
    starter_app::MockLogger logger;
    starter_app::message_processor::MessageProcessor processor(logger);

    const std::string result = processor.process("");

    REQUIRE(result == "Output: ");
    REQUIRE(logger.messages.size() == 1);
    REQUIRE(logger.messages[0] == "MessageProcessor processing input: ");
}

TEST_CASE("MessageProcessor processes whitespace-only input", "[message_processor]")
{
    starter_app::MockLogger logger;
    starter_app::message_processor::MessageProcessor processor(logger);

    const std::string result = processor.process("   ");

    REQUIRE(result == "Output:    ");
    REQUIRE(logger.messages.size() == 1);
    REQUIRE(logger.messages[0] == "MessageProcessor processing input:    ");
}

TEST_CASE("MessageProcessor preserves punctuation in output and log", "[message_processor]")
{
    starter_app::MockLogger logger;
    starter_app::message_processor::MessageProcessor processor(logger);

    const std::string result = processor.process("hello, world!");

    REQUIRE(result == "Output: hello, world!");
    REQUIRE(logger.messages.size() == 1);
    REQUIRE(logger.messages[0] == "MessageProcessor processing input: hello, world!");
}

TEST_CASE("MessageProcessor supports repeated calls and logs each one", "[message_processor]")
{
    starter_app::MockLogger logger;
    starter_app::message_processor::MessageProcessor processor(logger);

    REQUIRE(processor.process("one") == "Output: one");
    REQUIRE(processor.process("two") == "Output: two");
    REQUIRE(processor.process("") == "Output: ");

    REQUIRE(logger.messages.size() == 3);
    REQUIRE(logger.messages[0] == "MessageProcessor processing input: one");
    REQUIRE(logger.messages[1] == "MessageProcessor processing input: two");
    REQUIRE(logger.messages[2] == "MessageProcessor processing input: ");
}