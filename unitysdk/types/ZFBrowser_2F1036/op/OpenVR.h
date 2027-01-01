#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_CTOR_OFFSET UNITYSDK_OFFSET(0x21837460)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_INITINTERNAL_OFFSET UNITYSDK_OFFSET(0x21834780)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_SHUTDOWNINTERNAL_OFFSET UNITYSDK_OFFSET(0x218348A0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_ISHMDPRESENT_OFFSET UNITYSDK_OFFSET(0x218349A0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_ISRUNTIMEINSTALLED_OFFSET UNITYSDK_OFFSET(0x21834AA0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GETSTRINGFORHMDERROR_OFFSET UNITYSDK_OFFSET(0x21834BA0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GETGENERICINTERFACE_OFFSET UNITYSDK_OFFSET(0x21834CD0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_ISINTERFACEVERSIONVALID_OFFSET UNITYSDK_OFFSET(0x21834E10)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GETINITTOKEN_OFFSET UNITYSDK_OFFSET(0x21834F50)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_VRTOKEN_OFFSET UNITYSDK_OFFSET(0x21835050)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_SET_VRTOKEN_OFFSET UNITYSDK_OFFSET(0x21835060)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_OPENVRINTERNAL_MODULECONTEXT_OFFSET UNITYSDK_OFFSET(0x21835070)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_SYSTEM_OFFSET UNITYSDK_OFFSET(0x21835120)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_CHAPERONE_OFFSET UNITYSDK_OFFSET(0x21835400)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_CHAPERONESETUP_OFFSET UNITYSDK_OFFSET(0x218356E0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_COMPOSITOR_OFFSET UNITYSDK_OFFSET(0x218359C0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_OVERLAY_OFFSET UNITYSDK_OFFSET(0x21835CA0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_RENDERMODELS_OFFSET UNITYSDK_OFFSET(0x21835F80)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_EXTENDEDDISPLAY_OFFSET UNITYSDK_OFFSET(0x21836260)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x21836540)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_APPLICATIONS_OFFSET UNITYSDK_OFFSET(0x21836820)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_SCREENSHOTS_OFFSET UNITYSDK_OFFSET(0x21836B00)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_TRACKEDCAMERA_OFFSET UNITYSDK_OFFSET(0x21836DE0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_INIT_OFFSET UNITYSDK_OFFSET(0x218370C0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x218373E0)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct OpenVR_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40915u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_OpenVRInternal_ModuleContext = 0xAF0u;
    static constexpr ::std::uint32_t kStatic_m_VRToken_k_u_BackingField = 0x5A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21837460u;
    static constexpr ::std::uintptr_t kRva_InitInternal = 0x21834780u;
    static constexpr ::std::uintptr_t kRva_ShutdownInternal = 0x218348A0u;
    static constexpr ::std::uintptr_t kRva_IsHmdPresent = 0x218349A0u;
    static constexpr ::std::uintptr_t kRva_IsRuntimeInstalled = 0x21834AA0u;
    static constexpr ::std::uintptr_t kRva_GetStringForHmdError = 0x21834BA0u;
    static constexpr ::std::uintptr_t kRva_GetGenericInterface = 0x21834CD0u;
    static constexpr ::std::uintptr_t kRva_IsInterfaceVersionValid = 0x21834E10u;
    static constexpr ::std::uintptr_t kRva_GetInitToken = 0x21834F50u;
    static constexpr ::std::uintptr_t kRva_get_VRToken = 0x21835050u;
    static constexpr ::std::uintptr_t kRva_set_VRToken = 0x21835060u;
    static constexpr ::std::uintptr_t kRva_get_OpenVRInternal_ModuleContext = 0x21835070u;
    static constexpr ::std::uintptr_t kRva_get_System = 0x21835120u;
    static constexpr ::std::uintptr_t kRva_get_Chaperone = 0x21835400u;
    static constexpr ::std::uintptr_t kRva_get_ChaperoneSetup = 0x218356E0u;
    static constexpr ::std::uintptr_t kRva_get_Compositor = 0x218359C0u;
    static constexpr ::std::uintptr_t kRva_get_Overlay = 0x21835CA0u;
    static constexpr ::std::uintptr_t kRva_get_RenderModels = 0x21835F80u;
    static constexpr ::std::uintptr_t kRva_get_ExtendedDisplay = 0x21836260u;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0x21836540u;
    static constexpr ::std::uintptr_t kRva_get_Applications = 0x21836820u;
    static constexpr ::std::uintptr_t kRva_get_Screenshots = 0x21836B00u;
    static constexpr ::std::uintptr_t kRva_get_TrackedCamera = 0x21836DE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x218370C0u;
    static constexpr ::std::uintptr_t kRva_Shutdown = 0x218373E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpenVR_TypeDefinitionIndex = 40915u;
#pragma pack(push, 1)
class OpenVR : public ::Il2CppObject {
public:
    using COpenVRContext = ::ZenFulcrum::VR::OpenVRBinding::OpenVR__COpenVRContext;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZenFulcrum::VR::OpenVRBinding::OpenVR__COpenVRContext** StaticGet_m_OpenVRInternal_ModuleContext() noexcept {
        return reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::OpenVR__COpenVRContext**>(::Il2CppClass::GetStaticFieldFromIndex(OpenVR_TypeDefinitionIndex, 0xAF0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_VRToken_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(OpenVR_TypeDefinitionIndex, 0x5A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21837460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitInternal = ::System::UInt32 (*)(::ZenFulcrum::VR::OpenVRBinding::EVRInitError*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationType, const ::MethodInfo*);
    struct Hook_InitInternal { static constexpr ::std::uintptr_t rva = 0x21834780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitInternal"; using Fn = Fn_InitInternal; };
    static ::System::UInt32 InitInternal(::ZenFulcrum::VR::OpenVRBinding::EVRInitError* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_INITINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::ZenFulcrum::VR::OpenVRBinding::EVRInitError*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_INITINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShutdownInternal = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShutdownInternal { static constexpr ::std::uintptr_t rva = 0x218348A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShutdownInternal"; using Fn = Fn_ShutdownInternal; };
    static ::System::Void ShutdownInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_SHUTDOWNINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_SHUTDOWNINTERNAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsHmdPresent = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsHmdPresent { static constexpr ::std::uintptr_t rva = 0x218349A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHmdPresent"; using Fn = Fn_IsHmdPresent; };
    static ::System::Boolean IsHmdPresent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_ISHMDPRESENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_ISHMDPRESENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRuntimeInstalled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsRuntimeInstalled { static constexpr ::std::uintptr_t rva = 0x21834AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRuntimeInstalled"; using Fn = Fn_IsRuntimeInstalled; };
    static ::System::Boolean IsRuntimeInstalled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_ISRUNTIMEINSTALLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_ISRUNTIMEINSTALLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetStringForHmdError = ::System::String* (*)(::ZenFulcrum::VR::OpenVRBinding::EVRInitError, const ::MethodInfo*);
    struct Hook_GetStringForHmdError { static constexpr ::std::uintptr_t rva = 0x21834BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringForHmdError"; using Fn = Fn_GetStringForHmdError; };
    static ::System::String* GetStringForHmdError(::ZenFulcrum::VR::OpenVRBinding::EVRInitError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GETSTRINGFORHMDERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::ZenFulcrum::VR::OpenVRBinding::EVRInitError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GETSTRINGFORHMDERROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGenericInterface = ::System::IntPtr (*)(::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRInitError*, const ::MethodInfo*);
    struct Hook_GetGenericInterface { static constexpr ::std::uintptr_t rva = 0x21834CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericInterface"; using Fn = Fn_GetGenericInterface; };
    static ::System::IntPtr GetGenericInterface(::System::String* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRInitError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GETGENERICINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRInitError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GETGENERICINTERFACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInterfaceVersionValid = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsInterfaceVersionValid { static constexpr ::std::uintptr_t rva = 0x21834E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInterfaceVersionValid"; using Fn = Fn_IsInterfaceVersionValid; };
    static ::System::Boolean IsInterfaceVersionValid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_ISINTERFACEVERSIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_ISINTERFACEVERSIONVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInitToken = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetInitToken { static constexpr ::std::uintptr_t rva = 0x21834F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitToken"; using Fn = Fn_GetInitToken; };
    static ::System::UInt32 GetInitToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GETINITTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GETINITTOKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_VRToken = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_VRToken { static constexpr ::std::uintptr_t rva = 0x21835050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VRToken"; using Fn = Fn_get_VRToken; };
    static ::System::UInt32 get_VRToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_VRTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_VRTOKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_VRToken = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VRToken { static constexpr ::std::uintptr_t rva = 0x21835060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VRToken"; using Fn = Fn_set_VRToken; };
    static ::System::Void set_VRToken(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_SET_VRTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_SET_VRTOKEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_OpenVRInternal_ModuleContext = ::ZenFulcrum::VR::OpenVRBinding::OpenVR__COpenVRContext* (*)(const ::MethodInfo*);
    struct Hook_get_OpenVRInternal_ModuleContext { static constexpr ::std::uintptr_t rva = 0x21835070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenVRInternal_ModuleContext"; using Fn = Fn_get_OpenVRInternal_ModuleContext; };
    static ::ZenFulcrum::VR::OpenVRBinding::OpenVR__COpenVRContext* get_OpenVRInternal_ModuleContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_OPENVRINTERNAL_MODULECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::OpenVR__COpenVRContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_OPENVRINTERNAL_MODULECONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_System = ::ZenFulcrum::VR::OpenVRBinding::CVRSystem* (*)(const ::MethodInfo*);
    struct Hook_get_System { static constexpr ::std::uintptr_t rva = 0x21835120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_System"; using Fn = Fn_get_System; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVRSystem* get_System(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_SYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRSystem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_SYSTEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Chaperone = ::ZenFulcrum::VR::OpenVRBinding::CVRChaperone* (*)(const ::MethodInfo*);
    struct Hook_get_Chaperone { static constexpr ::std::uintptr_t rva = 0x21835400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chaperone"; using Fn = Fn_get_Chaperone; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVRChaperone* get_Chaperone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_CHAPERONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRChaperone* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_CHAPERONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ChaperoneSetup = ::ZenFulcrum::VR::OpenVRBinding::CVRChaperoneSetup* (*)(const ::MethodInfo*);
    struct Hook_get_ChaperoneSetup { static constexpr ::std::uintptr_t rva = 0x218356E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChaperoneSetup"; using Fn = Fn_get_ChaperoneSetup; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVRChaperoneSetup* get_ChaperoneSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_CHAPERONESETUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRChaperoneSetup* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_CHAPERONESETUP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Compositor = ::ZenFulcrum::VR::OpenVRBinding::CVRCompositor* (*)(const ::MethodInfo*);
    struct Hook_get_Compositor { static constexpr ::std::uintptr_t rva = 0x218359C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Compositor"; using Fn = Fn_get_Compositor; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVRCompositor* get_Compositor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_COMPOSITOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRCompositor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_COMPOSITOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Overlay = ::ZenFulcrum::VR::OpenVRBinding::CVROverlay* (*)(const ::MethodInfo*);
    struct Hook_get_Overlay { static constexpr ::std::uintptr_t rva = 0x21835CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Overlay"; using Fn = Fn_get_Overlay; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVROverlay* get_Overlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_OVERLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVROverlay* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_OVERLAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_RenderModels = ::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels* (*)(const ::MethodInfo*);
    struct Hook_get_RenderModels { static constexpr ::std::uintptr_t rva = 0x21835F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderModels"; using Fn = Fn_get_RenderModels; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels* get_RenderModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_RENDERMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_RENDERMODELS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ExtendedDisplay = ::ZenFulcrum::VR::OpenVRBinding::CVRExtendedDisplay* (*)(const ::MethodInfo*);
    struct Hook_get_ExtendedDisplay { static constexpr ::std::uintptr_t rva = 0x21836260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtendedDisplay"; using Fn = Fn_get_ExtendedDisplay; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVRExtendedDisplay* get_ExtendedDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_EXTENDEDDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRExtendedDisplay* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_EXTENDEDDISPLAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Settings = ::ZenFulcrum::VR::OpenVRBinding::CVRSettings* (*)(const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0x21836540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVRSettings* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRSettings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_SETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Applications = ::ZenFulcrum::VR::OpenVRBinding::CVRApplications* (*)(const ::MethodInfo*);
    struct Hook_get_Applications { static constexpr ::std::uintptr_t rva = 0x21836820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Applications"; using Fn = Fn_get_Applications; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVRApplications* get_Applications(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_APPLICATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRApplications* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_APPLICATIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Screenshots = ::ZenFulcrum::VR::OpenVRBinding::CVRScreenshots* (*)(const ::MethodInfo*);
    struct Hook_get_Screenshots { static constexpr ::std::uintptr_t rva = 0x21836B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Screenshots"; using Fn = Fn_get_Screenshots; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVRScreenshots* get_Screenshots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_SCREENSHOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRScreenshots* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_SCREENSHOTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TrackedCamera = ::ZenFulcrum::VR::OpenVRBinding::CVRTrackedCamera* (*)(const ::MethodInfo*);
    struct Hook_get_TrackedCamera { static constexpr ::std::uintptr_t rva = 0x21836DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackedCamera"; using Fn = Fn_get_TrackedCamera; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVRTrackedCamera* get_TrackedCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_TRACKEDCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRTrackedCamera* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_GET_TRACKEDCAMERA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::ZenFulcrum::VR::OpenVRBinding::CVRSystem* (*)(::ZenFulcrum::VR::OpenVRBinding::EVRInitError*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationType, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x218370C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::ZenFulcrum::VR::OpenVRBinding::CVRSystem* Init(::ZenFulcrum::VR::OpenVRBinding::EVRInitError* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRSystem* (*)(::ZenFulcrum::VR::OpenVRBinding::EVRInitError*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_INIT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Shutdown = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Shutdown { static constexpr ::std::uintptr_t rva = 0x218373E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Shutdown"; using Fn = Fn_Shutdown; };
    static ::System::Void Shutdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_SHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_SHUTDOWN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpenVR) == 0x10, "OpenVR size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
