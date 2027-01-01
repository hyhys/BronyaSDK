#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRRenderModels.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_CTOR_OFFSET UNITYSDK_OFFSET(0x2181CA00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADRENDERMODEL_ASYNC_OFFSET UNITYSDK_OFFSET(0x2181CAF0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_FREERENDERMODEL_OFFSET UNITYSDK_OFFSET(0x2181CB20)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADTEXTURE_ASYNC_OFFSET UNITYSDK_OFFSET(0x2181CB50)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_FREETEXTURE_OFFSET UNITYSDK_OFFSET(0x2181CB80)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADTEXTURED3D11_ASYNC_OFFSET UNITYSDK_OFFSET(0x2181CBB0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADINTOTEXTURED3D11_ASYNC_OFFSET UNITYSDK_OFFSET(0x2181CBE0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_FREETEXTURED3D11_OFFSET UNITYSDK_OFFSET(0x2181CC10)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELNAME_OFFSET UNITYSDK_OFFSET(0x2181CC40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELCOUNT_OFFSET UNITYSDK_OFFSET(0x2181CC70)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTCOUNT_OFFSET UNITYSDK_OFFSET(0x2181CCA0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTNAME_OFFSET UNITYSDK_OFFSET(0x2181CCD0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTBUTTONMASK_OFFSET UNITYSDK_OFFSET(0x2181CD10)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTRENDERMODELNAME_OFFSET UNITYSDK_OFFSET(0x2181CD40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTSTATE_OFFSET UNITYSDK_OFFSET(0x2181CD80)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_RENDERMODELHASCOMPONENT_OFFSET UNITYSDK_OFFSET(0x2181D000)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELTHUMBNAILURL_OFFSET UNITYSDK_OFFSET(0x2181D030)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELORIGINALPATH_OFFSET UNITYSDK_OFFSET(0x2181D070)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELERRORNAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x2181D0B0)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRRenderModels_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40793u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181CA00u;
    static constexpr ::std::uintptr_t kRva_LoadRenderModel_Async = 0x2181CAF0u;
    static constexpr ::std::uintptr_t kRva_FreeRenderModel = 0x2181CB20u;
    static constexpr ::std::uintptr_t kRva_LoadTexture_Async = 0x2181CB50u;
    static constexpr ::std::uintptr_t kRva_FreeTexture = 0x2181CB80u;
    static constexpr ::std::uintptr_t kRva_LoadTextureD3D11_Async = 0x2181CBB0u;
    static constexpr ::std::uintptr_t kRva_LoadIntoTextureD3D11_Async = 0x2181CBE0u;
    static constexpr ::std::uintptr_t kRva_FreeTextureD3D11 = 0x2181CC10u;
    static constexpr ::std::uintptr_t kRva_GetRenderModelName = 0x2181CC40u;
    static constexpr ::std::uintptr_t kRva_GetRenderModelCount = 0x2181CC70u;
    static constexpr ::std::uintptr_t kRva_GetComponentCount = 0x2181CCA0u;
    static constexpr ::std::uintptr_t kRva_GetComponentName = 0x2181CCD0u;
    static constexpr ::std::uintptr_t kRva_GetComponentButtonMask = 0x2181CD10u;
    static constexpr ::std::uintptr_t kRva_GetComponentRenderModelName = 0x2181CD40u;
    static constexpr ::std::uintptr_t kRva_GetComponentState = 0x2181CD80u;
    static constexpr ::std::uintptr_t kRva_RenderModelHasComponent = 0x2181D000u;
    static constexpr ::std::uintptr_t kRva_GetRenderModelThumbnailURL = 0x2181D030u;
    static constexpr ::std::uintptr_t kRva_GetRenderModelOriginalPath = 0x2181D070u;
    static constexpr ::std::uintptr_t kRva_GetRenderModelErrorNameFromEnum = 0x2181D0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRRenderModels_TypeDefinitionIndex = 40793u;
#pragma pack(push, 1)
class CVRRenderModels : public ::Il2CppObject {
public:
    using m_GetComponentStatePacked = ::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels__m_GetComponentStatePacked;
    using GetComponentStateUnion = ::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels__GetComponentStateUnion;
    ::ZenFulcrum::VR::OpenVRBinding::IVRRenderModels FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadRenderModel_Async = ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::String*, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_LoadRenderModel_Async { static constexpr ::std::uintptr_t rva = 0x2181CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadRenderModel_Async"; using Fn = Fn_LoadRenderModel_Async; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError LoadRenderModel_Async(::System::String* a1, ::System::IntPtr* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADRENDERMODEL_ASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::String*, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADRENDERMODEL_ASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FreeRenderModel = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_FreeRenderModel { static constexpr ::std::uintptr_t rva = 0x2181CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeRenderModel"; using Fn = Fn_FreeRenderModel; };
    ::System::Void FreeRenderModel(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_FREERENDERMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_FREERENDERMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadTexture_Async = ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::Int32, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_LoadTexture_Async { static constexpr ::std::uintptr_t rva = 0x2181CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTexture_Async"; using Fn = Fn_LoadTexture_Async; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError LoadTexture_Async(::System::Int32 a1, ::System::IntPtr* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADTEXTURE_ASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::Int32, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADTEXTURE_ASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FreeTexture = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_FreeTexture { static constexpr ::std::uintptr_t rva = 0x2181CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeTexture"; using Fn = Fn_FreeTexture; };
    ::System::Void FreeTexture(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_FREETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_FREETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadTextureD3D11_Async = ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::Int32, ::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_LoadTextureD3D11_Async { static constexpr ::std::uintptr_t rva = 0x2181CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTextureD3D11_Async"; using Fn = Fn_LoadTextureD3D11_Async; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError LoadTextureD3D11_Async(::System::Int32 a1, ::System::IntPtr a2, ::System::IntPtr* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADTEXTURED3D11_ASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::Int32, ::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADTEXTURED3D11_ASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadIntoTextureD3D11_Async = ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_LoadIntoTextureD3D11_Async { static constexpr ::std::uintptr_t rva = 0x2181CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadIntoTextureD3D11_Async"; using Fn = Fn_LoadIntoTextureD3D11_Async; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError LoadIntoTextureD3D11_Async(::System::Int32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADINTOTEXTURED3D11_ASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError (*)(void*, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_LOADINTOTEXTURED3D11_ASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FreeTextureD3D11 = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_FreeTextureD3D11 { static constexpr ::std::uintptr_t rva = 0x2181CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeTextureD3D11"; using Fn = Fn_FreeTextureD3D11; };
    ::System::Void FreeTextureD3D11(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_FREETEXTURED3D11_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_FREETEXTURED3D11_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRenderModelName = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRenderModelName { static constexpr ::std::uintptr_t rva = 0x2181CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderModelName"; using Fn = Fn_GetRenderModelName; };
    ::System::UInt32 GetRenderModelName(::System::UInt32 a1, ::System::Text::StringBuilder* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRenderModelCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRenderModelCount { static constexpr ::std::uintptr_t rva = 0x2181CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderModelCount"; using Fn = Fn_GetRenderModelCount; };
    ::System::UInt32 GetRenderModelCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComponentCount = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetComponentCount { static constexpr ::std::uintptr_t rva = 0x2181CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentCount"; using Fn = Fn_GetComponentCount; };
    ::System::UInt32 GetComponentCount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentName = ::System::UInt32 (*)(void*, ::System::String*, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetComponentName { static constexpr ::std::uintptr_t rva = 0x2181CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentName"; using Fn = Fn_GetComponentName; };
    ::System::UInt32 GetComponentName(::System::String* a1, ::System::UInt32 a2, ::System::Text::StringBuilder* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetComponentButtonMask = ::System::UInt64 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetComponentButtonMask { static constexpr ::std::uintptr_t rva = 0x2181CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentButtonMask"; using Fn = Fn_GetComponentButtonMask; };
    ::System::UInt64 GetComponentButtonMask(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTBUTTONMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTBUTTONMASK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentRenderModelName = ::System::UInt32 (*)(void*, ::System::String*, ::System::String*, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetComponentRenderModelName { static constexpr ::std::uintptr_t rva = 0x2181CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentRenderModelName"; using Fn = Fn_GetComponentRenderModelName; };
    ::System::UInt32 GetComponentRenderModelName(::System::String* a1, ::System::String* a2, ::System::Text::StringBuilder* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTRENDERMODELNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::System::String*, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTRENDERMODELNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetComponentState = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ControllerMode_State_t*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ComponentState_t*, const ::MethodInfo*);
    struct Hook_GetComponentState { static constexpr ::std::uintptr_t rva = 0x2181CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentState"; using Fn = Fn_GetComponentState; };
    ::System::Boolean GetComponentState(::System::String* a1, ::System::String* a2, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t* a3, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ControllerMode_State_t* a4, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ComponentState_t* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ControllerMode_State_t*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_ComponentState_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETCOMPONENTSTATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RenderModelHasComponent = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RenderModelHasComponent { static constexpr ::std::uintptr_t rva = 0x2181D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderModelHasComponent"; using Fn = Fn_RenderModelHasComponent; };
    ::System::Boolean RenderModelHasComponent(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_RENDERMODELHASCOMPONENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_RENDERMODELHASCOMPONENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRenderModelThumbnailURL = ::System::UInt32 (*)(void*, ::System::String*, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError*, const ::MethodInfo*);
    struct Hook_GetRenderModelThumbnailURL { static constexpr ::std::uintptr_t rva = 0x2181D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderModelThumbnailURL"; using Fn = Fn_GetRenderModelThumbnailURL; };
    ::System::UInt32 GetRenderModelThumbnailURL(::System::String* a1, ::System::Text::StringBuilder* a2, ::System::UInt32 a3, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELTHUMBNAILURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELTHUMBNAILURL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetRenderModelOriginalPath = ::System::UInt32 (*)(void*, ::System::String*, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError*, const ::MethodInfo*);
    struct Hook_GetRenderModelOriginalPath { static constexpr ::std::uintptr_t rva = 0x2181D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderModelOriginalPath"; using Fn = Fn_GetRenderModelOriginalPath; };
    ::System::UInt32 GetRenderModelOriginalPath(::System::String* a1, ::System::Text::StringBuilder* a2, ::System::UInt32 a3, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELORIGINALPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELORIGINALPATH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetRenderModelErrorNameFromEnum = ::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError, const ::MethodInfo*);
    struct Hook_GetRenderModelErrorNameFromEnum { static constexpr ::std::uintptr_t rva = 0x2181D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderModelErrorNameFromEnum"; using Fn = Fn_GetRenderModelErrorNameFromEnum; };
    ::System::String* GetRenderModelErrorNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELERRORNAMEFROMENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRENDERMODELS_GETRENDERMODELERRORNAMEFROMENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRRenderModels) == 0xA0, "CVRRenderModels size mismatch");
static_assert(offsetof(CVRRenderModels, FnTable) == 0x10, "CVRRenderModels.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
