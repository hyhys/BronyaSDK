#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExVoicePool__TimeStretchConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41710u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reserved = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExVoicePool__TimeStretchConfig_TypeDefinitionIndex = 41710u;
#pragma pack(push, 1)
struct CriAtomExVoicePool__TimeStretchConfig {
    ::System::Int32 reserved; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExVoicePool__TimeStretchConfig) == 0x4, "CriAtomExVoicePool__TimeStretchConfig size mismatch");
static_assert(offsetof(CriAtomExVoicePool__TimeStretchConfig, reserved) == 0x0, "CriAtomExVoicePool__TimeStretchConfig.reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
