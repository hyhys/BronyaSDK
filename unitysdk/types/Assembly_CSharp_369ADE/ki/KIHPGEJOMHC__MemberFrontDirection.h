#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KIHPGEJOMHC__MemberFrontDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55376u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KIHPGEJOMHC__MemberFrontDirection : ::System::Int32 {
    PrimaryToReference = 0,
    ReferenceToPrimary = 1,
};
static_assert(sizeof(KIHPGEJOMHC__MemberFrontDirection) == 0x4, "KIHPGEJOMHC__MemberFrontDirection enum size mismatch");
