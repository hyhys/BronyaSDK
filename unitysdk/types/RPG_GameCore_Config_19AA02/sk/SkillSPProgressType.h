#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillSPProgressType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18957u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillSPProgressType : ::System::Int32 {
    Normal = 0,
    Dot = 1,
    ExtraProgress = 2,
    WithInnerPie = 3,
    Discrete = 4,
    Acheron = 5,
    FireFly = 6,
    Feixiao = 7,
    Castorice = 8,
    Saber = 9,
    Phainon = 10,
    SilverWolf999 = 11,
    Cyrene = 12,
    HimekoNova = 13,
    AsatPramadBomb = 14,
    Nihilux = 15,
};
static_assert(sizeof(SkillSPProgressType) == 0x4, "SkillSPProgressType enum size mismatch");
} // namespace RPG::GameCore
