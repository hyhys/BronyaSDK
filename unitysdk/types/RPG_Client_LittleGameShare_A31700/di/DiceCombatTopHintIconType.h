#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct DiceCombatTopHintIconType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38084u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatTopHintIconType : ::System::Int32 {
    None = 0,
    Aim = 1,
};
static_assert(sizeof(DiceCombatTopHintIconType) == 0x4, "DiceCombatTopHintIconType enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
