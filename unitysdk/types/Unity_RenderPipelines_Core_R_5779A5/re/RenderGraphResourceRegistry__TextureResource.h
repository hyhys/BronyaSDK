#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/te/TextureDesc.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TEXTURERESOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F028D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TEXTURERESOURCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F02940)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TEXTURERESOURCE_RESET_OFFSET UNITYSDK_OFFSET(0x3F029F0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraphResourceRegistry__TextureResource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37152u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_desc = 0x0u;
    static constexpr ::std::size_t kField_imported = 0x70u;
    static constexpr ::std::size_t kField_rt = 0x78u;
    static constexpr ::std::size_t kField_cachedHash = 0x80u;
    static constexpr ::std::size_t kField_firstWritePassIndex = 0x84u;
    static constexpr ::std::size_t kField_lastReadPassIndex = 0x88u;
    static constexpr ::std::size_t kField_shaderProperty = 0x8Cu;
    static constexpr ::std::size_t kField_wasReleased = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F028D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F02940u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x3F029F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderGraphResourceRegistry__TextureResource_TypeDefinitionIndex = 37152u;
#pragma pack(push, 1)
struct RenderGraphResourceRegistry__TextureResource {
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc desc; // 0x0
    ::System::Boolean imported; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::UnityEngine::Rendering::RTHandle* rt; // 0x78
    ::System::Int32 cachedHash; // 0x80
    ::System::Int32 firstWritePassIndex; // 0x84
    ::System::Int32 lastReadPassIndex; // 0x88
    ::System::Int32 shaderProperty; // 0x8C
    ::System::Boolean wasReleased; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F028D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rendering::RTHandle* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TEXTURERESOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TEXTURERESOURCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F02940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TEXTURERESOURCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TEXTURERESOURCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x3F029F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TEXTURERESOURCE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TEXTURERESOURCE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderGraphResourceRegistry__TextureResource) == 0x98, "RenderGraphResourceRegistry__TextureResource size mismatch");
static_assert(offsetof(RenderGraphResourceRegistry__TextureResource, desc) == 0x0, "RenderGraphResourceRegistry__TextureResource.desc offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry__TextureResource, imported) == 0x70, "RenderGraphResourceRegistry__TextureResource.imported offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry__TextureResource, rt) == 0x78, "RenderGraphResourceRegistry__TextureResource.rt offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry__TextureResource, cachedHash) == 0x80, "RenderGraphResourceRegistry__TextureResource.cachedHash offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry__TextureResource, firstWritePassIndex) == 0x84, "RenderGraphResourceRegistry__TextureResource.firstWritePassIndex offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry__TextureResource, lastReadPassIndex) == 0x88, "RenderGraphResourceRegistry__TextureResource.lastReadPassIndex offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry__TextureResource, shaderProperty) == 0x8C, "RenderGraphResourceRegistry__TextureResource.shaderProperty offset mismatch");
static_assert(offsetof(RenderGraphResourceRegistry__TextureResource, wasReleased) == 0x90, "RenderGraphResourceRegistry__TextureResource.wasReleased offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
