#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatIgnoreDefendPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16574u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatIgnoreDefendPointType : ::System::Int32 {
    None = 0,
    All = 1,
    Partial = 2,
};
static_assert(sizeof(DiceCombatIgnoreDefendPointType) == 0x4, "DiceCombatIgnoreDefendPointType enum size mismatch");
} // namespace RPG::GameCore
