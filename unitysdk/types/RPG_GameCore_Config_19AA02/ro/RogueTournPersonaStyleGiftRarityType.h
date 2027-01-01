#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTournPersonaStyleGiftRarityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10930u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaStyleGiftRarityType : ::System::Int32 {
    None = 0,
    Common = 1,
    Rare = 2,
    Epic = 3,
    Core = 4,
};
static_assert(sizeof(RogueTournPersonaStyleGiftRarityType) == 0x4, "RogueTournPersonaStyleGiftRarityType enum size mismatch");
} // namespace RPG::GameCore
