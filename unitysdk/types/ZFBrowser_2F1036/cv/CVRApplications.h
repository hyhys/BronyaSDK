#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRApplications.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x218190D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_ADDAPPLICATIONMANIFEST_OFFSET UNITYSDK_OFFSET(0x218191C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_REMOVEAPPLICATIONMANIFEST_OFFSET UNITYSDK_OFFSET(0x21819200)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_ISAPPLICATIONINSTALLED_OFFSET UNITYSDK_OFFSET(0x21819240)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x21819280)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONKEYBYINDEX_OFFSET UNITYSDK_OFFSET(0x218192C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONKEYBYPROCESSID_OFFSET UNITYSDK_OFFSET(0x21819310)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHAPPLICATION_OFFSET UNITYSDK_OFFSET(0x21819360)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHTEMPLATEAPPLICATION_OFFSET UNITYSDK_OFFSET(0x218193A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHAPPLICATIONFROMMIMETYPE_OFFSET UNITYSDK_OFFSET(0x21819410)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHDASHBOARDOVERLAY_OFFSET UNITYSDK_OFFSET(0x21819450)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_CANCELAPPLICATIONLAUNCH_OFFSET UNITYSDK_OFFSET(0x21819490)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_IDENTIFYAPPLICATION_OFFSET UNITYSDK_OFFSET(0x218194D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROCESSID_OFFSET UNITYSDK_OFFSET(0x21819510)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSERRORNAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x21819550)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROPERTYSTRING_OFFSET UNITYSDK_OFFSET(0x218195B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROPERTYBOOL_OFFSET UNITYSDK_OFFSET(0x21819640)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROPERTYUINT64_OFFSET UNITYSDK_OFFSET(0x21819690)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_SETAPPLICATIONAUTOLAUNCH_OFFSET UNITYSDK_OFFSET(0x218196E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONAUTOLAUNCH_OFFSET UNITYSDK_OFFSET(0x21819720)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_SETDEFAULTAPPLICATIONFORMIMETYPE_OFFSET UNITYSDK_OFFSET(0x21819760)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETDEFAULTAPPLICATIONFORMIMETYPE_OFFSET UNITYSDK_OFFSET(0x218197A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSUPPORTEDMIMETYPES_OFFSET UNITYSDK_OFFSET(0x218197F0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSTHATSUPPORTMIMETYPE_OFFSET UNITYSDK_OFFSET(0x21819840)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONLAUNCHARGUMENTS_OFFSET UNITYSDK_OFFSET(0x21819890)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETSTARTINGAPPLICATION_OFFSET UNITYSDK_OFFSET(0x218198E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETTRANSITIONSTATE_OFFSET UNITYSDK_OFFSET(0x21819920)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_PERFORMAPPLICATIONPRELAUNCHCHECK_OFFSET UNITYSDK_OFFSET(0x21819960)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSTRANSITIONSTATENAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x218199A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_ISQUITUSERPROMPTREQUESTED_OFFSET UNITYSDK_OFFSET(0x21819A00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHINTERNALPROCESS_OFFSET UNITYSDK_OFFSET(0x21819A40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETCURRENTSCENEPROCESSID_OFFSET UNITYSDK_OFFSET(0x21819A90)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRApplications_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40786u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218190D0u;
    static constexpr ::std::uintptr_t kRva_AddApplicationManifest = 0x218191C0u;
    static constexpr ::std::uintptr_t kRva_RemoveApplicationManifest = 0x21819200u;
    static constexpr ::std::uintptr_t kRva_IsApplicationInstalled = 0x21819240u;
    static constexpr ::std::uintptr_t kRva_GetApplicationCount = 0x21819280u;
    static constexpr ::std::uintptr_t kRva_GetApplicationKeyByIndex = 0x218192C0u;
    static constexpr ::std::uintptr_t kRva_GetApplicationKeyByProcessId = 0x21819310u;
    static constexpr ::std::uintptr_t kRva_LaunchApplication = 0x21819360u;
    static constexpr ::std::uintptr_t kRva_LaunchTemplateApplication = 0x218193A0u;
    static constexpr ::std::uintptr_t kRva_LaunchApplicationFromMimeType = 0x21819410u;
    static constexpr ::std::uintptr_t kRva_LaunchDashboardOverlay = 0x21819450u;
    static constexpr ::std::uintptr_t kRva_CancelApplicationLaunch = 0x21819490u;
    static constexpr ::std::uintptr_t kRva_IdentifyApplication = 0x218194D0u;
    static constexpr ::std::uintptr_t kRva_GetApplicationProcessId = 0x21819510u;
    static constexpr ::std::uintptr_t kRva_GetApplicationsErrorNameFromEnum = 0x21819550u;
    static constexpr ::std::uintptr_t kRva_GetApplicationPropertyString = 0x218195B0u;
    static constexpr ::std::uintptr_t kRva_GetApplicationPropertyBool = 0x21819640u;
    static constexpr ::std::uintptr_t kRva_GetApplicationPropertyUint64 = 0x21819690u;
    static constexpr ::std::uintptr_t kRva_SetApplicationAutoLaunch = 0x218196E0u;
    static constexpr ::std::uintptr_t kRva_GetApplicationAutoLaunch = 0x21819720u;
    static constexpr ::std::uintptr_t kRva_SetDefaultApplicationForMimeType = 0x21819760u;
    static constexpr ::std::uintptr_t kRva_GetDefaultApplicationForMimeType = 0x218197A0u;
    static constexpr ::std::uintptr_t kRva_GetApplicationSupportedMimeTypes = 0x218197F0u;
    static constexpr ::std::uintptr_t kRva_GetApplicationsThatSupportMimeType = 0x21819840u;
    static constexpr ::std::uintptr_t kRva_GetApplicationLaunchArguments = 0x21819890u;
    static constexpr ::std::uintptr_t kRva_GetStartingApplication = 0x218198E0u;
    static constexpr ::std::uintptr_t kRva_GetTransitionState = 0x21819920u;
    static constexpr ::std::uintptr_t kRva_PerformApplicationPrelaunchCheck = 0x21819960u;
    static constexpr ::std::uintptr_t kRva_GetApplicationsTransitionStateNameFromEnum = 0x218199A0u;
    static constexpr ::std::uintptr_t kRva_IsQuitUserPromptRequested = 0x21819A00u;
    static constexpr ::std::uintptr_t kRva_LaunchInternalProcess = 0x21819A40u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSceneProcessId = 0x21819A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRApplications_TypeDefinitionIndex = 40786u;
#pragma pack(push, 1)
class CVRApplications : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218190D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddApplicationManifest = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddApplicationManifest { static constexpr ::std::uintptr_t rva = 0x218191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddApplicationManifest"; using Fn = Fn_AddApplicationManifest; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError AddApplicationManifest(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_ADDAPPLICATIONMANIFEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_ADDAPPLICATIONMANIFEST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveApplicationManifest = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveApplicationManifest { static constexpr ::std::uintptr_t rva = 0x21819200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveApplicationManifest"; using Fn = Fn_RemoveApplicationManifest; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError RemoveApplicationManifest(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_REMOVEAPPLICATIONMANIFEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_REMOVEAPPLICATIONMANIFEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsApplicationInstalled = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsApplicationInstalled { static constexpr ::std::uintptr_t rva = 0x21819240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsApplicationInstalled"; using Fn = Fn_IsApplicationInstalled; };
    ::System::Boolean IsApplicationInstalled(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_ISAPPLICATIONINSTALLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_ISAPPLICATIONINSTALLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetApplicationCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplicationCount { static constexpr ::std::uintptr_t rva = 0x21819280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationCount"; using Fn = Fn_GetApplicationCount; };
    ::System::UInt32 GetApplicationCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetApplicationKeyByIndex = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetApplicationKeyByIndex { static constexpr ::std::uintptr_t rva = 0x218192C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationKeyByIndex"; using Fn = Fn_GetApplicationKeyByIndex; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError GetApplicationKeyByIndex(::System::UInt32 a1, ::System::Text::StringBuilder* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONKEYBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONKEYBYINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetApplicationKeyByProcessId = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::UInt32, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetApplicationKeyByProcessId { static constexpr ::std::uintptr_t rva = 0x21819310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationKeyByProcessId"; using Fn = Fn_GetApplicationKeyByProcessId; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError GetApplicationKeyByProcessId(::System::UInt32 a1, ::System::String* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONKEYBYPROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::UInt32, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONKEYBYPROCESSID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LaunchApplication = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LaunchApplication { static constexpr ::std::uintptr_t rva = 0x21819360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchApplication"; using Fn = Fn_LaunchApplication; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError LaunchApplication(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHAPPLICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHAPPLICATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LaunchTemplateApplication = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::AppOverrideKeys_t>*, const ::MethodInfo*);
    struct Hook_LaunchTemplateApplication { static constexpr ::std::uintptr_t rva = 0x218193A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchTemplateApplication"; using Fn = Fn_LaunchTemplateApplication; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError LaunchTemplateApplication(::System::String* a1, ::System::String* a2, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::AppOverrideKeys_t>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHTEMPLATEAPPLICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::AppOverrideKeys_t>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHTEMPLATEAPPLICATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LaunchApplicationFromMimeType = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LaunchApplicationFromMimeType { static constexpr ::std::uintptr_t rva = 0x21819410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchApplicationFromMimeType"; using Fn = Fn_LaunchApplicationFromMimeType; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError LaunchApplicationFromMimeType(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHAPPLICATIONFROMMIMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHAPPLICATIONFROMMIMETYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LaunchDashboardOverlay = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LaunchDashboardOverlay { static constexpr ::std::uintptr_t rva = 0x21819450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchDashboardOverlay"; using Fn = Fn_LaunchDashboardOverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError LaunchDashboardOverlay(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHDASHBOARDOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHDASHBOARDOVERLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelApplicationLaunch = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CancelApplicationLaunch { static constexpr ::std::uintptr_t rva = 0x21819490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelApplicationLaunch"; using Fn = Fn_CancelApplicationLaunch; };
    ::System::Boolean CancelApplicationLaunch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_CANCELAPPLICATIONLAUNCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_CANCELAPPLICATIONLAUNCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IdentifyApplication = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_IdentifyApplication { static constexpr ::std::uintptr_t rva = 0x218194D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IdentifyApplication"; using Fn = Fn_IdentifyApplication; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError IdentifyApplication(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_IDENTIFYAPPLICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_IDENTIFYAPPLICATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetApplicationProcessId = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetApplicationProcessId { static constexpr ::std::uintptr_t rva = 0x21819510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationProcessId"; using Fn = Fn_GetApplicationProcessId; };
    ::System::UInt32 GetApplicationProcessId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROCESSID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetApplicationsErrorNameFromEnum = ::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError, const ::MethodInfo*);
    struct Hook_GetApplicationsErrorNameFromEnum { static constexpr ::std::uintptr_t rva = 0x21819550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationsErrorNameFromEnum"; using Fn = Fn_GetApplicationsErrorNameFromEnum; };
    ::System::String* GetApplicationsErrorNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSERRORNAMEFROMENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSERRORNAMEFROMENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetApplicationPropertyString = ::System::UInt32 (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, const ::MethodInfo*);
    struct Hook_GetApplicationPropertyString { static constexpr ::std::uintptr_t rva = 0x218195B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationPropertyString"; using Fn = Fn_GetApplicationPropertyString; };
    ::System::UInt32 GetApplicationPropertyString(::System::String* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty a2, ::System::Text::StringBuilder* a3, ::System::UInt32 a4, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROPERTYSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROPERTYSTRING_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetApplicationPropertyBool = ::System::Boolean (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, const ::MethodInfo*);
    struct Hook_GetApplicationPropertyBool { static constexpr ::std::uintptr_t rva = 0x21819640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationPropertyBool"; using Fn = Fn_GetApplicationPropertyBool; };
    ::System::Boolean GetApplicationPropertyBool(::System::String* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty a2, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROPERTYBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROPERTYBOOL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetApplicationPropertyUint64 = ::System::UInt64 (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, const ::MethodInfo*);
    struct Hook_GetApplicationPropertyUint64 { static constexpr ::std::uintptr_t rva = 0x21819690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationPropertyUint64"; using Fn = Fn_GetApplicationPropertyUint64; };
    ::System::UInt64 GetApplicationPropertyUint64(::System::String* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty a2, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROPERTYUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationProperty, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONPROPERTYUINT64_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetApplicationAutoLaunch = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetApplicationAutoLaunch { static constexpr ::std::uintptr_t rva = 0x218196E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetApplicationAutoLaunch"; using Fn = Fn_SetApplicationAutoLaunch; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError SetApplicationAutoLaunch(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_SETAPPLICATIONAUTOLAUNCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_SETAPPLICATIONAUTOLAUNCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetApplicationAutoLaunch = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetApplicationAutoLaunch { static constexpr ::std::uintptr_t rva = 0x21819720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationAutoLaunch"; using Fn = Fn_GetApplicationAutoLaunch; };
    ::System::Boolean GetApplicationAutoLaunch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONAUTOLAUNCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONAUTOLAUNCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDefaultApplicationForMimeType = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDefaultApplicationForMimeType { static constexpr ::std::uintptr_t rva = 0x21819760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultApplicationForMimeType"; using Fn = Fn_SetDefaultApplicationForMimeType; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError SetDefaultApplicationForMimeType(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_SETDEFAULTAPPLICATIONFORMIMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_SETDEFAULTAPPLICATIONFORMIMETYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDefaultApplicationForMimeType = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDefaultApplicationForMimeType { static constexpr ::std::uintptr_t rva = 0x218197A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultApplicationForMimeType"; using Fn = Fn_GetDefaultApplicationForMimeType; };
    ::System::Boolean GetDefaultApplicationForMimeType(::System::String* a1, ::System::String* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETDEFAULTAPPLICATIONFORMIMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETDEFAULTAPPLICATIONFORMIMETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetApplicationSupportedMimeTypes = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetApplicationSupportedMimeTypes { static constexpr ::std::uintptr_t rva = 0x218197F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationSupportedMimeTypes"; using Fn = Fn_GetApplicationSupportedMimeTypes; };
    ::System::Boolean GetApplicationSupportedMimeTypes(::System::String* a1, ::System::String* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSUPPORTEDMIMETYPES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSUPPORTEDMIMETYPES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetApplicationsThatSupportMimeType = ::System::UInt32 (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetApplicationsThatSupportMimeType { static constexpr ::std::uintptr_t rva = 0x21819840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationsThatSupportMimeType"; using Fn = Fn_GetApplicationsThatSupportMimeType; };
    ::System::UInt32 GetApplicationsThatSupportMimeType(::System::String* a1, ::System::String* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSTHATSUPPORTMIMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSTHATSUPPORTMIMETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetApplicationLaunchArguments = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetApplicationLaunchArguments { static constexpr ::std::uintptr_t rva = 0x21819890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationLaunchArguments"; using Fn = Fn_GetApplicationLaunchArguments; };
    ::System::UInt32 GetApplicationLaunchArguments(::System::UInt32 a1, ::System::String* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONLAUNCHARGUMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONLAUNCHARGUMENTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetStartingApplication = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStartingApplication { static constexpr ::std::uintptr_t rva = 0x218198E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartingApplication"; using Fn = Fn_GetStartingApplication; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError GetStartingApplication(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETSTARTINGAPPLICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETSTARTINGAPPLICATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTransitionState = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationTransitionState (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransitionState { static constexpr ::std::uintptr_t rva = 0x21819920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransitionState"; using Fn = Fn_GetTransitionState; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationTransitionState GetTransitionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETTRANSITIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationTransitionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETTRANSITIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PerformApplicationPrelaunchCheck = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PerformApplicationPrelaunchCheck { static constexpr ::std::uintptr_t rva = 0x21819960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformApplicationPrelaunchCheck"; using Fn = Fn_PerformApplicationPrelaunchCheck; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError PerformApplicationPrelaunchCheck(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_PERFORMAPPLICATIONPRELAUNCHCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_PERFORMAPPLICATIONPRELAUNCHCHECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetApplicationsTransitionStateNameFromEnum = ::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationTransitionState, const ::MethodInfo*);
    struct Hook_GetApplicationsTransitionStateNameFromEnum { static constexpr ::std::uintptr_t rva = 0x218199A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicationsTransitionStateNameFromEnum"; using Fn = Fn_GetApplicationsTransitionStateNameFromEnum; };
    ::System::String* GetApplicationsTransitionStateNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::EVRApplicationTransitionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSTRANSITIONSTATENAMEFROMENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationTransitionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETAPPLICATIONSTRANSITIONSTATENAMEFROMENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsQuitUserPromptRequested = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsQuitUserPromptRequested { static constexpr ::std::uintptr_t rva = 0x21819A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuitUserPromptRequested"; using Fn = Fn_IsQuitUserPromptRequested; };
    ::System::Boolean IsQuitUserPromptRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_ISQUITUSERPROMPTREQUESTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_ISQUITUSERPROMPTREQUESTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LaunchInternalProcess = ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LaunchInternalProcess { static constexpr ::std::uintptr_t rva = 0x21819A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchInternalProcess"; using Fn = Fn_LaunchInternalProcess; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError LaunchInternalProcess(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHINTERNALPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRApplicationError (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_LAUNCHINTERNALPROCESS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCurrentSceneProcessId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSceneProcessId { static constexpr ::std::uintptr_t rva = 0x21819A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSceneProcessId"; using Fn = Fn_GetCurrentSceneProcessId; };
    ::System::UInt32 GetCurrentSceneProcessId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETCURRENTSCENEPROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRAPPLICATIONS_GETCURRENTSCENEPROCESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRApplications) == 0x108, "CVRApplications size mismatch");
static_assert(offsetof(CVRApplications, FnTable) == 0x10, "CVRApplications.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
