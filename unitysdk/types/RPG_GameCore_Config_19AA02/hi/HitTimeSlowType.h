#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HitTimeSlowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18998u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HitTimeSlowType : ::System::Int32 {
    None = 0,
    Puncture = 1,
    Slash = 2,
    Impact = 3,
};
static_assert(sizeof(HitTimeSlowType) == 0x4, "HitTimeSlowType enum size mismatch");
} // namespace RPG::GameCore
