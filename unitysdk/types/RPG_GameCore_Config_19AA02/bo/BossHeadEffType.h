#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BossHeadEffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25846u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BossHeadEffType : ::System::Int32 {
    Normal = 0,
    SamBurning = 1,
    DarkSamBurning = 2,
    StageInvasion = 3,
};
static_assert(sizeof(BossHeadEffType) == 0x4, "BossHeadEffType enum size mismatch");
} // namespace RPG::GameCore
