#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExVoicePool__PlayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41707u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxChannels = 0x0u;
    static constexpr ::std::size_t kField_maxSamplingRate = 0x4u;
    static constexpr ::std::size_t kField_streamingFlag = 0x8u;
    static constexpr ::std::size_t kField_soundRendererType = 0xCu;
    static constexpr ::std::size_t kField_decodeLatency = 0x10u;
    static constexpr ::std::size_t kField_context = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExVoicePool__PlayerConfig_TypeDefinitionIndex = 41707u;
#pragma pack(push, 1)
struct CriAtomExVoicePool__PlayerConfig {
    ::System::Int32 maxChannels; // 0x0
    ::System::Int32 maxSamplingRate; // 0x4
    ::System::Boolean streamingFlag; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 soundRendererType; // 0xC
    ::System::Int32 decodeLatency; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::IntPtr context; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExVoicePool__PlayerConfig) == 0x20, "CriAtomExVoicePool__PlayerConfig size mismatch");
static_assert(offsetof(CriAtomExVoicePool__PlayerConfig, maxChannels) == 0x0, "CriAtomExVoicePool__PlayerConfig.maxChannels offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__PlayerConfig, maxSamplingRate) == 0x4, "CriAtomExVoicePool__PlayerConfig.maxSamplingRate offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__PlayerConfig, streamingFlag) == 0x8, "CriAtomExVoicePool__PlayerConfig.streamingFlag offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__PlayerConfig, soundRendererType) == 0xC, "CriAtomExVoicePool__PlayerConfig.soundRendererType offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__PlayerConfig, decodeLatency) == 0x10, "CriAtomExVoicePool__PlayerConfig.decodeLatency offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__PlayerConfig, context) == 0x18, "CriAtomExVoicePool__PlayerConfig.context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
