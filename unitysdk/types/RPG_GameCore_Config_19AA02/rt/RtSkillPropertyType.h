#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtSkillPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18455u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtSkillPropertyType : ::System::Int32 {
    None = 0,
    CDBase = 1,
    CDAddRatio = 2,
    CDDelta = 3,
    CD = 4,
    CastDistance = 5,
    CDLeft = 6,
    Count = 7,
};
static_assert(sizeof(RtSkillPropertyType) == 0x4, "RtSkillPropertyType enum size mismatch");
} // namespace RPG::GameCore
