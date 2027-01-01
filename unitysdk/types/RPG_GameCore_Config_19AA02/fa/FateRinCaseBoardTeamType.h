#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinCaseBoardTeamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10847u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinCaseBoardTeamType : ::System::Int32 {
    None = 0,
    TrailblazerRin = 1,
    ArcherGilgamesh = 2,
    Saber = 3,
    Lancer = 4,
    Rider = 5,
    Caster = 6,
    Assassin = 7,
    Berserker = 8,
    SingleAshveil = 9,
    ArcherIshtar = 10,
};
static_assert(sizeof(FateRinCaseBoardTeamType) == 0x4, "FateRinCaseBoardTeamType enum size mismatch");
} // namespace RPG::GameCore
