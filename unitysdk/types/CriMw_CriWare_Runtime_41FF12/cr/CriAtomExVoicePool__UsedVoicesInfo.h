#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExVoicePool__UsedVoicesInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41706u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_numUsedVoices = 0x0u;
    static constexpr ::std::size_t kField_numPoolVoices = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExVoicePool__UsedVoicesInfo_TypeDefinitionIndex = 41706u;
#pragma pack(push, 1)
struct CriAtomExVoicePool__UsedVoicesInfo {
    ::System::Int32 numUsedVoices; // 0x0
    ::System::Int32 numPoolVoices; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExVoicePool__UsedVoicesInfo) == 0x8, "CriAtomExVoicePool__UsedVoicesInfo size mismatch");
static_assert(offsetof(CriAtomExVoicePool__UsedVoicesInfo, numUsedVoices) == 0x0, "CriAtomExVoicePool__UsedVoicesInfo.numUsedVoices offset mismatch");
static_assert(offsetof(CriAtomExVoicePool__UsedVoicesInfo, numPoolVoices) == 0x4, "CriAtomExVoicePool__UsedVoicesInfo.numPoolVoices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
