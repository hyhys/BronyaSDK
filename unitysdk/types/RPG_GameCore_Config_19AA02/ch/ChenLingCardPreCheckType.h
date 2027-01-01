#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingCardPreCheckType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11396u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingCardPreCheckType : ::System::Int32 {
    Forbid = 0,
    Single = 1,
    SameID = 2,
    LevelMax = 3,
    EnhanceLevelMax = 4,
};
static_assert(sizeof(ChenLingCardPreCheckType) == 0x4, "ChenLingCardPreCheckType enum size mismatch");
} // namespace RPG::GameCore
