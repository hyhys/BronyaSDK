#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinActionIntentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10849u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinActionIntentType : ::System::Int32 {
    None = 0,
    Attack = 1,
    Defence = 2,
    Buff = 3,
    Debuff = 4,
    PowerAttack = 5,
    Charge = 6,
    Heal = 7,
};
static_assert(sizeof(FateRinActionIntentType) == 0x4, "FateRinActionIntentType enum size mismatch");
} // namespace RPG::GameCore
