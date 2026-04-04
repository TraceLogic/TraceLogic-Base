#include "text_formatter.hpp"

namespace starter_app::text_formatter
{

    auto TextFormatter::format(const std::string& input) -> std::string
    {
        return "Processed: " + input;
    }

} // namespace starter_app::text_formatter