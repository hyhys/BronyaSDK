#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/ms/MSAASamples.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/rt/RTHandleProperties.h"

#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0x2146F600)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_GET_RTHANDLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x2146F5E0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2146F790)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x2146F9E0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_RELEASE_OFFSET UNITYSDK_OFFSET(0x2146FAD0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_REMOVE_OFFSET UNITYSDK_OFFSET(0x2146F3D0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETREFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x2146FAE0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETHARDWAREDYNAMICRESOLUTIONSTATE_OFFSET UNITYSDK_OFFSET(0x21470000)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_SWITCHRESIZEMODE_OFFSET UNITYSDK_OFFSET(0x214700C0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_DEMANDRESIZE_OFFSET UNITYSDK_OFFSET(0x214701E0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_GETMAXWIDTH_OFFSET UNITYSDK_OFFSET(0x214703A0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_GETMAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x214703B0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2146F7A0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_RESIZE_OFFSET UNITYSDK_OFFSET(0x2146FD50)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET UNITYSDK_OFFSET(0x214703C0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_2 UNITYSDK_OFFSET(0x214709D0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_3 UNITYSDK_OFFSET(0x214713A0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOCAUTOSIZEDRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x21470CE0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_4 UNITYSDK_OFFSET(0x21471510)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_5 UNITYSDK_OFFSET(0x21471610)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_DUMPRTINFO_OFFSET UNITYSDK_OFFSET(0x214716C0)

namespace UnityEngine::Rendering {
namespace offsets {
struct RTHandleSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37270u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AutoSizedRTs = 0x10u;
    static constexpr ::std::size_t kField_m_AutoSizedRTsArray = 0x18u;
    static constexpr ::std::size_t kField_m_ResizeOnDemandRTs = 0x20u;
    static constexpr ::std::size_t kField_m_ScaledRTCurrentMSAASamples = 0x28u;
    static constexpr ::std::size_t kField_m_RTHandleProperties = 0x2Cu;
    static constexpr ::std::size_t kField_m_MaxWidths = 0x5Cu;
    static constexpr ::std::size_t kField_m_MaxHeights = 0x60u;
    static constexpr ::std::size_t kField_m_ScaledRTSupportsMSAA = 0x64u;
    static constexpr ::std::size_t kField_m_HardwareDynamicResRequested = 0x65u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146F600u;
    static constexpr ::std::uintptr_t kRva_get_rtHandleProperties = 0x2146F5E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2146F790u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x2146F9E0u;
    static constexpr ::std::uintptr_t kRva_Release = 0x2146FAD0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x2146F3D0u;
    static constexpr ::std::uintptr_t kRva_SetReferenceSize = 0x2146FAE0u;
    static constexpr ::std::uintptr_t kRva_SetHardwareDynamicResolutionState = 0x21470000u;
    static constexpr ::std::uintptr_t kRva_SwitchResizeMode = 0x214700C0u;
    static constexpr ::std::uintptr_t kRva_DemandResize = 0x214701E0u;
    static constexpr ::std::uintptr_t kRva_GetMaxWidth = 0x214703A0u;
    static constexpr ::std::uintptr_t kRva_GetMaxHeight = 0x214703B0u;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2146F7A0u;
    static constexpr ::std::uintptr_t kRva_Resize = 0x2146FD50u;
    static constexpr ::std::uintptr_t kRva_Alloc = 0x214703C0u;
    static constexpr ::std::uintptr_t kRva_Alloc_2 = 0x214709D0u;
    static constexpr ::std::uintptr_t kRva_Alloc_3 = 0x214713A0u;
    static constexpr ::std::uintptr_t kRva_AllocAutoSizedRenderTexture = 0x21470CE0u;
    static constexpr ::std::uintptr_t kRva_Alloc_4 = 0x21471510u;
    static constexpr ::std::uintptr_t kRva_Alloc_5 = 0x21471610u;
    static constexpr ::std::uintptr_t kRva_DumpRTInfo = 0x214716C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RTHandleSystem_TypeDefinitionIndex = 37270u;
#pragma pack(push, 1)
class RTHandleSystem : public ::Il2CppObject {
public:
    using ResizeMode = ::UnityEngine::Rendering::RTHandleSystem__ResizeMode;
    ::Il2CppObject* m_AutoSizedRTs; // 0x10
    ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_AutoSizedRTsArray; // 0x18
    ::Il2CppObject* m_ResizeOnDemandRTs; // 0x20
    ::UnityEngine::Rendering::MSAASamples m_ScaledRTCurrentMSAASamples; // 0x28
    ::UnityEngine::Rendering::RTHandleProperties m_RTHandleProperties; // 0x2C
    ::System::Int32 m_MaxWidths; // 0x5C
    ::System::Int32 m_MaxHeights; // 0x60
    ::System::Boolean m_ScaledRTSupportsMSAA; // 0x64
    ::System::Boolean m_HardwareDynamicResRequested; // 0x65
    ::std::uint8_t _tail_pad_0x66[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rtHandleProperties = ::UnityEngine::Rendering::RTHandleProperties (*)(void*, const ::MethodInfo*);
    struct Hook_get_rtHandleProperties { static constexpr ::std::uintptr_t rva = 0x2146F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rtHandleProperties"; using Fn = Fn_get_rtHandleProperties; };
    ::UnityEngine::Rendering::RTHandleProperties get_rtHandleProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_GET_RTHANDLEPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandleProperties (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_GET_RTHANDLEPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2146F790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x2146F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::UnityEngine::Rendering::MSAASamples a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x2146FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::UnityEngine::Rendering::RTHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x2146F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::UnityEngine::Rendering::RTHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetReferenceSize = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*);
    struct Hook_SetReferenceSize { static constexpr ::std::uintptr_t rva = 0x2146FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReferenceSize"; using Fn = Fn_SetReferenceSize; };
    ::System::Void SetReferenceSize(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Rendering::MSAASamples a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETREFERENCESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETREFERENCESIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetHardwareDynamicResolutionState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHardwareDynamicResolutionState { static constexpr ::std::uintptr_t rva = 0x21470000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHardwareDynamicResolutionState"; using Fn = Fn_SetHardwareDynamicResolutionState; };
    ::System::Void SetHardwareDynamicResolutionState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETHARDWAREDYNAMICRESOLUTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETHARDWAREDYNAMICRESOLUTIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchResizeMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandleSystem__ResizeMode, const ::MethodInfo*);
    struct Hook_SwitchResizeMode { static constexpr ::std::uintptr_t rva = 0x214700C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchResizeMode"; using Fn = Fn_SwitchResizeMode; };
    ::System::Void SwitchResizeMode(::UnityEngine::Rendering::RTHandle* a1, ::UnityEngine::Rendering::RTHandleSystem__ResizeMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_SWITCHRESIZEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandleSystem__ResizeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_SWITCHRESIZEMODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DemandResize = ::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*);
    struct Hook_DemandResize { static constexpr ::std::uintptr_t rva = 0x214701E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DemandResize"; using Fn = Fn_DemandResize; };
    ::System::Void DemandResize(::UnityEngine::Rendering::RTHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_DEMANDRESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_DEMANDRESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxWidth { static constexpr ::std::uintptr_t rva = 0x214703A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxWidth"; using Fn = Fn_GetMaxWidth; };
    ::System::Int32 GetMaxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_GETMAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_GETMAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxHeight { static constexpr ::std::uintptr_t rva = 0x214703B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxHeight"; using Fn = Fn_GetMaxHeight; };
    ::System::Int32 GetMaxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_GETMAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_GETMAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2146F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Resize = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Resize { static constexpr ::std::uintptr_t rva = 0x2146FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resize"; using Fn = Fn_Resize; };
    ::System::Void Resize(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Rendering::MSAASamples a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_RESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_RESIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Alloc = ::UnityEngine::Rendering::RTHandle* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*);
    struct Hook_Alloc { static constexpr ::std::uintptr_t rva = 0x214703C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc; };
    ::UnityEngine::Rendering::RTHandle* Alloc(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Rendering::DepthBits a4, ::UnityEngine::Experimental::Rendering::GraphicsFormat a5, ::UnityEngine::FilterMode a6, ::UnityEngine::TextureWrapMode a7, ::UnityEngine::Rendering::TextureDimension a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, ::System::Boolean a12, ::System::Int32 a13, ::System::Single a14, ::UnityEngine::Rendering::MSAASamples a15, ::System::Boolean a16, ::System::Boolean a17, ::UnityEngine::RenderTextureMemoryless a18, ::System::String* a19, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, sdk_method_info);
    }
    using Fn_Alloc_2 = ::UnityEngine::Rendering::RTHandle* (*)(void*, ::UnityEngine::Vector2, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*);
    struct Hook_Alloc_2 { static constexpr ::std::uintptr_t rva = 0x214709D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc_2; };
    ::UnityEngine::Rendering::RTHandle* Alloc_2(::UnityEngine::Vector2 a1, ::System::Int32 a2, ::UnityEngine::Rendering::DepthBits a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::UnityEngine::FilterMode a5, ::UnityEngine::TextureWrapMode a6, ::UnityEngine::Rendering::TextureDimension a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, ::System::Int32 a12, ::System::Single a13, ::System::Boolean a14, ::System::Boolean a15, ::System::Boolean a16, ::UnityEngine::RenderTextureMemoryless a17, ::System::String* a18, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(void*, ::UnityEngine::Vector2, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, sdk_method_info);
    }
    using Fn_Alloc_3 = ::UnityEngine::Rendering::RTHandle* (*)(void*, ::UnityEngine::Rendering::ScaleFunc*, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*);
    struct Hook_Alloc_3 { static constexpr ::std::uintptr_t rva = 0x214713A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc_3; };
    ::UnityEngine::Rendering::RTHandle* Alloc_3(::UnityEngine::Rendering::ScaleFunc* a1, ::System::Int32 a2, ::UnityEngine::Rendering::DepthBits a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::UnityEngine::FilterMode a5, ::UnityEngine::TextureWrapMode a6, ::UnityEngine::Rendering::TextureDimension a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, ::System::Int32 a12, ::System::Single a13, ::System::Boolean a14, ::System::Boolean a15, ::System::Boolean a16, ::UnityEngine::RenderTextureMemoryless a17, ::System::String* a18, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(void*, ::UnityEngine::Rendering::ScaleFunc*, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, sdk_method_info);
    }
    using Fn_AllocAutoSizedRenderTexture = ::UnityEngine::Rendering::RTHandle* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*);
    struct Hook_AllocAutoSizedRenderTexture { static constexpr ::std::uintptr_t rva = 0x21470CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocAutoSizedRenderTexture"; using Fn = Fn_AllocAutoSizedRenderTexture; };
    ::UnityEngine::Rendering::RTHandle* AllocAutoSizedRenderTexture(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Rendering::DepthBits a4, ::UnityEngine::Experimental::Rendering::GraphicsFormat a5, ::UnityEngine::FilterMode a6, ::UnityEngine::TextureWrapMode a7, ::UnityEngine::Rendering::TextureDimension a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, ::System::Boolean a12, ::System::Int32 a13, ::System::Single a14, ::System::Boolean a15, ::System::Boolean a16, ::System::Boolean a17, ::UnityEngine::RenderTextureMemoryless a18, ::System::String* a19, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOCAUTOSIZEDRENDERTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOCAUTOSIZEDRENDERTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, sdk_method_info);
    }
    using Fn_Alloc_4 = ::UnityEngine::Rendering::RTHandle* (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_Alloc_4 { static constexpr ::std::uintptr_t rva = 0x21471510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc_4; };
    ::UnityEngine::Rendering::RTHandle* Alloc_4(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Alloc_5 = ::UnityEngine::Rendering::RTHandle* (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*);
    struct Hook_Alloc_5 { static constexpr ::std::uintptr_t rva = 0x21471610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc_5; };
    static ::UnityEngine::Rendering::RTHandle* Alloc_5(::UnityEngine::Rendering::RTHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(::UnityEngine::Rendering::RTHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DumpRTInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DumpRTInfo { static constexpr ::std::uintptr_t rva = 0x214716C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpRTInfo"; using Fn = Fn_DumpRTInfo; };
    ::System::String* DumpRTInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RTHANDLESYSTEM_DUMPRTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RTHANDLESYSTEM_DUMPRTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RTHandleSystem) == 0x68, "RTHandleSystem size mismatch");
static_assert(offsetof(RTHandleSystem, m_AutoSizedRTs) == 0x10, "RTHandleSystem.m_AutoSizedRTs offset mismatch");
static_assert(offsetof(RTHandleSystem, m_AutoSizedRTsArray) == 0x18, "RTHandleSystem.m_AutoSizedRTsArray offset mismatch");
static_assert(offsetof(RTHandleSystem, m_ResizeOnDemandRTs) == 0x20, "RTHandleSystem.m_ResizeOnDemandRTs offset mismatch");
static_assert(offsetof(RTHandleSystem, m_ScaledRTCurrentMSAASamples) == 0x28, "RTHandleSystem.m_ScaledRTCurrentMSAASamples offset mismatch");
static_assert(offsetof(RTHandleSystem, m_RTHandleProperties) == 0x2C, "RTHandleSystem.m_RTHandleProperties offset mismatch");
static_assert(offsetof(RTHandleSystem, m_MaxWidths) == 0x5C, "RTHandleSystem.m_MaxWidths offset mismatch");
static_assert(offsetof(RTHandleSystem, m_MaxHeights) == 0x60, "RTHandleSystem.m_MaxHeights offset mismatch");
static_assert(offsetof(RTHandleSystem, m_ScaledRTSupportsMSAA) == 0x64, "RTHandleSystem.m_ScaledRTSupportsMSAA offset mismatch");
static_assert(offsetof(RTHandleSystem, m_HardwareDynamicResRequested) == 0x65, "RTHandleSystem.m_HardwareDynamicResRequested offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
