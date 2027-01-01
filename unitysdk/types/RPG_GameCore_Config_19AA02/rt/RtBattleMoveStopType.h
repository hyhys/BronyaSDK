#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtBattleMoveStopType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25938u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtBattleMoveStopType : ::System::Int32 {
    FixedDistance = 0,
    SkillCastDistance = 1,
};
static_assert(sizeof(RtBattleMoveStopType) == 0x4, "RtBattleMoveStopType enum size mismatch");
} // namespace RPG::GameCore
