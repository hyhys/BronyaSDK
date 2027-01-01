#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AttackDamageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10711u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AttackDamageType : ::System::Int32 {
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
static_assert(sizeof(AttackDamageType) == 0x4, "AttackDamageType enum size mismatch");
} // namespace RPG::GameCore
