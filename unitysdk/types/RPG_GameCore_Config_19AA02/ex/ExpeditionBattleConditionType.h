#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11865u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionBattleConditionType : ::System::Int32 {
    None = 0,
    GreaterEqual = 1,
    LessEqual = 2,
};
static_assert(sizeof(ExpeditionBattleConditionType) == 0x4, "ExpeditionBattleConditionType enum size mismatch");
} // namespace RPG::GameCore
