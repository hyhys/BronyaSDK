#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EvolveBuildGearResonanceEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66402u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildGearResonanceEffectType : ::System::Int32 {
    None = 0,
    LeftRight = 1,
    Up = 2,
    Down = 3,
};
static_assert(sizeof(EvolveBuildGearResonanceEffectType) == 0x4, "EvolveBuildGearResonanceEffectType enum size mismatch");
} // namespace RPG::Client
