#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAsrRack__PlatformConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41551u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reserved = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAsrRack__PlatformConfig_TypeDefinitionIndex = 41551u;
#pragma pack(push, 1)
struct CriAtomExAsrRack__PlatformConfig {
    ::System::Byte reserved; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAsrRack__PlatformConfig) == 0x1, "CriAtomExAsrRack__PlatformConfig size mismatch");
static_assert(offsetof(CriAtomExAsrRack__PlatformConfig, reserved) == 0x0, "CriAtomExAsrRack__PlatformConfig.reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
