#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkSpeakerPanningType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46693u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkSpeakerPanningType : ::System::Int32 {
    AK_DirectSpeakerAssignment = 0,
    AK_BalanceFadeHeight = 1,
};
static_assert(sizeof(AkSpeakerPanningType) == 0x4, "AkSpeakerPanningType enum size mismatch");
