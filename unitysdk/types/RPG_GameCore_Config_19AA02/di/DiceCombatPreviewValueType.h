#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatPreviewValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16663u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatPreviewValueType : ::System::Int32 {
    Attack = 0,
    Defense = 1,
    Heal = 2,
};
static_assert(sizeof(DiceCombatPreviewValueType) == 0x4, "DiceCombatPreviewValueType enum size mismatch");
} // namespace RPG::GameCore
