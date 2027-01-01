#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageDynamicLightBoxBehavior__Layout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74144u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageDynamicLightBoxBehavior__Layout : ::System::Int32 {
    Obverse = 0,
    Reverse = 1,
    Alternate = 2,
};
static_assert(sizeof(StageDynamicLightBoxBehavior__Layout) == 0x4, "StageDynamicLightBoxBehavior__Layout enum size mismatch");
} // namespace RPG::Client
