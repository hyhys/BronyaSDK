#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingEffectHintKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82626u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingEffectHintKind : ::System::Int32 {
    Break = 0,
    InstantKill = 1,
    Stun = 2,
    ArmorPierce = 3,
    Skill = 4,
};
static_assert(sizeof(BangbooVsChenlingEffectHintKind) == 0x4, "BangbooVsChenlingEffectHintKind enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
