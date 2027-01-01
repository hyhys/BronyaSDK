#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationSpotLightFilter__RoleFilterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67423u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightGameFormationSpotLightFilter__RoleFilterType : ::System::Int32 {
    None = 0,
    Suitable = 1,
    AllRoles = 2,
    Unsuitable = 3,
};
static_assert(sizeof(GridFightGameFormationSpotLightFilter__RoleFilterType) == 0x4, "GridFightGameFormationSpotLightFilter__RoleFilterType enum size mismatch");
} // namespace RPG::Client
