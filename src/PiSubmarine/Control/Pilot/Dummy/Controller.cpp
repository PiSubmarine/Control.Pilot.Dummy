#include "PiSubmarine/Control/Pilot/Dummy/Controller.h"

namespace PiSubmarine::Control::Pilot::Dummy
{
    Error::Api::Result<void> Controller::SetActive(const bool active)
    {
        m_IsActive = active;
        return {};
    }

    Error::Api::Result<void> Controller::SetInput(const Api::Input& input)
    {
        static_cast<void>(input);
        return {};
    }

    Error::Api::Result<void> Controller::Step(
        const std::chrono::nanoseconds& uptime,
        const std::chrono::nanoseconds& deltaTime)
    {
        static_cast<void>(uptime);
        static_cast<void>(deltaTime);
        static_cast<void>(m_IsActive);

        return {};
    }
}
