#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExVoicePool__PitchShifterConfig.h"

namespace CriWare {
namespace offsets {
struct CriAtomExVoicePool__ExPitchShifterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41709u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_numDsp = 0x0u;
    static constexpr ::std::size_t kField_maxChannels = 0x4u;
    static constexpr ::std::size_t kField_maxSamplingRate = 0x8u;
    static constexpr ::std::size_t kField_config = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExVoicePool__ExPitchShifterConfig_TypeDefinitionIndex = 41709u;
#pragma pack(push, 1)
struct CriAtomExVoicePool__ExPitchShifterConfig {
    ::System::Int32 numDsp; // 0x0
    ::System::Int32 maxChannels; // 0x4
    ::System::Int32 maxSamplingRate; // 0x8
    ::CriWare::CriAtomExVoicePool__PitchShifterConfig config; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExVoicePool__ExPitchShifterConfig) == 0x18, "CriAtomExVoicePool__ExPitchShifterConfig size mismatch");
static_assert(offsetof(CriAtomExVoicePool__ExPitchShifterConfig, numDsp) == 0x0, "CriAtomExVoicePool__ExPitchShifterConfig.numDsp offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__ExPitchShifterConfig, maxChannels) == 0x4, "CriAtomExVoicePool__ExPitchShifterConfig.maxChannels offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__ExPitchShifterConfig, maxSamplingRate) == 0x8, "CriAtomExVoicePool__ExPitchShifterConfig.maxSamplingRate offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__ExPitchShifterConfig, config) == 0xC, "CriAtomExVoicePool__ExPitchShifterConfig.config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
