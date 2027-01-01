#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExRawPcmVoicePool__RawPcmPlayerConfig.h"

namespace CriWare {
namespace offsets {
struct CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41719u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_identifier = 0x0u;
    static constexpr ::std::size_t kField_numVoices = 0x4u;
    static constexpr ::std::size_t kField_playerConfig = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig_TypeDefinitionIndex = 41719u;
#pragma pack(push, 1)
struct CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig {
    ::System::UInt32 identifier; // 0x0
    ::System::Int32 numVoices; // 0x4
    ::CriWare::CriAtomExRawPcmVoicePool__RawPcmPlayerConfig playerConfig; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig) == 0x28, "CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig size mismatch");
static_assert(offsetof(CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig, identifier) == 0x0, "CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig.identifier offset mismatch");
static_assert(offsetof(CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig, numVoices) == 0x4, "CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig.numVoices offset mismatch");
static_assert(offsetof(CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig, playerConfig) == 0x8, "CriAtomExRawPcmVoicePool__RawPcmVoicePoolConfig.playerConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
