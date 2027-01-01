#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GroupCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17953u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GroupCategory : ::System::Int32 {
    Normal = 0,
    Mission = 1,
    BattleProps = 2,
    BattleAudiences = 3,
    Custom = 4,
    System_ = 5,
    Atmosphere = 6,
};
static_assert(sizeof(GroupCategory) == 0x4, "GroupCategory enum size mismatch");
} // namespace RPG::GameCore
