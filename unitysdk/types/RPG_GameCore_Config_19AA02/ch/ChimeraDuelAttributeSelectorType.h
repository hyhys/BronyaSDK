#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelAttributeSelectorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16423u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelAttributeSelectorType : ::System::Int32 {
    None = 0,
    Attack = 1,
    HP = 2,
    Status = 3,
    Probability = 4,
    InitialAttack = 5,
    InitialHP = 6,
    Rarity = 7,
    GainedExp = 8,
    ChimeraID = 9,
    UniqueID = 10,
};
static_assert(sizeof(ChimeraDuelAttributeSelectorType) == 0x4, "ChimeraDuelAttributeSelectorType enum size mismatch");
} // namespace RPG::GameCore
