#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceAttackDamageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86910u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengeTierceAttackDamageType : ::System::Int32 {
    Unknow = 0,
    Physical = 1,
    Fire = 2,
    Ice = 4,
    Thunder = 8,
    Wind = 16,
    Quantum = 32,
    Imaginary = 64,
    Heal = 128,
    AllType = 255,
};
static_assert(sizeof(ChallengeTierceAttackDamageType) == 0x4, "ChallengeTierceAttackDamageType enum size mismatch");
} // namespace RPG::Client::Challenge::Tierce
