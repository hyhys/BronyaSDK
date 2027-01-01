#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkQueryRTPCValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46683u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkQueryRTPCValue : ::System::Int32 {
    RTPCValue_Default = 0,
    RTPCValue_Global = 1,
    RTPCValue_GameObject = 2,
    RTPCValue_PlayingID = 3,
    RTPCValue_Unavailable = 4,
};
static_assert(sizeof(AkQueryRTPCValue) == 0x4, "AkQueryRTPCValue enum size mismatch");
