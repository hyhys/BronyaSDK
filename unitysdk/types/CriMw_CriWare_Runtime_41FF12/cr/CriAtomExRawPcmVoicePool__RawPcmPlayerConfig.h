#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExRawPcmVoicePool__RawPcmFormat.h"

namespace CriWare {
namespace offsets {
struct CriAtomExRawPcmVoicePool__RawPcmPlayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41718u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_format = 0x0u;
    static constexpr ::std::size_t kField_maxChannels = 0x4u;
    static constexpr ::std::size_t kField_maxSamplingRate = 0x8u;
    static constexpr ::std::size_t kField_soundRendererType = 0xCu;
    static constexpr ::std::size_t kField_decodeLatency = 0x10u;
    static constexpr ::std::size_t kField_context = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExRawPcmVoicePool__RawPcmPlayerConfig_TypeDefinitionIndex = 41718u;
#pragma pack(push, 1)
struct CriAtomExRawPcmVoicePool__RawPcmPlayerConfig {
    ::CriWare::CriAtomExRawPcmVoicePool__RawPcmFormat format; // 0x0
    ::System::Int32 maxChannels; // 0x4
    ::System::Int32 maxSamplingRate; // 0x8
    ::System::Int32 soundRendererType; // 0xC
    ::System::Int32 decodeLatency; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::IntPtr context; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExRawPcmVoicePool__RawPcmPlayerConfig) == 0x20, "CriAtomExRawPcmVoicePool__RawPcmPlayerConfig size mismatch");
static_assert(offsetof(CriAtomExRawPcmVoicePool__RawPcmPlayerConfig, format) == 0x0, "CriAtomExRawPcmVoicePool__RawPcmPlayerConfig.format offset mismatch");
static_assert(offsetof(CriAtomExRawPcmVoicePool__RawPcmPlayerConfig, maxChannels) == 0x4, "CriAtomExRawPcmVoicePool__RawPcmPlayerConfig.maxChannels offset mismatch");
static_assert(offsetof(CriAtomExRawPcmVoicePool__RawPcmPlayerConfig, maxSamplingRate) == 0x8, "CriAtomExRawPcmVoicePool__RawPcmPlayerConfig.maxSamplingRate offset mismatch");
static_assert(offsetof(CriAtomExRawPcmVoicePool__RawPcmPlayerConfig, soundRendererType) == 0xC, "CriAtomExRawPcmVoicePool__RawPcmPlayerConfig.soundRendererType offset mismatch");
static_assert(offsetof(CriAtomExRawPcmVoicePool__RawPcmPlayerConfig, decodeLatency) == 0x10, "CriAtomExRawPcmVoicePool__RawPcmPlayerConfig.decodeLatency offset mismatch");
static_assert(offsetof(CriAtomExRawPcmVoicePool__RawPcmPlayerConfig, context) == 0x18, "CriAtomExRawPcmVoicePool__RawPcmPlayerConfig.context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
