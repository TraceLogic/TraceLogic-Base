#pragma once

#include <string>

namespace starter_app::text_formatter
{

    class TextFormatter
    {
      public:
        [[nodiscard]] static auto format(const std::string& input) -> std::string;
    };

} // namespace starter_app::text_formatter