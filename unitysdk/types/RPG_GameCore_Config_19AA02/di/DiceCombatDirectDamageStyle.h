#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatDirectDamageStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16577u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatDirectDamageStyle : ::System::Int32 {
    Default = 0,
    Poison = 1,
};
static_assert(sizeof(DiceCombatDirectDamageStyle) == 0x4, "DiceCombatDirectDamageStyle enum size mismatch");
} // namespace RPG::GameCore
