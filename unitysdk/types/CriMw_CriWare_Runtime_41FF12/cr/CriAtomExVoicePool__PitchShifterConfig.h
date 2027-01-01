#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExVoicePool__PitchShifterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41708u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mode = 0x0u;
    static constexpr ::std::size_t kField_windowSize = 0x4u;
    static constexpr ::std::size_t kField_overlapTimes = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExVoicePool__PitchShifterConfig_TypeDefinitionIndex = 41708u;
#pragma pack(push, 1)
struct CriAtomExVoicePool__PitchShifterConfig {
    ::System::Int32 mode; // 0x0
    ::System::Int32 windowSize; // 0x4
    ::System::Int32 overlapTimes; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExVoicePool__PitchShifterConfig) == 0xC, "CriAtomExVoicePool__PitchShifterConfig size mismatch");
static_assert(offsetof(CriAtomExVoicePool__PitchShifterConfig, mode) == 0x0, "CriAtomExVoicePool__PitchShifterConfig.mode offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__PitchShifterConfig, windowSize) == 0x4, "CriAtomExVoicePool__PitchShifterConfig.windowSize offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__PitchShifterConfig, overlapTimes) == 0x8, "CriAtomExVoicePool__PitchShifterConfig.overlapTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
