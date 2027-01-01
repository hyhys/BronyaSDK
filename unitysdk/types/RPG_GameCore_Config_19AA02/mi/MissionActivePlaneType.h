#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionActivePlaneType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19795u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionActivePlaneType : ::System::Int32 {
    Default = 0,
    AllFloor = 1,
    SpecifiedPlaneType = 2,
};
static_assert(sizeof(MissionActivePlaneType) == 0x4, "MissionActivePlaneType enum size mismatch");
} // namespace RPG::GameCore
