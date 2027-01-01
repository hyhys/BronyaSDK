#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureMemoryless.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowSamplingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/TextureDimension.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vr/VRTextureUsage.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DepthBufferFormat.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/re/RenderTextureFlags.h"

#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERTEXTUREDESC_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x3F04C80)

namespace UnityEngine::Rendering {
namespace offsets {
struct CommandBufferExt__RenderTextureDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37246u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_width = 0x0u;
    static constexpr ::std::size_t kField_height = 0x4u;
    static constexpr ::std::size_t kField_antiAliasing = 0x8u;
    static constexpr ::std::size_t kField_volumeDepth = 0xCu;
    static constexpr ::std::size_t kField_mipCount = 0x10u;
    static constexpr ::std::size_t kField_colorFormat = 0x14u;
    static constexpr ::std::size_t kField_stencilFormat = 0x18u;
    static constexpr ::std::size_t kField_depthFormat = 0x1Cu;
    static constexpr ::std::size_t kField_dimension = 0x20u;
    static constexpr ::std::size_t kField_shadowSamplingMode = 0x24u;
    static constexpr ::std::size_t kField_vrUsage = 0x28u;
    static constexpr ::std::size_t kField_flags = 0x2Cu;
    static constexpr ::std::size_t kField_memoryless = 0x30u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x3F04C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommandBufferExt__RenderTextureDesc_TypeDefinitionIndex = 37246u;
#pragma pack(push, 1)
struct CommandBufferExt__RenderTextureDesc {
    ::System::Int32 width; // 0x0
    ::System::Int32 height; // 0x4
    ::System::Int32 antiAliasing; // 0x8
    ::System::Int32 volumeDepth; // 0xC
    ::System::Int32 mipCount; // 0x10
    ::UnityEngine::Experimental::Rendering::GraphicsFormat colorFormat; // 0x14
    ::UnityEngine::Experimental::Rendering::GraphicsFormat stencilFormat; // 0x18
    ::UnityEngine::Rendering::DepthBufferFormat depthFormat; // 0x1C
    ::UnityEngine::Rendering::TextureDimension dimension; // 0x20
    ::UnityEngine::Rendering::ShadowSamplingMode shadowSamplingMode; // 0x24
    ::UnityEngine::VRTextureUsage vrUsage; // 0x28
    ::UnityEngine::Rendering::RenderTextureFlags flags; // 0x2C
    ::UnityEngine::RenderTextureMemoryless memoryless; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Serialize = ::System::Void (*)(void*, ::UnityEngine::Rendering::GrowableBuffer*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x3F04C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::UnityEngine::Rendering::GrowableBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERTEXTUREDESC_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::GrowableBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERTEXTUREDESC_SERIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommandBufferExt__RenderTextureDesc) == 0x34, "CommandBufferExt__RenderTextureDesc size mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, width) == 0x0, "CommandBufferExt__RenderTextureDesc.width offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, height) == 0x4, "CommandBufferExt__RenderTextureDesc.height offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, antiAliasing) == 0x8, "CommandBufferExt__RenderTextureDesc.antiAliasing offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, volumeDepth) == 0xC, "CommandBufferExt__RenderTextureDesc.volumeDepth offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, mipCount) == 0x10, "CommandBufferExt__RenderTextureDesc.mipCount offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, colorFormat) == 0x14, "CommandBufferExt__RenderTextureDesc.colorFormat offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, stencilFormat) == 0x18, "CommandBufferExt__RenderTextureDesc.stencilFormat offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, depthFormat) == 0x1C, "CommandBufferExt__RenderTextureDesc.depthFormat offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, dimension) == 0x20, "CommandBufferExt__RenderTextureDesc.dimension offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, shadowSamplingMode) == 0x24, "CommandBufferExt__RenderTextureDesc.shadowSamplingMode offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, vrUsage) == 0x28, "CommandBufferExt__RenderTextureDesc.vrUsage offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, flags) == 0x2C, "CommandBufferExt__RenderTextureDesc.flags offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderTextureDesc, memoryless) == 0x30, "CommandBufferExt__RenderTextureDesc.memoryless offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
