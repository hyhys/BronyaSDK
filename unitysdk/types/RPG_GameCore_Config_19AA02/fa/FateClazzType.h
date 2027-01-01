#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateClazzType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11894u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateClazzType : ::System::Int32 {
    None = 0,
    Saber = 1,
    Archer = 2,
    Lancer = 3,
    Rider = 4,
    Caster = 5,
    Assassin = 6,
    Berserker = 7,
    Player = 8,
};
static_assert(sizeof(FateClazzType) == 0x4, "FateClazzType enum size mismatch");
} // namespace RPG::GameCore
