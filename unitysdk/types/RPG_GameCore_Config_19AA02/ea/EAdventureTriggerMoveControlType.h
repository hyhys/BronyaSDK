#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdventureTriggerMoveControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25701u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdventureTriggerMoveControlType : ::System::Int32 {
    Auto = 0,
    ByInput = 1,
};
static_assert(sizeof(EAdventureTriggerMoveControlType) == 0x4, "EAdventureTriggerMoveControlType enum size mismatch");
} // namespace RPG::GameCore
