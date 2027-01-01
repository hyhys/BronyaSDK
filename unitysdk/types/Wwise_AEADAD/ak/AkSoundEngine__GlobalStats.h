#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkSoundEngine__GlobalStats_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46705u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Used = 0x0u;
    static constexpr ::std::size_t kField_DeviceUsed = 0x8u;
    static constexpr ::std::size_t kField_Reserved = 0x10u;
    static constexpr ::std::size_t kField_Max = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkSoundEngine__GlobalStats_TypeDefinitionIndex = 46705u;
#pragma pack(push, 1)
struct AkSoundEngine__GlobalStats {
    ::System::UInt64 Used; // 0x0
    ::System::UInt64 DeviceUsed; // 0x8
    ::System::UInt64 Reserved; // 0x10
    ::System::UInt64 Max; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkSoundEngine__GlobalStats) == 0x20, "AkSoundEngine__GlobalStats size mismatch");
static_assert(offsetof(AkSoundEngine__GlobalStats, Used) == 0x0, "AkSoundEngine__GlobalStats.Used offset mismatch");
static_assert(offsetof(AkSoundEngine__GlobalStats, DeviceUsed) == 0x8, "AkSoundEngine__GlobalStats.DeviceUsed offset mismatch");
static_assert(offsetof(AkSoundEngine__GlobalStats, Reserved) == 0x10, "AkSoundEngine__GlobalStats.Reserved offset mismatch");
static_assert(offsetof(AkSoundEngine__GlobalStats, Max) == 0x18, "AkSoundEngine__GlobalStats.Max offset mismatch");
UNITYSDK_DIAG_POP
