#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x21835100)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0x218373C0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_CHECKCLEAR_OFFSET UNITYSDK_OFFSET(0x21837470)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRSYSTEM_OFFSET UNITYSDK_OFFSET(0x218351C0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRCHAPERONE_OFFSET UNITYSDK_OFFSET(0x218354A0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRCHAPERONESETUP_OFFSET UNITYSDK_OFFSET(0x21835780)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRCOMPOSITOR_OFFSET UNITYSDK_OFFSET(0x21835A60)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VROVERLAY_OFFSET UNITYSDK_OFFSET(0x21835D40)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRRENDERMODELS_OFFSET UNITYSDK_OFFSET(0x21836020)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VREXTENDEDDISPLAY_OFFSET UNITYSDK_OFFSET(0x21836300)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRSETTINGS_OFFSET UNITYSDK_OFFSET(0x218365E0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRAPPLICATIONS_OFFSET UNITYSDK_OFFSET(0x218368C0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRSCREENSHOTS_OFFSET UNITYSDK_OFFSET(0x21836BA0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRTRACKEDCAMERA_OFFSET UNITYSDK_OFFSET(0x21836E80)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct OpenVR__COpenVRContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40916u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_pVROverlay = 0x10u;
    static constexpr ::std::size_t kField_m_pVRExtendedDisplay = 0x18u;
    static constexpr ::std::size_t kField_m_pVRCompositor = 0x20u;
    static constexpr ::std::size_t kField_m_pVRApplications = 0x28u;
    static constexpr ::std::size_t kField_m_pVRChaperone = 0x30u;
    static constexpr ::std::size_t kField_m_pVRSettings = 0x38u;
    static constexpr ::std::size_t kField_m_pVRRenderModels = 0x40u;
    static constexpr ::std::size_t kField_m_pVRTrackedCamera = 0x48u;
    static constexpr ::std::size_t kField_m_pVRScreenshots = 0x50u;
    static constexpr ::std::size_t kField_m_pVRSystem = 0x58u;
    static constexpr ::std::size_t kField_m_pVRChaperoneSetup = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21835100u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x218373C0u;
    static constexpr ::std::uintptr_t kRva_CheckClear = 0x21837470u;
    static constexpr ::std::uintptr_t kRva_VRSystem = 0x218351C0u;
    static constexpr ::std::uintptr_t kRva_VRChaperone = 0x218354A0u;
    static constexpr ::std::uintptr_t kRva_VRChaperoneSetup = 0x21835780u;
    static constexpr ::std::uintptr_t kRva_VRCompositor = 0x21835A60u;
    static constexpr ::std::uintptr_t kRva_VROverlay = 0x21835D40u;
    static constexpr ::std::uintptr_t kRva_VRRenderModels = 0x21836020u;
    static constexpr ::std::uintptr_t kRva_VRExtendedDisplay = 0x21836300u;
    static constexpr ::std::uintptr_t kRva_VRSettings = 0x218365E0u;
    static constexpr ::std::uintptr_t kRva_VRApplications = 0x218368C0u;
    static constexpr ::std::uintptr_t kRva_VRScreenshots = 0x21836BA0u;
    static constexpr ::std::uintptr_t kRva_VRTrackedCamera = 0x21836E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpenVR__COpenVRContext_TypeDefinitionIndex = 40916u;
#pragma pack(push, 1)
class OpenVR__COpenVRContext : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::CVROverlay* m_pVROverlay; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::CVRExtendedDisplay* m_pVRExtendedDisplay; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::CVRCompositor* m_pVRCompositor; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::CVRApplications* m_pVRApplications; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::CVRChaperone* m_pVRChaperone; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::CVRSettings* m_pVRSettings; // 0x38
    ::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels* m_pVRRenderModels; // 0x40
    ::ZenFulcrum::VR::OpenVRBinding::CVRTrackedCamera* m_pVRTrackedCamera; // 0x48
    ::ZenFulcrum::VR::OpenVRBinding::CVRScreenshots* m_pVRScreenshots; // 0x50
    ::ZenFulcrum::VR::OpenVRBinding::CVRSystem* m_pVRSystem; // 0x58
    ::ZenFulcrum::VR::OpenVRBinding::CVRChaperoneSetup* m_pVRChaperoneSetup; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21835100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x218373C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckClear { static constexpr ::std::uintptr_t rva = 0x21837470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckClear"; using Fn = Fn_CheckClear; };
    ::System::Void CheckClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_CHECKCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_CHECKCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_VRSystem = ::ZenFulcrum::VR::OpenVRBinding::CVRSystem* (*)(void*, const ::MethodInfo*);
    struct Hook_VRSystem { static constexpr ::std::uintptr_t rva = 0x218351C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VRSystem"; using Fn = Fn_VRSystem; };
    ::ZenFulcrum::VR::OpenVRBinding::CVRSystem* VRSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRSystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VRChaperone = ::ZenFulcrum::VR::OpenVRBinding::CVRChaperone* (*)(void*, const ::MethodInfo*);
    struct Hook_VRChaperone { static constexpr ::std::uintptr_t rva = 0x218354A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VRChaperone"; using Fn = Fn_VRChaperone; };
    ::ZenFulcrum::VR::OpenVRBinding::CVRChaperone* VRChaperone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRCHAPERONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRChaperone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRCHAPERONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VRChaperoneSetup = ::ZenFulcrum::VR::OpenVRBinding::CVRChaperoneSetup* (*)(void*, const ::MethodInfo*);
    struct Hook_VRChaperoneSetup { static constexpr ::std::uintptr_t rva = 0x21835780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VRChaperoneSetup"; using Fn = Fn_VRChaperoneSetup; };
    ::ZenFulcrum::VR::OpenVRBinding::CVRChaperoneSetup* VRChaperoneSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRCHAPERONESETUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRChaperoneSetup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRCHAPERONESETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VRCompositor = ::ZenFulcrum::VR::OpenVRBinding::CVRCompositor* (*)(void*, const ::MethodInfo*);
    struct Hook_VRCompositor { static constexpr ::std::uintptr_t rva = 0x21835A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VRCompositor"; using Fn = Fn_VRCompositor; };
    ::ZenFulcrum::VR::OpenVRBinding::CVRCompositor* VRCompositor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRCOMPOSITOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRCompositor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRCOMPOSITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VROverlay = ::ZenFulcrum::VR::OpenVRBinding::CVROverlay* (*)(void*, const ::MethodInfo*);
    struct Hook_VROverlay { static constexpr ::std::uintptr_t rva = 0x21835D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VROverlay"; using Fn = Fn_VROverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::CVROverlay* VROverlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VROVERLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVROverlay* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VROVERLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VRRenderModels = ::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels* (*)(void*, const ::MethodInfo*);
    struct Hook_VRRenderModels { static constexpr ::std::uintptr_t rva = 0x21836020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VRRenderModels"; using Fn = Fn_VRRenderModels; };
    ::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels* VRRenderModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRRENDERMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRRenderModels* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRRENDERMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VRExtendedDisplay = ::ZenFulcrum::VR::OpenVRBinding::CVRExtendedDisplay* (*)(void*, const ::MethodInfo*);
    struct Hook_VRExtendedDisplay { static constexpr ::std::uintptr_t rva = 0x21836300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VRExtendedDisplay"; using Fn = Fn_VRExtendedDisplay; };
    ::ZenFulcrum::VR::OpenVRBinding::CVRExtendedDisplay* VRExtendedDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VREXTENDEDDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRExtendedDisplay* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VREXTENDEDDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VRSettings = ::ZenFulcrum::VR::OpenVRBinding::CVRSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_VRSettings { static constexpr ::std::uintptr_t rva = 0x218365E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VRSettings"; using Fn = Fn_VRSettings; };
    ::ZenFulcrum::VR::OpenVRBinding::CVRSettings* VRSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VRApplications = ::ZenFulcrum::VR::OpenVRBinding::CVRApplications* (*)(void*, const ::MethodInfo*);
    struct Hook_VRApplications { static constexpr ::std::uintptr_t rva = 0x218368C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VRApplications"; using Fn = Fn_VRApplications; };
    ::ZenFulcrum::VR::OpenVRBinding::CVRApplications* VRApplications(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRAPPLICATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRApplications* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRAPPLICATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VRScreenshots = ::ZenFulcrum::VR::OpenVRBinding::CVRScreenshots* (*)(void*, const ::MethodInfo*);
    struct Hook_VRScreenshots { static constexpr ::std::uintptr_t rva = 0x21836BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VRScreenshots"; using Fn = Fn_VRScreenshots; };
    ::ZenFulcrum::VR::OpenVRBinding::CVRScreenshots* VRScreenshots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRSCREENSHOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRScreenshots* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRSCREENSHOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VRTrackedCamera = ::ZenFulcrum::VR::OpenVRBinding::CVRTrackedCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_VRTrackedCamera { static constexpr ::std::uintptr_t rva = 0x21836E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VRTrackedCamera"; using Fn = Fn_VRTrackedCamera; };
    ::ZenFulcrum::VR::OpenVRBinding::CVRTrackedCamera* VRTrackedCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRTRACKEDCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::CVRTrackedCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVR_COPENVRCONTEXT_VRTRACKEDCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpenVR__COpenVRContext) == 0x68, "OpenVR__COpenVRContext size mismatch");
static_assert(offsetof(OpenVR__COpenVRContext, m_pVROverlay) == 0x10, "OpenVR__COpenVRContext.m_pVROverlay offset mismatch");
static_assert(offsetof(OpenVR__COpenVRContext, m_pVRExtendedDisplay) == 0x18, "OpenVR__COpenVRContext.m_pVRExtendedDisplay offset mismatch");
static_assert(offsetof(OpenVR__COpenVRContext, m_pVRCompositor) == 0x20, "OpenVR__COpenVRContext.m_pVRCompositor offset mismatch");
static_assert(offsetof(OpenVR__COpenVRContext, m_pVRApplications) == 0x28, "OpenVR__COpenVRContext.m_pVRApplications offset mismatch");
static_assert(offsetof(OpenVR__COpenVRContext, m_pVRChaperone) == 0x30, "OpenVR__COpenVRContext.m_pVRChaperone offset mismatch");
static_assert(offsetof(OpenVR__COpenVRContext, m_pVRSettings) == 0x38, "OpenVR__COpenVRContext.m_pVRSettings offset mismatch");
static_assert(offsetof(OpenVR__COpenVRContext, m_pVRRenderModels) == 0x40, "OpenVR__COpenVRContext.m_pVRRenderModels offset mismatch");
static_assert(offsetof(OpenVR__COpenVRContext, m_pVRTrackedCamera) == 0x48, "OpenVR__COpenVRContext.m_pVRTrackedCamera offset mismatch");
static_assert(offsetof(OpenVR__COpenVRContext, m_pVRScreenshots) == 0x50, "OpenVR__COpenVRContext.m_pVRScreenshots offset mismatch");
static_assert(offsetof(OpenVR__COpenVRContext, m_pVRSystem) == 0x58, "OpenVR__COpenVRContext.m_pVRSystem offset mismatch");
static_assert(offsetof(OpenVR__COpenVRContext, m_pVRChaperoneSetup) == 0x60, "OpenVR__COpenVRContext.m_pVRChaperoneSetup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
