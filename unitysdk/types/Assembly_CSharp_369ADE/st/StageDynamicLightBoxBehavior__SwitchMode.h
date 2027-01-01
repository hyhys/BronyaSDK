#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageDynamicLightBoxBehavior__SwitchMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74145u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageDynamicLightBoxBehavior__SwitchMode : ::System::Int32 {
    Off = 0,
    Last = -1,
    Next = 1,
};
static_assert(sizeof(StageDynamicLightBoxBehavior__SwitchMode) == 0x4, "StageDynamicLightBoxBehavior__SwitchMode enum size mismatch");
} // namespace RPG::Client
