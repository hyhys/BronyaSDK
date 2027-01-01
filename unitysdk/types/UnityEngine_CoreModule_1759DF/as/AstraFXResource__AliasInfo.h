#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AstraFXResource__AliasMode.h"

namespace UnityEngine {
namespace offsets {
struct AstraFXResource__AliasInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4091u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetName = 0x0u;
    static constexpr ::std::size_t kField_aliasMode = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXResource__AliasInfo_TypeDefinitionIndex = 4091u;
#pragma pack(push, 1)
struct AstraFXResource__AliasInfo {
    ::System::String* targetName; // 0x0
    ::UnityEngine::AstraFXResource__AliasMode aliasMode; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXResource__AliasInfo) == 0x10, "AstraFXResource__AliasInfo size mismatch");
static_assert(offsetof(AstraFXResource__AliasInfo, targetName) == 0x0, "AstraFXResource__AliasInfo.targetName offset mismatch");
static_assert(offsetof(AstraFXResource__AliasInfo, aliasMode) == 0x8, "AstraFXResource__AliasInfo.aliasMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
