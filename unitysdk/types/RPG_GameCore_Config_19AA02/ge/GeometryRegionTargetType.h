#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GeometryRegionTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10818u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GeometryRegionTargetType : ::System::Int32 {
    LocalPlayer = 1,
    FakeAvatarLocalPlayer = 2,
    TeamMemberLocalPlayer = 3,
    SingleNpc = 4,
};
static_assert(sizeof(GeometryRegionTargetType) == 0x4, "GeometryRegionTargetType enum size mismatch");
} // namespace RPG::GameCore
