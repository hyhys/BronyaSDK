#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HBFIBDGJLHE__EIntersectionSignRuleExecuteType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88423u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HBFIBDGJLHE__EIntersectionSignRuleExecuteType : ::System::Int32 {
    AllOpen = 0,
    ClosePedestrian = 1,
    WarningIntersection = 2,
};
static_assert(sizeof(HBFIBDGJLHE__EIntersectionSignRuleExecuteType) == 0x4, "HBFIBDGJLHE__EIntersectionSignRuleExecuteType enum size mismatch");
