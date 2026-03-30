#include <catch2/catch_test_macros.hpp>

#include "starterkit/text_formatter/text_formatter.hpp"

TEST_CASE("TextFormatter formats normal input", "[text_formatter]")
{
    starterkit::text_formatter::TextFormatter formatter;

    const std::string result = formatter.format("test");

    REQUIRE(result == "Processed: test");
}
