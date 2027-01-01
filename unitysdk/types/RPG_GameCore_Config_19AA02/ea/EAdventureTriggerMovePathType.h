#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdventureTriggerMovePathType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25700u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdventureTriggerMovePathType : ::System::Int32 {
    PathWay = 0,
    LevelCurve = 1,
};
static_assert(sizeof(EAdventureTriggerMovePathType) == 0x4, "EAdventureTriggerMovePathType enum size mismatch");
} // namespace RPG::GameCore
