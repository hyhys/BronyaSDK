#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NGNEABMIKBH__RaidTargetStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75065u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NGNEABMIKBH__RaidTargetStatus : ::System::Int32 {
    Invalid = 0,
    Progress = 1,
    Succeed = 2,
    Fail = 3,
    Count = 4,
};
static_assert(sizeof(NGNEABMIKBH__RaidTargetStatus) == 0x4, "NGNEABMIKBH__RaidTargetStatus enum size mismatch");
