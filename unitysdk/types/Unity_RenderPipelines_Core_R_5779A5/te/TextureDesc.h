#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fi/FilterMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureMemoryless.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/TextureDimension.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/TextureWrapMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DepthBits.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/ms/MSAASamples.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/te/TextureSizeMode.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET UNITYSDK_OFFSET(0x3F02D40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F02D50)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3F02D60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x30E7050)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_INITDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0x3F02BD0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F02D70)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct TextureDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37150u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sizeMode = 0x0u;
    static constexpr ::std::size_t kField_width = 0x4u;
    static constexpr ::std::size_t kField_height = 0x8u;
    static constexpr ::std::size_t kField_slices = 0xCu;
    static constexpr ::std::size_t kField_scale = 0x10u;
    static constexpr ::std::size_t kField_func = 0x18u;
    static constexpr ::std::size_t kField_depthBufferBits = 0x20u;
    static constexpr ::std::size_t kField_colorFormat = 0x24u;
    static constexpr ::std::size_t kField_filterMode = 0x28u;
    static constexpr ::std::size_t kField_wrapMode = 0x2Cu;
    static constexpr ::std::size_t kField_dimension = 0x30u;
    static constexpr ::std::size_t kField_enableRandomWrite = 0x34u;
    static constexpr ::std::size_t kField_useMipMap = 0x35u;
    static constexpr ::std::size_t kField_autoGenerateMips = 0x36u;
    static constexpr ::std::size_t kField_isShadowMap = 0x37u;
    static constexpr ::std::size_t kField_anisoLevel = 0x38u;
    static constexpr ::std::size_t kField_mipMapBias = 0x3Cu;
    static constexpr ::std::size_t kField_enableMSAA = 0x40u;
    static constexpr ::std::size_t kField_msaaSamples = 0x44u;
    static constexpr ::std::size_t kField_bindTextureMS = 0x48u;
    static constexpr ::std::size_t kField_useDynamicScale = 0x49u;
    static constexpr ::std::size_t kField_memoryless = 0x4Cu;
    static constexpr ::std::size_t kField_name = 0x50u;
    static constexpr ::std::size_t kField_clearBuffer = 0x58u;
    static constexpr ::std::size_t kField_clearColor = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F02D40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F02D50u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3F02D60u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x30E7050u;
    static constexpr ::std::uintptr_t kRva_InitDefaultValues = 0x3F02BD0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F02D70u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextureDesc_TypeDefinitionIndex = 37150u;
#pragma pack(push, 1)
struct TextureDesc {
    ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureSizeMode sizeMode; // 0x0
    ::System::Int32 width; // 0x4
    ::System::Int32 height; // 0x8
    ::System::Int32 slices; // 0xC
    ::UnityEngine::Vector2 scale; // 0x10
    ::UnityEngine::Rendering::ScaleFunc* func; // 0x18
    ::UnityEngine::Rendering::DepthBits depthBufferBits; // 0x20
    ::UnityEngine::Experimental::Rendering::GraphicsFormat colorFormat; // 0x24
    ::UnityEngine::FilterMode filterMode; // 0x28
    ::UnityEngine::TextureWrapMode wrapMode; // 0x2C
    ::UnityEngine::Rendering::TextureDimension dimension; // 0x30
    ::System::Boolean enableRandomWrite; // 0x34
    ::System::Boolean useMipMap; // 0x35
    ::System::Boolean autoGenerateMips; // 0x36
    ::System::Boolean isShadowMap; // 0x37
    ::System::Int32 anisoLevel; // 0x38
    ::System::Single mipMapBias; // 0x3C
    ::System::Boolean enableMSAA; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Rendering::MSAASamples msaaSamples; // 0x44
    ::System::Boolean bindTextureMS; // 0x48
    ::System::Boolean useDynamicScale; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::UnityEngine::RenderTextureMemoryless memoryless; // 0x4C
    ::System::String* name; // 0x50
    ::System::Boolean clearBuffer; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::UnityEngine::Color clearColor; // 0x5C
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F02D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F02D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Vector2 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::Rendering::ScaleFunc*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3F02D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::Rendering::ScaleFunc* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ScaleFunc*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x30E7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitDefaultValues = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitDefaultValues { static constexpr ::std::uintptr_t rva = 0x3F02BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDefaultValues"; using Fn = Fn_InitDefaultValues; };
    ::System::Void InitDefaultValues(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_INITDEFAULTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_INITDEFAULTVALUES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F02D70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextureDesc) == 0x70, "TextureDesc size mismatch");
static_assert(offsetof(TextureDesc, sizeMode) == 0x0, "TextureDesc.sizeMode offset mismatch");
static_assert(offsetof(TextureDesc, width) == 0x4, "TextureDesc.width offset mismatch");
static_assert(offsetof(TextureDesc, height) == 0x8, "TextureDesc.height offset mismatch");
static_assert(offsetof(TextureDesc, slices) == 0xC, "TextureDesc.slices offset mismatch");
static_assert(offsetof(TextureDesc, scale) == 0x10, "TextureDesc.scale offset mismatch");
static_assert(offsetof(TextureDesc, func) == 0x18, "TextureDesc.func offset mismatch");
static_assert(offsetof(TextureDesc, depthBufferBits) == 0x20, "TextureDesc.depthBufferBits offset mismatch");
static_assert(offsetof(TextureDesc, colorFormat) == 0x24, "TextureDesc.colorFormat offset mismatch");
static_assert(offsetof(TextureDesc, filterMode) == 0x28, "TextureDesc.filterMode offset mismatch");
static_assert(offsetof(TextureDesc, wrapMode) == 0x2C, "TextureDesc.wrapMode offset mismatch");
static_assert(offsetof(TextureDesc, dimension) == 0x30, "TextureDesc.dimension offset mismatch");
static_assert(offsetof(TextureDesc, enableRandomWrite) == 0x34, "TextureDesc.enableRandomWrite offset mismatch");
static_assert(offsetof(TextureDesc, useMipMap) == 0x35, "TextureDesc.useMipMap offset mismatch");
static_assert(offsetof(TextureDesc, autoGenerateMips) == 0x36, "TextureDesc.autoGenerateMips offset mismatch");
static_assert(offsetof(TextureDesc, isShadowMap) == 0x37, "TextureDesc.isShadowMap offset mismatch");
static_assert(offsetof(TextureDesc, anisoLevel) == 0x38, "TextureDesc.anisoLevel offset mismatch");
static_assert(offsetof(TextureDesc, mipMapBias) == 0x3C, "TextureDesc.mipMapBias offset mismatch");
static_assert(offsetof(TextureDesc, enableMSAA) == 0x40, "TextureDesc.enableMSAA offset mismatch");
static_assert(offsetof(TextureDesc, msaaSamples) == 0x44, "TextureDesc.msaaSamples offset mismatch");
static_assert(offsetof(TextureDesc, bindTextureMS) == 0x48, "TextureDesc.bindTextureMS offset mismatch");
static_assert(offsetof(TextureDesc, useDynamicScale) == 0x49, "TextureDesc.useDynamicScale offset mismatch");
static_assert(offsetof(TextureDesc, memoryless) == 0x4C, "TextureDesc.memoryless offset mismatch");
static_assert(offsetof(TextureDesc, name) == 0x50, "TextureDesc.name offset mismatch");
static_assert(offsetof(TextureDesc, clearBuffer) == 0x58, "TextureDesc.clearBuffer offset mismatch");
static_assert(offsetof(TextureDesc, clearColor) == 0x5C, "TextureDesc.clearColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
