#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PetMarbleTitleValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14970u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetMarbleTitleValue : ::System::Int32 {
    None = 0,
    TotalDamage = 1,
    KillCount = 2,
    SpineDamage = 3,
    TakeDamage = 4,
    Heal = 5,
    IndirectDamage = 6,
    CollideTimes = 7,
    SingleActionDamage = 8,
};
static_assert(sizeof(PetMarbleTitleValue) == 0x4, "PetMarbleTitleValue enum size mismatch");
} // namespace RPG::GameCore
