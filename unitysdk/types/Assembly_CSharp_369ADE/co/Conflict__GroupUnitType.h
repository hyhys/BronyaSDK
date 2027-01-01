#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Conflict__GroupUnitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49027u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Conflict__GroupUnitType : ::System::Int32 {
    Unknown = 0,
    MissionGroup = 1,
    NormalNPC = 2,
    PatchGroup = 3,
    NormalGroup = 4,
    OtherFloorMissionGroup = 5,
    OtherFloorNormalNpc = 6,
};
static_assert(sizeof(Conflict__GroupUnitType) == 0x4, "Conflict__GroupUnitType enum size mismatch");
