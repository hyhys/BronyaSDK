#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPLightMeshStencil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4882u;
    static constexpr ::std::size_t kSize = 0x44u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StencilDelegate = 0x0u;
    static constexpr ::std::size_t kField_StencilDelegateMatrix = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightMeshStencil_TypeDefinitionIndex = 4882u;
#pragma pack(push, 1)
struct CRPLightMeshStencil {
    ::System::Int32 StencilDelegate; // 0x0
    ::UnityEngine::Matrix4x4 StencilDelegateMatrix; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightMeshStencil) == 0x44, "CRPLightMeshStencil size mismatch");
static_assert(offsetof(CRPLightMeshStencil, StencilDelegate) == 0x0, "CRPLightMeshStencil.StencilDelegate offset mismatch");
static_assert(offsetof(CRPLightMeshStencil, StencilDelegateMatrix) == 0x4, "CRPLightMeshStencil.StencilDelegateMatrix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
