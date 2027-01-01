#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkAudioDeviceState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46617u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkAudioDeviceState : ::System::Int32 {
    AkDeviceState_Unknown = 0,
    AkDeviceState_Active = 1,
    AkDeviceState_Disabled = 2,
    AkDeviceState_NotPresent = 4,
    AkDeviceState_Unplugged = 8,
    AkDeviceState_All = 15,
};
static_assert(sizeof(AkAudioDeviceState) == 0x4, "AkAudioDeviceState enum size mismatch");
