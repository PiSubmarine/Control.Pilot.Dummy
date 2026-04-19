#pragma once

#include "PiSubmarine/Control/Pilot/Api/IController.h"

namespace PiSubmarine::Control::Pilot::Dummy
{
    class Controller final : public Api::IController
    {
    public:
        // Not thread-safe. Intended to be used from the single control thread.
        [[nodiscard]] Error::Api::Result<void> SetActive(bool active) override;
        [[nodiscard]] Error::Api::Result<void> SetInput(const Api::Input& input) override;
        [[nodiscard]] Error::Api::Result<void> Step(
            const std::chrono::nanoseconds& uptime,
            const std::chrono::nanoseconds& deltaTime) override;

    private:
        bool m_IsActive = false;
    };
}
