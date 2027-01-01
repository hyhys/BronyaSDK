#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPProbeDebugInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4889u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_profileType = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPProbeDebugInfo_TypeDefinitionIndex = 4889u;
#pragma pack(push, 1)
struct CRPProbeDebugInfo {
    ::System::Int32 profileType; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPProbeDebugInfo) == 0x4, "CRPProbeDebugInfo size mismatch");
static_assert(offsetof(CRPProbeDebugInfo, profileType) == 0x0, "CRPProbeDebugInfo.profileType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
