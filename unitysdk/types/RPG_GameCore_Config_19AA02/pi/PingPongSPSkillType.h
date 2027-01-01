#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PingPongSPSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17763u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PingPongSPSkillType : ::System::Int32 {
    None = 0,
    Fire = 1,
    Ice = 2,
    Lighting = 3,
};
static_assert(sizeof(PingPongSPSkillType) == 0x4, "PingPongSPSkillType enum size mismatch");
} // namespace RPG::GameCore
