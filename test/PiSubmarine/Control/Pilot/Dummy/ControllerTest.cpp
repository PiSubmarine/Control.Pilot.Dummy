#include <gtest/gtest.h>

#include "PiSubmarine/Control/Pilot/Dummy/Controller.h"

namespace PiSubmarine::Control::Pilot::Dummy
{
    namespace
    {
        [[nodiscard]] Api::Input MakeInput()
        {
            return Api::Input{};
        }
    }

    TEST(ControllerTest, SetActiveReturnsSuccess)
    {
        Controller controller;

        EXPECT_TRUE(controller.SetActive(true).has_value());
        EXPECT_TRUE(controller.SetActive(false).has_value());
    }

    TEST(ControllerTest, SetInputReturnsSuccessAndDiscardsInput)
    {
        Controller controller;

        EXPECT_TRUE(controller.SetInput(MakeInput()).has_value());
    }

    TEST(ControllerTest, StepReturnsSuccessWhileInactiveAndActive)
    {
        Controller controller;

        EXPECT_TRUE(controller.Step(
            std::chrono::nanoseconds(std::chrono::milliseconds(100)),
            std::chrono::nanoseconds(std::chrono::milliseconds(10))).has_value());

        ASSERT_TRUE(controller.SetActive(true).has_value());

        EXPECT_TRUE(controller.Step(
            std::chrono::nanoseconds(std::chrono::milliseconds(110)),
            std::chrono::nanoseconds(std::chrono::milliseconds(10))).has_value());
    }
}
