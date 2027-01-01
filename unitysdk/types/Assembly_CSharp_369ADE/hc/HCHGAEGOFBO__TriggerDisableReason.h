#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HCHGAEGOFBO__TriggerDisableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59820u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HCHGAEGOFBO__TriggerDisableReason : ::System::Int32 {
    Default = 1,
    Hide = 2,
    FadeOut = 4,
    ImmediateHidden = 8,
};
static_assert(sizeof(HCHGAEGOFBO__TriggerDisableReason) == 0x4, "HCHGAEGOFBO__TriggerDisableReason enum size mismatch");
