#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPLightDebugInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4886u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_profileType = 0x0u;
    static constexpr ::std::size_t kField_debugFlag = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightDebugInfo_TypeDefinitionIndex = 4886u;
#pragma pack(push, 1)
struct CRPLightDebugInfo {
    ::System::Int32 profileType; // 0x0
    ::System::UInt32 debugFlag; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightDebugInfo) == 0x8, "CRPLightDebugInfo size mismatch");
static_assert(offsetof(CRPLightDebugInfo, profileType) == 0x0, "CRPLightDebugInfo.profileType offset mismatch");
static_assert(offsetof(CRPLightDebugInfo, debugFlag) == 0x4, "CRPLightDebugInfo.debugFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
