#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExVoicePool__TimeStretchConfig.h"

namespace CriWare {
namespace offsets {
struct CriAtomExVoicePool__ExTimeStretchConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41711u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_numDsp = 0x0u;
    static constexpr ::std::size_t kField_maxChannels = 0x4u;
    static constexpr ::std::size_t kField_maxSamplingRate = 0x8u;
    static constexpr ::std::size_t kField_config = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExVoicePool__ExTimeStretchConfig_TypeDefinitionIndex = 41711u;
#pragma pack(push, 1)
struct CriAtomExVoicePool__ExTimeStretchConfig {
    ::System::Int32 numDsp; // 0x0
    ::System::Int32 maxChannels; // 0x4
    ::System::Int32 maxSamplingRate; // 0x8
    ::CriWare::CriAtomExVoicePool__TimeStretchConfig config; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExVoicePool__ExTimeStretchConfig) == 0x10, "CriAtomExVoicePool__ExTimeStretchConfig size mismatch");
static_assert(offsetof(CriAtomExVoicePool__ExTimeStretchConfig, numDsp) == 0x0, "CriAtomExVoicePool__ExTimeStretchConfig.numDsp offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__ExTimeStretchConfig, maxChannels) == 0x4, "CriAtomExVoicePool__ExTimeStretchConfig.maxChannels offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__ExTimeStretchConfig, maxSamplingRate) == 0x8, "CriAtomExVoicePool__ExTimeStretchConfig.maxSamplingRate offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__ExTimeStretchConfig, config) == 0xC, "CriAtomExVoicePool__ExTimeStretchConfig.config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
