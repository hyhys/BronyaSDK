#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageDynamicLightBoxBehavior__FormationmapType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74146u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageDynamicLightBoxBehavior__FormationmapType : ::System::Int32 {
    Yellow = 0,
    Colorful = 1,
};
static_assert(sizeof(StageDynamicLightBoxBehavior__FormationmapType) == 0x4, "StageDynamicLightBoxBehavior__FormationmapType enum size mismatch");
} // namespace RPG::Client
