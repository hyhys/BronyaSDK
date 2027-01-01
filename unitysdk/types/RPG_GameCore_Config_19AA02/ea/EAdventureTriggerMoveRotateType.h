#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdventureTriggerMoveRotateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25702u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdventureTriggerMoveRotateType : ::System::Int32 {
    Auto = 0,
    FollowPathYaw = 1,
};
static_assert(sizeof(EAdventureTriggerMoveRotateType) == 0x4, "EAdventureTriggerMoveRotateType enum size mismatch");
} // namespace RPG::GameCore
