#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatCollectionPageParam__TabType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79694u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatCollectionPageParam__TabType : ::System::Int32 {
    None = 0,
    Card = 1,
    Dice = 2,
};
static_assert(sizeof(DiceCombatCollectionPageParam__TabType) == 0x4, "DiceCombatCollectionPageParam__TabType enum size mismatch");
} // namespace RPG::Client::DiceCombat
