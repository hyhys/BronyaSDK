#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CustomAdditionalLightData__CustomLightStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39301u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomAdditionalLightData__CustomLightStatus : ::System::Int32 {
    Off = 0,
    On = 1,
    FadeOut = 2,
    FadeIn = 3,
};
static_assert(sizeof(CustomAdditionalLightData__CustomLightStatus) == 0x4, "CustomAdditionalLightData__CustomLightStatus enum size mismatch");
} // namespace RPG::CustomRP
