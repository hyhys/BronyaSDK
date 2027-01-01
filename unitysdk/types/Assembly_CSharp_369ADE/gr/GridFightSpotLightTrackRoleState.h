#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightTrackRoleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68177u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightSpotLightTrackRoleState : ::System::Int32 {
    NotObtained = 0,
    Obtained = 1,
};
static_assert(sizeof(GridFightSpotLightTrackRoleState) == 0x4, "GridFightSpotLightTrackRoleState enum size mismatch");
} // namespace RPG::Client
