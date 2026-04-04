#pragma once

#include <string>

namespace starter_app
{

    class ILogger
    {
      public:
        virtual ~ILogger() = default;
        virtual void log(const std::string& message) = 0;
    };

} // namespace starter_app