#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleTargetStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleTargetStatus : ::System::Int32 {
    None = 0,
    Progress = 1,
    Succeed = 2,
    Fail = 3,
};
static_assert(sizeof(BattleTargetStatus) == 0x4, "BattleTargetStatus enum size mismatch");
} // namespace RPG::Client
