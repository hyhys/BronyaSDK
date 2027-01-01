#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetFetchAdvMonsterFetchType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25928u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetFetchAdvMonsterFetchType : ::System::Int32 {
    Owner = 0,
    SingleByMonsterKey = 1,
    SingleByMonsterID = 2,
    SingleByOwnerGroupAndID = 3,
    MultiByMonsterKey = 4,
    MultiByMonsterID = 5,
    MultiByOwnerGroup = 6,
};
static_assert(sizeof(TargetFetchAdvMonsterFetchType) == 0x4, "TargetFetchAdvMonsterFetchType enum size mismatch");
} // namespace RPG::GameCore
