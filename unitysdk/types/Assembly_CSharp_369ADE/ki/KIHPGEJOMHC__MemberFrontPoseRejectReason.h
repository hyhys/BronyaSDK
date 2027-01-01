#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KIHPGEJOMHC__MemberFrontPoseRejectReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55378u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KIHPGEJOMHC__MemberFrontPoseRejectReason : ::System::Int32 {
    None = 0,
    InvalidRuntimeData = 1,
    Overlapping = 2,
    PositionOutOfTolerance = 3,
    MoverFacingOutOfTolerance = 4,
    ClearanceBlocked = 5,
};
static_assert(sizeof(KIHPGEJOMHC__MemberFrontPoseRejectReason) == 0x4, "KIHPGEJOMHC__MemberFrontPoseRejectReason enum size mismatch");
