#include <catch2/catch_test_macros.hpp>

#include "text_formatter.hpp"

TEST_CASE("TextFormatter formats normal input", "[text_formatter]")
{
    starter_app::text_formatter::TextFormatter formatter;

    const std::string result = formatter.format("test");

    REQUIRE(result == "Processed: test");
}

TEST_CASE("TextFormatter formats empty input", "[text_formatter]")
{
    starter_app::text_formatter::TextFormatter formatter;

    const std::string result = formatter.format("");

    REQUIRE(result == "Processed: ");
}

TEST_CASE("TextFormatter formats whitespace-only input", "[text_formatter]")
{
    starter_app::text_formatter::TextFormatter formatter;

    const std::string result = formatter.format("   ");

    REQUIRE(result == "Processed:    ");
}

TEST_CASE("TextFormatter preserves punctuation", "[text_formatter]")
{
    starter_app::text_formatter::TextFormatter formatter;

    const std::string result = formatter.format("hello, world!");

    REQUIRE(result == "Processed: hello, world!");
}

TEST_CASE("TextFormatter supports repeated calls", "[text_formatter]")
{
    starter_app::text_formatter::TextFormatter formatter;

    REQUIRE(formatter.format("one") == "Processed: one");
    REQUIRE(formatter.format("two") == "Processed: two");
    REQUIRE(formatter.format("") == "Processed: ");
}