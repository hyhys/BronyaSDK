#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/rt/RTHandleProperties.h"

#define UNITYENGINE_RENDERING_RTHANDLES_CCTOR_OFFSET UNITYSDK_OFFSET(0x214725F0)
#define UNITYENGINE_RENDERING_RTHANDLES_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x21471AD0)
#define UNITYENGINE_RENDERING_RTHANDLES_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x21471B50)
#define UNITYENGINE_RENDERING_RTHANDLES_GET_RTHANDLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21471BD0)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET UNITYSDK_OFFSET(0x21471C70)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_2 UNITYSDK_OFFSET(0x21471E00)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_3 UNITYSDK_OFFSET(0x21471F90)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_4 UNITYSDK_OFFSET(0x21472180)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_5 UNITYSDK_OFFSET(0x21472300)
#define UNITYENGINE_RENDERING_RTHANDLES_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x214723B0)
#define UNITYENGINE_RENDERING_RTHANDLES_RELEASE_OFFSET UNITYSDK_OFFSET(0x21472450)
#define UNITYENGINE_RENDERING_RTHANDLES_SETHARDWAREDYNAMICRESOLUTIONSTATE_OFFSET UNITYSDK_OFFSET(0x214724E0)
#define UNITYENGINE_RENDERING_RTHANDLES_SETREFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x21472560)

namespace UnityEngine::Rendering {
namespace offsets {
struct RTHandles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37272u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_DefaultInstance = 0x3C580u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214725F0u;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x21471AD0u;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x21471B50u;
    static constexpr ::std::uintptr_t kRva_get_rtHandleProperties = 0x21471BD0u;
    static constexpr ::std::uintptr_t kRva_Alloc = 0x21471C70u;
    static constexpr ::std::uintptr_t kRva_Alloc_2 = 0x21471E00u;
    static constexpr ::std::uintptr_t kRva_Alloc_3 = 0x21471F90u;
    static constexpr ::std::uintptr_t kRva_Alloc_4 = 0x21472180u;
    static constexpr ::std::uintptr_t kRva_Alloc_5 = 0x21472300u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x214723B0u;
    static constexpr ::std::uintptr_t kRva_Release = 0x21472450u;
    static constexpr ::std::uintptr_t kRva_SetHardwareDynamicResolutionState = 0x214724E0u;
    static constexpr ::std::uintptr_t kRva_SetReferenceSize = 0x21472560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RTHandles_TypeDefinitionIndex = 37272u;
#pragma pack(push, 1)
class RTHandles : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::RTHandleSystem** StaticGet_s_DefaultInstance() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RTHandleSystem**>(::Il2CppClass::GetStaticFieldFromIndex(RTHandles_TypeDefinitionIndex, 0x3C580u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214725F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_maxWidth = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x21471AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    static ::System::Int32 get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_GET_MAXWIDTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxHeight = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x21471B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    static ::System::Int32 get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_rtHandleProperties = ::UnityEngine::Rendering::RTHandleProperties (*)(const ::MethodInfo*);
    struct Hook_get_rtHandleProperties { static constexpr ::std::uintptr_t rva = 0x21471BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rtHandleProperties"; using Fn = Fn_get_rtHandleProperties; };
    static ::UnityEngine::Rendering::RTHandleProperties get_rtHandleProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_GET_RTHANDLEPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandleProperties (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_GET_RTHANDLEPROPERTIES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Alloc = ::UnityEngine::Rendering::RTHandle* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*);
    struct Hook_Alloc { static constexpr ::std::uintptr_t rva = 0x21471C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc; };
    static ::UnityEngine::Rendering::RTHandle* Alloc(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Rendering::DepthBits a4, ::UnityEngine::Experimental::Rendering::GraphicsFormat a5, ::UnityEngine::FilterMode a6, ::UnityEngine::TextureWrapMode a7, ::UnityEngine::Rendering::TextureDimension a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, ::System::Boolean a12, ::System::Int32 a13, ::System::Single a14, ::UnityEngine::Rendering::MSAASamples a15, ::System::Boolean a16, ::System::Boolean a17, ::UnityEngine::RenderTextureMemoryless a18, ::System::String* a19, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, sdk_method_info);
    }
    using Fn_Alloc_2 = ::UnityEngine::Rendering::RTHandle* (*)(::UnityEngine::Vector2, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*);
    struct Hook_Alloc_2 { static constexpr ::std::uintptr_t rva = 0x21471E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc_2; };
    static ::UnityEngine::Rendering::RTHandle* Alloc_2(::UnityEngine::Vector2 a1, ::System::Int32 a2, ::UnityEngine::Rendering::DepthBits a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::UnityEngine::FilterMode a5, ::UnityEngine::TextureWrapMode a6, ::UnityEngine::Rendering::TextureDimension a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, ::System::Int32 a12, ::System::Single a13, ::System::Boolean a14, ::System::Boolean a15, ::System::Boolean a16, ::UnityEngine::RenderTextureMemoryless a17, ::System::String* a18, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(::UnityEngine::Vector2, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, sdk_method_info);
    }
    using Fn_Alloc_3 = ::UnityEngine::Rendering::RTHandle* (*)(::UnityEngine::Rendering::ScaleFunc*, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*);
    struct Hook_Alloc_3 { static constexpr ::std::uintptr_t rva = 0x21471F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc_3; };
    static ::UnityEngine::Rendering::RTHandle* Alloc_3(::UnityEngine::Rendering::ScaleFunc* a1, ::System::Int32 a2, ::UnityEngine::Rendering::DepthBits a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::UnityEngine::FilterMode a5, ::UnityEngine::TextureWrapMode a6, ::UnityEngine::Rendering::TextureDimension a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, ::System::Int32 a12, ::System::Single a13, ::System::Boolean a14, ::System::Boolean a15, ::System::Boolean a16, ::UnityEngine::RenderTextureMemoryless a17, ::System::String* a18, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(::UnityEngine::Rendering::ScaleFunc*, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, sdk_method_info);
    }
    using Fn_Alloc_4 = ::UnityEngine::Rendering::RTHandle* (*)(::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_Alloc_4 { static constexpr ::std::uintptr_t rva = 0x21472180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc_4; };
    static ::UnityEngine::Rendering::RTHandle* Alloc_4(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Alloc_5 = ::UnityEngine::Rendering::RTHandle* (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*);
    struct Hook_Alloc_5 { static constexpr ::std::uintptr_t rva = 0x21472300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc_5; };
    static ::UnityEngine::Rendering::RTHandle* Alloc_5(::UnityEngine::Rendering::RTHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x214723B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    static ::System::Void Initialize(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::UnityEngine::Rendering::MSAASamples a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_INITIALIZE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x21472450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    static ::System::Void Release(::UnityEngine::Rendering::RTHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_RELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetHardwareDynamicResolutionState = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHardwareDynamicResolutionState { static constexpr ::std::uintptr_t rva = 0x214724E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHardwareDynamicResolutionState"; using Fn = Fn_SetHardwareDynamicResolutionState; };
    static ::System::Void SetHardwareDynamicResolutionState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_SETHARDWAREDYNAMICRESOLUTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_SETHARDWAREDYNAMICRESOLUTIONSTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetReferenceSize = ::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*);
    struct Hook_SetReferenceSize { static constexpr ::std::uintptr_t rva = 0x21472560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReferenceSize"; using Fn = Fn_SetReferenceSize; };
    static ::System::Void SetReferenceSize(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Rendering::MSAASamples a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLES_SETREFERENCESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLES_SETREFERENCESIZE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RTHandles) == 0x10, "RTHandles size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
