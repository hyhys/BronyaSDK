#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingCardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11389u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingCardType : ::System::Int32 {
    None = 0,
    Soldier = 1,
    Building = 2,
    Magic = 3,
    Enchant = 4,
};
static_assert(sizeof(ChenLingCardType) == 0x4, "ChenLingCardType enum size mismatch");
} // namespace RPG::GameCore
