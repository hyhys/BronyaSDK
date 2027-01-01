#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPLightInfoFade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4887u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShadowLightingFactor = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightInfoFade_TypeDefinitionIndex = 4887u;
#pragma pack(push, 1)
struct CRPLightInfoFade {
    ::System::Single ShadowLightingFactor; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightInfoFade) == 0x4, "CRPLightInfoFade size mismatch");
static_assert(offsetof(CRPLightInfoFade, ShadowLightingFactor) == 0x0, "CRPLightInfoFade.ShadowLightingFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
