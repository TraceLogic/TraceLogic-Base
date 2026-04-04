#pragma once

#include <string>

#include "starter_app/logger.hpp"

namespace starter_app::message_processor
{

    class MessageProcessor
    {
      public:
        explicit MessageProcessor(starter_app::ILogger& logger);

        [[nodiscard]] auto process(const std::string& input) const -> std::string;

      private:
        starter_app::ILogger& m_logger;
    };

} // namespace starter_app::message_processor