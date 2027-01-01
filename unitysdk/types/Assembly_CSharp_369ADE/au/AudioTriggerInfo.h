#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AudioTriggerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49392u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShouldTrigger = 0x0u;
    static constexpr ::std::size_t kField_SignalValue = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioTriggerInfo_TypeDefinitionIndex = 49392u;
#pragma pack(push, 1)
struct AudioTriggerInfo {
    ::System::Boolean ShouldTrigger; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single SignalValue; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioTriggerInfo) == 0x8, "AudioTriggerInfo size mismatch");
static_assert(offsetof(AudioTriggerInfo, ShouldTrigger) == 0x0, "AudioTriggerInfo.ShouldTrigger offset mismatch");
static_assert(offsetof(AudioTriggerInfo, SignalValue) == 0x4, "AudioTriggerInfo.SignalValue offset mismatch");
UNITYSDK_DIAG_POP
