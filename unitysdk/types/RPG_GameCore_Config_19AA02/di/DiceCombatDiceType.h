#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatDiceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10840u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatDiceType : ::System::Int32 {
    D4 = 1,
    D6 = 2,
    D8 = 3,
    D12 = 4,
};
static_assert(sizeof(DiceCombatDiceType) == 0x4, "DiceCombatDiceType enum size mismatch");
} // namespace RPG::GameCore
