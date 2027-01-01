#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightRoleChangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68090u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightRoleChangeType : ::System::Int32 {
    HeroPathChange = 0,
    HeroPathChangeToMemory = 1,
    RarityChange = 2,
    RoleChange = 3,
    AhaSevenCost = 4,
};
static_assert(sizeof(GridFightRoleChangeType) == 0x4, "GridFightRoleChangeType enum size mismatch");
} // namespace RPG::Client
