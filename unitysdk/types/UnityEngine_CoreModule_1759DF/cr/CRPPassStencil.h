#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bl/BlendState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DepthState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/RasterState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderStateMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/st/StencilState.h"

#define UNITYENGINE_RENDERING_CRPPASSSTENCIL_SETPASSSTENCIL_OFFSET UNITYSDK_OFFSET(0x215C4B70)

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPPassStencil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4874u;
    static constexpr ::std::size_t kSize = 0x74u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_replaceType = 0x0u;
    static constexpr ::std::size_t kField_enable = 0x4u;
    static constexpr ::std::size_t kField_blendState = 0x6u;
    static constexpr ::std::size_t kField_rasterState = 0x4Cu;
    static constexpr ::std::size_t kField_depthState = 0x5Cu;
    static constexpr ::std::size_t kField_stencilState = 0x5Eu;
    static constexpr ::std::size_t kField_stencilRef = 0x6Cu;
    static constexpr ::std::size_t kField_mask = 0x70u;
    static constexpr ::std::uintptr_t kRva_SetPassStencil = 0x215C4B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPPassStencil_TypeDefinitionIndex = 4874u;
#pragma pack(push, 1)
struct CRPPassStencil {
    ::System::Int32 replaceType; // 0x0
    ::System::Boolean enable; // 0x4
    ::std::uint8_t _pad_0x5[0x1];
    ::UnityEngine::Rendering::BlendState blendState; // 0x6
    ::std::uint8_t _pad_0x4A[0x2];
    ::UnityEngine::Rendering::RasterState rasterState; // 0x4C
    ::UnityEngine::Rendering::DepthState depthState; // 0x5C
    ::UnityEngine::Rendering::StencilState stencilState; // 0x5E
    ::std::uint8_t _pad_0x6A[0x2];
    ::System::Int32 stencilRef; // 0x6C
    ::UnityEngine::Rendering::RenderStateMask mask; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetPassStencil = ::System::Void (*)(::UnityEngine::Rendering::CRPPassStencil*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPassStencil { static constexpr ::std::uintptr_t rva = 0x215C4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPassStencil"; using Fn = Fn_SetPassStencil; };
    static ::System::Void SetPassStencil(::UnityEngine::Rendering::CRPPassStencil* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPASSSTENCIL_SETPASSSTENCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CRPPassStencil*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPASSSTENCIL_SETPASSSTENCIL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPPassStencil) == 0x74, "CRPPassStencil size mismatch");
static_assert(offsetof(CRPPassStencil, replaceType) == 0x0, "CRPPassStencil.replaceType offset mismatch");
static_assert(offsetof(CRPPassStencil, enable) == 0x4, "CRPPassStencil.enable offset mismatch");
static_assert(offsetof(CRPPassStencil, blendState) == 0x6, "CRPPassStencil.blendState offset mismatch");
static_assert(offsetof(CRPPassStencil, rasterState) == 0x4C, "CRPPassStencil.rasterState offset mismatch");
static_assert(offsetof(CRPPassStencil, depthState) == 0x5C, "CRPPassStencil.depthState offset mismatch");
static_assert(offsetof(CRPPassStencil, stencilState) == 0x5E, "CRPPassStencil.stencilState offset mismatch");
static_assert(offsetof(CRPPassStencil, stencilRef) == 0x6C, "CRPPassStencil.stencilRef offset mismatch");
static_assert(offsetof(CRPPassStencil, mask) == 0x70, "CRPPassStencil.mask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
