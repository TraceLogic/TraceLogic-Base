#include <catch2/catch_test_macros.hpp>

#include "starterkit/message_processor/message_processor.hpp"
#include "starterkit/mock_logger.hpp"

TEST_CASE("MessageProcessor processes normal input and logs once", "[message_processor]")
{
    starterkit::MockLogger logger;
    starterkit::message_processor::MessageProcessor processor(logger);

    const std::string result = processor.process("abc");

    REQUIRE(result == "Output: abc");
    REQUIRE(logger.messages.size() == 1);
    REQUIRE(logger.messages[0] == "MessageProcessor processing input: abc");
}
