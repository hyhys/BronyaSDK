#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleEndReasonType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25873u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleEndReasonType : ::System::Int32 {
    None = 0,
    AllDie = 1,
    TimeLimit = 2,
};
static_assert(sizeof(BattleEndReasonType) == 0x4, "BattleEndReasonType enum size mismatch");
} // namespace RPG::GameCore
