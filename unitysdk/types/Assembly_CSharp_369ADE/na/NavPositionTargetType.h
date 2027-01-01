#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct NavPositionTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77964u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavPositionTargetType : ::System::Int32 {
    None = 0,
    Anchor = 1,
    Prop = 2,
    Npc = 3,
    District = 4,
    Entity = 5,
    All = 6,
};
static_assert(sizeof(NavPositionTargetType) == 0x4, "NavPositionTargetType enum size mismatch");
} // namespace RPG::Client::NavMap
