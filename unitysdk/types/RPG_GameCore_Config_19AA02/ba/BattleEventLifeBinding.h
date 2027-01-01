#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleEventLifeBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17124u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleEventLifeBinding : ::System::Int32 {
    None = 0,
    Caster = 1,
    OrignalCaster = 2,
};
static_assert(sizeof(BattleEventLifeBinding) == 0x4, "BattleEventLifeBinding enum size mismatch");
} // namespace RPG::GameCore
