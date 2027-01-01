#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleCollegeData__BattleCollegeStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65491u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleCollegeData__BattleCollegeStatus : ::System::Int32 {
    Unknown = 0,
    Locked = 1,
    Available = 2,
    Finish = 3,
};
static_assert(sizeof(BattleCollegeData__BattleCollegeStatus) == 0x4, "BattleCollegeData__BattleCollegeStatus enum size mismatch");
} // namespace RPG::Client
