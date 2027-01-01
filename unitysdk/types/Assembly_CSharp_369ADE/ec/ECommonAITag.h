#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ECommonAITag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56637u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECommonAITag : ::System::Byte {
    Undefined = 0u,
    DamageNeedAttack = 1u,
    DamageNeedDef = 2u,
    DamageNeedHp = 3u,
    DamageNeedNoCrit = 4u,
    DamageNeedCrit = 5u,
    DamageCarry = 6u,
    TotalPowerWeight = 7u,
};
static_assert(sizeof(ECommonAITag) == 0x1, "ECommonAITag enum size mismatch");
} // namespace RPG::GameCore
