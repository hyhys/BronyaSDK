#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatAnchorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11638u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatAnchorType : ::System::Int32 {
    None = 0,
    TargetSide = 1,
    TargetHeadIcon = 2,
    Manual = 3,
};
static_assert(sizeof(DiceCombatAnchorType) == 0x4, "DiceCombatAnchorType enum size mismatch");
} // namespace RPG::GameCore
