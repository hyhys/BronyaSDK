#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KIHPGEJOMHC__MemberFrontApproach_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55375u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KIHPGEJOMHC__MemberFrontApproach : ::System::Int32 {
    None = 0,
    Front = 1,
    Left = 2,
    Right = 4,
};
static_assert(sizeof(KIHPGEJOMHC__MemberFrontApproach) == 0x4, "KIHPGEJOMHC__MemberFrontApproach enum size mismatch");
