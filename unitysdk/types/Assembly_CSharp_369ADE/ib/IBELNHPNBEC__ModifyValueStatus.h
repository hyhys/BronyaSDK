#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IBELNHPNBEC__ModifyValueStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74769u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IBELNHPNBEC__ModifyValueStatus : ::System::Int32 {
    Null = 0,
    Hide = 1,
    Show = 2,
    FadeOut = 3,
};
static_assert(sizeof(IBELNHPNBEC__ModifyValueStatus) == 0x4, "IBELNHPNBEC__ModifyValueStatus enum size mismatch");
