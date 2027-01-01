#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRApplications_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40540u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddApplicationManifest = 0x0u;
    static constexpr ::std::size_t kField_RemoveApplicationManifest = 0x8u;
    static constexpr ::std::size_t kField_IsApplicationInstalled = 0x10u;
    static constexpr ::std::size_t kField_GetApplicationCount = 0x18u;
    static constexpr ::std::size_t kField_GetApplicationKeyByIndex = 0x20u;
    static constexpr ::std::size_t kField_GetApplicationKeyByProcessId = 0x28u;
    static constexpr ::std::size_t kField_LaunchApplication = 0x30u;
    static constexpr ::std::size_t kField_LaunchTemplateApplication = 0x38u;
    static constexpr ::std::size_t kField_LaunchApplicationFromMimeType = 0x40u;
    static constexpr ::std::size_t kField_LaunchDashboardOverlay = 0x48u;
    static constexpr ::std::size_t kField_CancelApplicationLaunch = 0x50u;
    static constexpr ::std::size_t kField_IdentifyApplication = 0x58u;
    static constexpr ::std::size_t kField_GetApplicationProcessId = 0x60u;
    static constexpr ::std::size_t kField_GetApplicationsErrorNameFromEnum = 0x68u;
    static constexpr ::std::size_t kField_GetApplicationPropertyString = 0x70u;
    static constexpr ::std::size_t kField_GetApplicationPropertyBool = 0x78u;
    static constexpr ::std::size_t kField_GetApplicationPropertyUint64 = 0x80u;
    static constexpr ::std::size_t kField_SetApplicationAutoLaunch = 0x88u;
    static constexpr ::std::size_t kField_GetApplicationAutoLaunch = 0x90u;
    static constexpr ::std::size_t kField_SetDefaultApplicationForMimeType = 0x98u;
    static constexpr ::std::size_t kField_GetDefaultApplicationForMimeType = 0xA0u;
    static constexpr ::std::size_t kField_GetApplicationSupportedMimeTypes = 0xA8u;
    static constexpr ::std::size_t kField_GetApplicationsThatSupportMimeType = 0xB0u;
    static constexpr ::std::size_t kField_GetApplicationLaunchArguments = 0xB8u;
    static constexpr ::std::size_t kField_GetStartingApplication = 0xC0u;
    static constexpr ::std::size_t kField_GetTransitionState = 0xC8u;
    static constexpr ::std::size_t kField_PerformApplicationPrelaunchCheck = 0xD0u;
    static constexpr ::std::size_t kField_GetApplicationsTransitionStateNameFromEnum = 0xD8u;
    static constexpr ::std::size_t kField_IsQuitUserPromptRequested = 0xE0u;
    static constexpr ::std::size_t kField_LaunchInternalProcess = 0xE8u;
    static constexpr ::std::size_t kField_GetCurrentSceneProcessId = 0xF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRApplications_TypeDefinitionIndex = 40540u;
#pragma pack(push, 1)
struct IVRApplications {
    using m_AddApplicationManifest = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_AddApplicationManifest;
    using m_RemoveApplicationManifest = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_RemoveApplicationManifest;
    using m_IsApplicationInstalled = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_IsApplicationInstalled;
    using m_GetApplicationCount = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationCount;
    using m_GetApplicationKeyByIndex = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationKeyByIndex;
    using m_GetApplicationKeyByProcessId = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationKeyByProcessId;
    using m_LaunchApplication = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_LaunchApplication;
    using m_LaunchTemplateApplication = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_LaunchTemplateApplication;
    using m_LaunchApplicationFromMimeType = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_LaunchApplicationFromMimeType;
    using m_LaunchDashboardOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_LaunchDashboardOverlay;
    using m_CancelApplicationLaunch = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_CancelApplicationLaunch;
    using m_IdentifyApplication = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_IdentifyApplication;
    using m_GetApplicationProcessId = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationProcessId;
    using m_GetApplicationsErrorNameFromEnum = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationsErrorNameFromEnum;
    using m_GetApplicationPropertyString = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationPropertyString;
    using m_GetApplicationPropertyBool = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationPropertyBool;
    using m_GetApplicationPropertyUint64 = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationPropertyUint64;
    using m_SetApplicationAutoLaunch = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_SetApplicationAutoLaunch;
    using m_GetApplicationAutoLaunch = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationAutoLaunch;
    using m_SetDefaultApplicationForMimeType = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_SetDefaultApplicationForMimeType;
    using m_GetDefaultApplicationForMimeType = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetDefaultApplicationForMimeType;
    using m_GetApplicationSupportedMimeTypes = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationSupportedMimeTypes;
    using m_GetApplicationsThatSupportMimeType = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationsThatSupportMimeType;
    using m_GetApplicationLaunchArguments = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationLaunchArguments;
    using m_GetStartingApplication = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetStartingApplication;
    using m_GetTransitionState = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetTransitionState;
    using m_PerformApplicationPrelaunchCheck = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_PerformApplicationPrelaunchCheck;
    using m_GetApplicationsTransitionStateNameFromEnum = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationsTransitionStateNameFromEnum;
    using m_IsQuitUserPromptRequested = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_IsQuitUserPromptRequested;
    using m_LaunchInternalProcess = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_LaunchInternalProcess;
    using m_GetCurrentSceneProcessId = ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetCurrentSceneProcessId;
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_AddApplicationManifest* AddApplicationManifest; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_RemoveApplicationManifest* RemoveApplicationManifest; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_IsApplicationInstalled* IsApplicationInstalled; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationCount* GetApplicationCount; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationKeyByIndex* GetApplicationKeyByIndex; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationKeyByProcessId* GetApplicationKeyByProcessId; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_LaunchApplication* LaunchApplication; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_LaunchTemplateApplication* LaunchTemplateApplication; // 0x38
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_LaunchApplicationFromMimeType* LaunchApplicationFromMimeType; // 0x40
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_LaunchDashboardOverlay* LaunchDashboardOverlay; // 0x48
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_CancelApplicationLaunch* CancelApplicationLaunch; // 0x50
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_IdentifyApplication* IdentifyApplication; // 0x58
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationProcessId* GetApplicationProcessId; // 0x60
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationsErrorNameFromEnum* GetApplicationsErrorNameFromEnum; // 0x68
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationPropertyString* GetApplicationPropertyString; // 0x70
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationPropertyBool* GetApplicationPropertyBool; // 0x78
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationPropertyUint64* GetApplicationPropertyUint64; // 0x80
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_SetApplicationAutoLaunch* SetApplicationAutoLaunch; // 0x88
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationAutoLaunch* GetApplicationAutoLaunch; // 0x90
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_SetDefaultApplicationForMimeType* SetDefaultApplicationForMimeType; // 0x98
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetDefaultApplicationForMimeType* GetDefaultApplicationForMimeType; // 0xA0
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationSupportedMimeTypes* GetApplicationSupportedMimeTypes; // 0xA8
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationsThatSupportMimeType* GetApplicationsThatSupportMimeType; // 0xB0
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationLaunchArguments* GetApplicationLaunchArguments; // 0xB8
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetStartingApplication* GetStartingApplication; // 0xC0
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetTransitionState* GetTransitionState; // 0xC8
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_PerformApplicationPrelaunchCheck* PerformApplicationPrelaunchCheck; // 0xD0
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetApplicationsTransitionStateNameFromEnum* GetApplicationsTransitionStateNameFromEnum; // 0xD8
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_IsQuitUserPromptRequested* IsQuitUserPromptRequested; // 0xE0
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_LaunchInternalProcess* LaunchInternalProcess; // 0xE8
    ::ZenFulcrum::VR::OpenVRBinding::IVRApplications__m_GetCurrentSceneProcessId* GetCurrentSceneProcessId; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRApplications) == 0xF8, "IVRApplications size mismatch");
static_assert(offsetof(IVRApplications, AddApplicationManifest) == 0x0, "IVRApplications.AddApplicationManifest offset mismatch");
static_assert(offsetof(IVRApplications, RemoveApplicationManifest) == 0x8, "IVRApplications.RemoveApplicationManifest offset mismatch");
static_assert(offsetof(IVRApplications, IsApplicationInstalled) == 0x10, "IVRApplications.IsApplicationInstalled offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationCount) == 0x18, "IVRApplications.GetApplicationCount offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationKeyByIndex) == 0x20, "IVRApplications.GetApplicationKeyByIndex offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationKeyByProcessId) == 0x28, "IVRApplications.GetApplicationKeyByProcessId offset mismatch");
static_assert(offsetof(IVRApplications, LaunchApplication) == 0x30, "IVRApplications.LaunchApplication offset mismatch");
static_assert(offsetof(IVRApplications, LaunchTemplateApplication) == 0x38, "IVRApplications.LaunchTemplateApplication offset mismatch");
static_assert(offsetof(IVRApplications, LaunchApplicationFromMimeType) == 0x40, "IVRApplications.LaunchApplicationFromMimeType offset mismatch");
static_assert(offsetof(IVRApplications, LaunchDashboardOverlay) == 0x48, "IVRApplications.LaunchDashboardOverlay offset mismatch");
static_assert(offsetof(IVRApplications, CancelApplicationLaunch) == 0x50, "IVRApplications.CancelApplicationLaunch offset mismatch");
static_assert(offsetof(IVRApplications, IdentifyApplication) == 0x58, "IVRApplications.IdentifyApplication offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationProcessId) == 0x60, "IVRApplications.GetApplicationProcessId offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationsErrorNameFromEnum) == 0x68, "IVRApplications.GetApplicationsErrorNameFromEnum offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationPropertyString) == 0x70, "IVRApplications.GetApplicationPropertyString offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationPropertyBool) == 0x78, "IVRApplications.GetApplicationPropertyBool offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationPropertyUint64) == 0x80, "IVRApplications.GetApplicationPropertyUint64 offset mismatch");
static_assert(offsetof(IVRApplications, SetApplicationAutoLaunch) == 0x88, "IVRApplications.SetApplicationAutoLaunch offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationAutoLaunch) == 0x90, "IVRApplications.GetApplicationAutoLaunch offset mismatch");
static_assert(offsetof(IVRApplications, SetDefaultApplicationForMimeType) == 0x98, "IVRApplications.SetDefaultApplicationForMimeType offset mismatch");
static_assert(offsetof(IVRApplications, GetDefaultApplicationForMimeType) == 0xA0, "IVRApplications.GetDefaultApplicationForMimeType offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationSupportedMimeTypes) == 0xA8, "IVRApplications.GetApplicationSupportedMimeTypes offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationsThatSupportMimeType) == 0xB0, "IVRApplications.GetApplicationsThatSupportMimeType offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationLaunchArguments) == 0xB8, "IVRApplications.GetApplicationLaunchArguments offset mismatch");
static_assert(offsetof(IVRApplications, GetStartingApplication) == 0xC0, "IVRApplications.GetStartingApplication offset mismatch");
static_assert(offsetof(IVRApplications, GetTransitionState) == 0xC8, "IVRApplications.GetTransitionState offset mismatch");
static_assert(offsetof(IVRApplications, PerformApplicationPrelaunchCheck) == 0xD0, "IVRApplications.PerformApplicationPrelaunchCheck offset mismatch");
static_assert(offsetof(IVRApplications, GetApplicationsTransitionStateNameFromEnum) == 0xD8, "IVRApplications.GetApplicationsTransitionStateNameFromEnum offset mismatch");
static_assert(offsetof(IVRApplications, IsQuitUserPromptRequested) == 0xE0, "IVRApplications.IsQuitUserPromptRequested offset mismatch");
static_assert(offsetof(IVRApplications, LaunchInternalProcess) == 0xE8, "IVRApplications.LaunchInternalProcess offset mismatch");
static_assert(offsetof(IVRApplications, GetCurrentSceneProcessId) == 0xF0, "IVRApplications.GetCurrentSceneProcessId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
