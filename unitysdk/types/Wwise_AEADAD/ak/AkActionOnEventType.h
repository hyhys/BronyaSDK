#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkActionOnEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46616u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkActionOnEventType : ::System::Int32 {
    AkActionOnEventType_Stop = 0,
    AkActionOnEventType_Pause = 1,
    AkActionOnEventType_Resume = 2,
    AkActionOnEventType_Break = 3,
    AkActionOnEventType_ReleaseEnvelope = 4,
};
static_assert(sizeof(AkActionOnEventType) == 0x4, "AkActionOnEventType enum size mismatch");
