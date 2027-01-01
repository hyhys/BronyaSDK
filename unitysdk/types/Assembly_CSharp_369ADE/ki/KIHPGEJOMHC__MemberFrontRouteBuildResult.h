#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KIHPGEJOMHC__MemberFrontRouteBuildResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55377u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KIHPGEJOMHC__MemberFrontRouteBuildResult : ::System::Int32 {
    Built = 0,
    Exhausted = 1,
    InvalidRuntimeData = 2,
};
static_assert(sizeof(KIHPGEJOMHC__MemberFrontRouteBuildResult) == 0x4, "KIHPGEJOMHC__MemberFrontRouteBuildResult enum size mismatch");
