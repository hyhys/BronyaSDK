#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageDynamicLightBoxBehavior__FormationAdaptiveMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74143u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageDynamicLightBoxBehavior__FormationAdaptiveMode : ::System::Int32 {
    None = 0,
    Head = 1,
    Tril = 2,
    Center = 3,
    Uniform = 4,
};
static_assert(sizeof(StageDynamicLightBoxBehavior__FormationAdaptiveMode) == 0x4, "StageDynamicLightBoxBehavior__FormationAdaptiveMode enum size mismatch");
} // namespace RPG::Client
