#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RealityShowBuffUpType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12754u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RealityShowBuffUpType : ::System::Int32 {
    wave = 1,
    ShieldBreak = 2,
};
static_assert(sizeof(RealityShowBuffUpType) == 0x4, "RealityShowBuffUpType enum size mismatch");
} // namespace RPG::GameCore
