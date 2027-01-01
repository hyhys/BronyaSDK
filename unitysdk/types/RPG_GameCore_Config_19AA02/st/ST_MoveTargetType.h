#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ST_MoveTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25582u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_MoveTargetType : ::System::Int32 {
    LocalPlayer = 0,
    LocalTarget = 1,
    AwardTarget = 2,
    NotifyTarget = 3,
    Instigator = 4,
    DetectedNPCMonster = 5,
};
static_assert(sizeof(ST_MoveTargetType) == 0x4, "ST_MoveTargetType enum size mismatch");
} // namespace RPG::GameCore
