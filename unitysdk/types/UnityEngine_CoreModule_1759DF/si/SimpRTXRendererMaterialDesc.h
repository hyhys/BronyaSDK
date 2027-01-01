#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXRendererHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXRendererMaterialDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4912u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderer = 0x0u;
    static constexpr ::std::size_t kField_materialValue = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXRendererMaterialDesc_TypeDefinitionIndex = 4912u;
#pragma pack(push, 1)
struct SimpRTXRendererMaterialDesc {
    ::UnityEngine::Rendering::SimpRTXRendererHandle renderer; // 0x0
    ::UnityEngine::Vector4 materialValue; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXRendererMaterialDesc) == 0x18, "SimpRTXRendererMaterialDesc size mismatch");
static_assert(offsetof(SimpRTXRendererMaterialDesc, renderer) == 0x0, "SimpRTXRendererMaterialDesc.renderer offset mismatch");
static_assert(offsetof(SimpRTXRendererMaterialDesc, materialValue) == 0x8, "SimpRTXRendererMaterialDesc.materialValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
