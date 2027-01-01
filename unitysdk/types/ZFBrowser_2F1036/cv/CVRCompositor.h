#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdColor_t.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRCompositor.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2181A5C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SETTRACKINGSPACE_OFFSET UNITYSDK_OFFSET(0x2181A6B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETTRACKINGSPACE_OFFSET UNITYSDK_OFFSET(0x2181A6E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_WAITGETPOSES_OFFSET UNITYSDK_OFFSET(0x2181A710)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETLASTPOSES_OFFSET UNITYSDK_OFFSET(0x2181A760)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETLASTPOSEFORTRACKEDDEVICEINDEX_OFFSET UNITYSDK_OFFSET(0x2181A7B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SUBMIT_OFFSET UNITYSDK_OFFSET(0x2181A7E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CLEARLASTSUBMITTEDFRAME_OFFSET UNITYSDK_OFFSET(0x2181A820)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_POSTPRESENTHANDOFF_OFFSET UNITYSDK_OFFSET(0x2181A850)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETFRAMETIMING_OFFSET UNITYSDK_OFFSET(0x2181A880)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETFRAMETIMINGS_OFFSET UNITYSDK_OFFSET(0x2181A8B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETFRAMETIMEREMAINING_OFFSET UNITYSDK_OFFSET(0x2181A8E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCUMULATIVESTATS_OFFSET UNITYSDK_OFFSET(0x2181A910)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FADETOCOLOR_OFFSET UNITYSDK_OFFSET(0x2181A940)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCURRENTFADECOLOR_OFFSET UNITYSDK_OFFSET(0x2181A990)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FADEGRID_OFFSET UNITYSDK_OFFSET(0x2181A9D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCURRENTGRIDALPHA_OFFSET UNITYSDK_OFFSET(0x2181AA00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SETSKYBOXOVERRIDE_OFFSET UNITYSDK_OFFSET(0x2181AA30)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CLEARSKYBOXOVERRIDE_OFFSET UNITYSDK_OFFSET(0x2181AA70)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORBRINGTOFRONT_OFFSET UNITYSDK_OFFSET(0x2181AAA0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORGOTOBACK_OFFSET UNITYSDK_OFFSET(0x2181AAD0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORQUIT_OFFSET UNITYSDK_OFFSET(0x2181AB00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_ISFULLSCREEN_OFFSET UNITYSDK_OFFSET(0x2181AB30)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCURRENTSCENEFOCUSPROCESS_OFFSET UNITYSDK_OFFSET(0x2181AB60)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETLASTFRAMERENDERER_OFFSET UNITYSDK_OFFSET(0x2181AB90)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CANRENDERSCENE_OFFSET UNITYSDK_OFFSET(0x2181ABC0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SHOWMIRRORWINDOW_OFFSET UNITYSDK_OFFSET(0x2181ABF0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_HIDEMIRRORWINDOW_OFFSET UNITYSDK_OFFSET(0x2181AC20)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_ISMIRRORWINDOWVISIBLE_OFFSET UNITYSDK_OFFSET(0x2181AC50)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORDUMPIMAGES_OFFSET UNITYSDK_OFFSET(0x2181AC80)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SHOULDAPPRENDERWITHLOWRESOURCES_OFFSET UNITYSDK_OFFSET(0x2181ACB0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FORCEINTERLEAVEDREPROJECTIONON_OFFSET UNITYSDK_OFFSET(0x2181ACE0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FORCERECONNECTPROCESS_OFFSET UNITYSDK_OFFSET(0x2181AD10)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SUSPENDRENDERING_OFFSET UNITYSDK_OFFSET(0x2181AD40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETMIRRORTEXTURED3D11_OFFSET UNITYSDK_OFFSET(0x2181AD70)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_RELEASEMIRRORTEXTURED3D11_OFFSET UNITYSDK_OFFSET(0x2181ADA0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETMIRRORTEXTUREGL_OFFSET UNITYSDK_OFFSET(0x2181ADD0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_RELEASESHAREDGLTEXTURE_OFFSET UNITYSDK_OFFSET(0x2181AE10)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_LOCKGLSHAREDTEXTUREFORACCESS_OFFSET UNITYSDK_OFFSET(0x2181AE40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_UNLOCKGLSHAREDTEXTUREFORACCESS_OFFSET UNITYSDK_OFFSET(0x2181AE70)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETVULKANINSTANCEEXTENSIONSREQUIRED_OFFSET UNITYSDK_OFFSET(0x2181AEA0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETVULKANDEVICEEXTENSIONSREQUIRED_OFFSET UNITYSDK_OFFSET(0x2181AED0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SETEXPLICITTIMINGMODE_OFFSET UNITYSDK_OFFSET(0x2181AF00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SUBMITEXPLICITTIMINGDATA_OFFSET UNITYSDK_OFFSET(0x2181AF30)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRCompositor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40789u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181A5C0u;
    static constexpr ::std::uintptr_t kRva_SetTrackingSpace = 0x2181A6B0u;
    static constexpr ::std::uintptr_t kRva_GetTrackingSpace = 0x2181A6E0u;
    static constexpr ::std::uintptr_t kRva_WaitGetPoses = 0x2181A710u;
    static constexpr ::std::uintptr_t kRva_GetLastPoses = 0x2181A760u;
    static constexpr ::std::uintptr_t kRva_GetLastPoseForTrackedDeviceIndex = 0x2181A7B0u;
    static constexpr ::std::uintptr_t kRva_Submit = 0x2181A7E0u;
    static constexpr ::std::uintptr_t kRva_ClearLastSubmittedFrame = 0x2181A820u;
    static constexpr ::std::uintptr_t kRva_PostPresentHandoff = 0x2181A850u;
    static constexpr ::std::uintptr_t kRva_GetFrameTiming = 0x2181A880u;
    static constexpr ::std::uintptr_t kRva_GetFrameTimings = 0x2181A8B0u;
    static constexpr ::std::uintptr_t kRva_GetFrameTimeRemaining = 0x2181A8E0u;
    static constexpr ::std::uintptr_t kRva_GetCumulativeStats = 0x2181A910u;
    static constexpr ::std::uintptr_t kRva_FadeToColor = 0x2181A940u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFadeColor = 0x2181A990u;
    static constexpr ::std::uintptr_t kRva_FadeGrid = 0x2181A9D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentGridAlpha = 0x2181AA00u;
    static constexpr ::std::uintptr_t kRva_SetSkyboxOverride = 0x2181AA30u;
    static constexpr ::std::uintptr_t kRva_ClearSkyboxOverride = 0x2181AA70u;
    static constexpr ::std::uintptr_t kRva_CompositorBringToFront = 0x2181AAA0u;
    static constexpr ::std::uintptr_t kRva_CompositorGoToBack = 0x2181AAD0u;
    static constexpr ::std::uintptr_t kRva_CompositorQuit = 0x2181AB00u;
    static constexpr ::std::uintptr_t kRva_IsFullscreen = 0x2181AB30u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSceneFocusProcess = 0x2181AB60u;
    static constexpr ::std::uintptr_t kRva_GetLastFrameRenderer = 0x2181AB90u;
    static constexpr ::std::uintptr_t kRva_CanRenderScene = 0x2181ABC0u;
    static constexpr ::std::uintptr_t kRva_ShowMirrorWindow = 0x2181ABF0u;
    static constexpr ::std::uintptr_t kRva_HideMirrorWindow = 0x2181AC20u;
    static constexpr ::std::uintptr_t kRva_IsMirrorWindowVisible = 0x2181AC50u;
    static constexpr ::std::uintptr_t kRva_CompositorDumpImages = 0x2181AC80u;
    static constexpr ::std::uintptr_t kRva_ShouldAppRenderWithLowResources = 0x2181ACB0u;
    static constexpr ::std::uintptr_t kRva_ForceInterleavedReprojectionOn = 0x2181ACE0u;
    static constexpr ::std::uintptr_t kRva_ForceReconnectProcess = 0x2181AD10u;
    static constexpr ::std::uintptr_t kRva_SuspendRendering = 0x2181AD40u;
    static constexpr ::std::uintptr_t kRva_GetMirrorTextureD3D11 = 0x2181AD70u;
    static constexpr ::std::uintptr_t kRva_ReleaseMirrorTextureD3D11 = 0x2181ADA0u;
    static constexpr ::std::uintptr_t kRva_GetMirrorTextureGL = 0x2181ADD0u;
    static constexpr ::std::uintptr_t kRva_ReleaseSharedGLTexture = 0x2181AE10u;
    static constexpr ::std::uintptr_t kRva_LockGLSharedTextureForAccess = 0x2181AE40u;
    static constexpr ::std::uintptr_t kRva_UnlockGLSharedTextureForAccess = 0x2181AE70u;
    static constexpr ::std::uintptr_t kRva_GetVulkanInstanceExtensionsRequired = 0x2181AEA0u;
    static constexpr ::std::uintptr_t kRva_GetVulkanDeviceExtensionsRequired = 0x2181AED0u;
    static constexpr ::std::uintptr_t kRva_SetExplicitTimingMode = 0x2181AF00u;
    static constexpr ::std::uintptr_t kRva_SubmitExplicitTimingData = 0x2181AF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRCompositor_TypeDefinitionIndex = 40789u;
#pragma pack(push, 1)
class CVRCompositor : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTrackingSpace = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, const ::MethodInfo*);
    struct Hook_SetTrackingSpace { static constexpr ::std::uintptr_t rva = 0x2181A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrackingSpace"; using Fn = Fn_SetTrackingSpace; };
    ::System::Void SetTrackingSpace(::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SETTRACKINGSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SETTRACKINGSPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrackingSpace = ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackingSpace { static constexpr ::std::uintptr_t rva = 0x2181A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackingSpace"; using Fn = Fn_GetTrackingSpace; };
    ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin GetTrackingSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETTRACKINGSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETTRACKINGSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitGetPoses = ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, const ::MethodInfo*);
    struct Hook_WaitGetPoses { static constexpr ::std::uintptr_t rva = 0x2181A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitGetPoses"; using Fn = Fn_WaitGetPoses; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError WaitGetPoses(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>* a1, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_WAITGETPOSES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_WAITGETPOSES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLastPoses = ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, const ::MethodInfo*);
    struct Hook_GetLastPoses { static constexpr ::std::uintptr_t rva = 0x2181A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastPoses"; using Fn = Fn_GetLastPoses; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError GetLastPoses(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>* a1, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETLASTPOSES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETLASTPOSES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLastPoseForTrackedDeviceIndex = ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, const ::MethodInfo*);
    struct Hook_GetLastPoseForTrackedDeviceIndex { static constexpr ::std::uintptr_t rva = 0x2181A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastPoseForTrackedDeviceIndex"; using Fn = Fn_GetLastPoseForTrackedDeviceIndex; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError GetLastPoseForTrackedDeviceIndex(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t* a2, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETLASTPOSEFORTRACKEDDEVICEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETLASTPOSEFORTRACKEDDEVICEINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Submit = ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::ZenFulcrum::VR::OpenVRBinding::Texture_t*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags, const ::MethodInfo*);
    struct Hook_Submit { static constexpr ::std::uintptr_t rva = 0x2181A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Submit"; using Fn = Fn_Submit; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError Submit(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::ZenFulcrum::VR::OpenVRBinding::Texture_t* a2, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a3, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SUBMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::ZenFulcrum::VR::OpenVRBinding::Texture_t*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SUBMIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClearLastSubmittedFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLastSubmittedFrame { static constexpr ::std::uintptr_t rva = 0x2181A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLastSubmittedFrame"; using Fn = Fn_ClearLastSubmittedFrame; };
    ::System::Void ClearLastSubmittedFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CLEARLASTSUBMITTEDFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CLEARLASTSUBMITTEDFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostPresentHandoff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostPresentHandoff { static constexpr ::std::uintptr_t rva = 0x2181A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostPresentHandoff"; using Fn = Fn_PostPresentHandoff; };
    ::System::Void PostPresentHandoff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_POSTPRESENTHANDOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_POSTPRESENTHANDOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrameTiming = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::Compositor_FrameTiming*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFrameTiming { static constexpr ::std::uintptr_t rva = 0x2181A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrameTiming"; using Fn = Fn_GetFrameTiming; };
    ::System::Boolean GetFrameTiming(::ZenFulcrum::VR::OpenVRBinding::Compositor_FrameTiming* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETFRAMETIMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::Compositor_FrameTiming*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETFRAMETIMING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFrameTimings = ::System::UInt32 (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::Compositor_FrameTiming*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFrameTimings { static constexpr ::std::uintptr_t rva = 0x2181A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrameTimings"; using Fn = Fn_GetFrameTimings; };
    ::System::UInt32 GetFrameTimings(::ZenFulcrum::VR::OpenVRBinding::Compositor_FrameTiming* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETFRAMETIMINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::Compositor_FrameTiming*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETFRAMETIMINGS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFrameTimeRemaining = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrameTimeRemaining { static constexpr ::std::uintptr_t rva = 0x2181A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrameTimeRemaining"; using Fn = Fn_GetFrameTimeRemaining; };
    ::System::Single GetFrameTimeRemaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETFRAMETIMEREMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETFRAMETIMEREMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCumulativeStats = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::Compositor_CumulativeStats*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCumulativeStats { static constexpr ::std::uintptr_t rva = 0x2181A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCumulativeStats"; using Fn = Fn_GetCumulativeStats; };
    ::System::Void GetCumulativeStats(::ZenFulcrum::VR::OpenVRBinding::Compositor_CumulativeStats* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCUMULATIVESTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::Compositor_CumulativeStats*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCUMULATIVESTATS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FadeToColor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FadeToColor { static constexpr ::std::uintptr_t rva = 0x2181A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeToColor"; using Fn = Fn_FadeToColor; };
    ::System::Void FadeToColor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FADETOCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FADETOCOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetCurrentFadeColor = ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurrentFadeColor { static constexpr ::std::uintptr_t rva = 0x2181A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFadeColor"; using Fn = Fn_GetCurrentFadeColor; };
    ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t GetCurrentFadeColor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCURRENTFADECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::HmdColor_t (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCURRENTFADECOLOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FadeGrid = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FadeGrid { static constexpr ::std::uintptr_t rva = 0x2181A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeGrid"; using Fn = Fn_FadeGrid; };
    ::System::Void FadeGrid(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FADEGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FADEGRID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentGridAlpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentGridAlpha { static constexpr ::std::uintptr_t rva = 0x2181AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentGridAlpha"; using Fn = Fn_GetCurrentGridAlpha; };
    ::System::Single GetCurrentGridAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCURRENTGRIDALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCURRENTGRIDALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSkyboxOverride = ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::Texture_t>*, const ::MethodInfo*);
    struct Hook_SetSkyboxOverride { static constexpr ::std::uintptr_t rva = 0x2181AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkyboxOverride"; using Fn = Fn_SetSkyboxOverride; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError SetSkyboxOverride(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::Texture_t>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SETSKYBOXOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::Texture_t>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SETSKYBOXOVERRIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSkyboxOverride = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSkyboxOverride { static constexpr ::std::uintptr_t rva = 0x2181AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSkyboxOverride"; using Fn = Fn_ClearSkyboxOverride; };
    ::System::Void ClearSkyboxOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CLEARSKYBOXOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CLEARSKYBOXOVERRIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompositorBringToFront = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompositorBringToFront { static constexpr ::std::uintptr_t rva = 0x2181AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompositorBringToFront"; using Fn = Fn_CompositorBringToFront; };
    ::System::Void CompositorBringToFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORBRINGTOFRONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORBRINGTOFRONT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompositorGoToBack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompositorGoToBack { static constexpr ::std::uintptr_t rva = 0x2181AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompositorGoToBack"; using Fn = Fn_CompositorGoToBack; };
    ::System::Void CompositorGoToBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORGOTOBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORGOTOBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompositorQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompositorQuit { static constexpr ::std::uintptr_t rva = 0x2181AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompositorQuit"; using Fn = Fn_CompositorQuit; };
    ::System::Void CompositorQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFullscreen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFullscreen { static constexpr ::std::uintptr_t rva = 0x2181AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFullscreen"; using Fn = Fn_IsFullscreen; };
    ::System::Boolean IsFullscreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_ISFULLSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_ISFULLSCREEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSceneFocusProcess = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSceneFocusProcess { static constexpr ::std::uintptr_t rva = 0x2181AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSceneFocusProcess"; using Fn = Fn_GetCurrentSceneFocusProcess; };
    ::System::UInt32 GetCurrentSceneFocusProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCURRENTSCENEFOCUSPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETCURRENTSCENEFOCUSPROCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastFrameRenderer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastFrameRenderer { static constexpr ::std::uintptr_t rva = 0x2181AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastFrameRenderer"; using Fn = Fn_GetLastFrameRenderer; };
    ::System::UInt32 GetLastFrameRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETLASTFRAMERENDERER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETLASTFRAMERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanRenderScene = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanRenderScene { static constexpr ::std::uintptr_t rva = 0x2181ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanRenderScene"; using Fn = Fn_CanRenderScene; };
    ::System::Boolean CanRenderScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CANRENDERSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_CANRENDERSCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowMirrorWindow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowMirrorWindow { static constexpr ::std::uintptr_t rva = 0x2181ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMirrorWindow"; using Fn = Fn_ShowMirrorWindow; };
    ::System::Void ShowMirrorWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SHOWMIRRORWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SHOWMIRRORWINDOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideMirrorWindow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideMirrorWindow { static constexpr ::std::uintptr_t rva = 0x2181AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideMirrorWindow"; using Fn = Fn_HideMirrorWindow; };
    ::System::Void HideMirrorWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_HIDEMIRRORWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_HIDEMIRRORWINDOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMirrorWindowVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMirrorWindowVisible { static constexpr ::std::uintptr_t rva = 0x2181AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMirrorWindowVisible"; using Fn = Fn_IsMirrorWindowVisible; };
    ::System::Boolean IsMirrorWindowVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_ISMIRRORWINDOWVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_ISMIRRORWINDOWVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompositorDumpImages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompositorDumpImages { static constexpr ::std::uintptr_t rva = 0x2181AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompositorDumpImages"; using Fn = Fn_CompositorDumpImages; };
    ::System::Void CompositorDumpImages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORDUMPIMAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_COMPOSITORDUMPIMAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldAppRenderWithLowResources = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldAppRenderWithLowResources { static constexpr ::std::uintptr_t rva = 0x2181ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldAppRenderWithLowResources"; using Fn = Fn_ShouldAppRenderWithLowResources; };
    ::System::Boolean ShouldAppRenderWithLowResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SHOULDAPPRENDERWITHLOWRESOURCES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SHOULDAPPRENDERWITHLOWRESOURCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceInterleavedReprojectionOn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceInterleavedReprojectionOn { static constexpr ::std::uintptr_t rva = 0x2181ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceInterleavedReprojectionOn"; using Fn = Fn_ForceInterleavedReprojectionOn; };
    ::System::Void ForceInterleavedReprojectionOn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FORCEINTERLEAVEDREPROJECTIONON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FORCEINTERLEAVEDREPROJECTIONON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceReconnectProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceReconnectProcess { static constexpr ::std::uintptr_t rva = 0x2181AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceReconnectProcess"; using Fn = Fn_ForceReconnectProcess; };
    ::System::Void ForceReconnectProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FORCERECONNECTPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_FORCERECONNECTPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SuspendRendering = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SuspendRendering { static constexpr ::std::uintptr_t rva = 0x2181AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SuspendRendering"; using Fn = Fn_SuspendRendering; };
    ::System::Void SuspendRendering(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SUSPENDRENDERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SUSPENDRENDERING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMirrorTextureD3D11 = ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_GetMirrorTextureD3D11 { static constexpr ::std::uintptr_t rva = 0x2181AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMirrorTextureD3D11"; using Fn = Fn_GetMirrorTextureD3D11; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError GetMirrorTextureD3D11(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::System::IntPtr a2, ::System::IntPtr* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETMIRRORTEXTURED3D11_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETMIRRORTEXTURED3D11_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReleaseMirrorTextureD3D11 = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ReleaseMirrorTextureD3D11 { static constexpr ::std::uintptr_t rva = 0x2181ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseMirrorTextureD3D11"; using Fn = Fn_ReleaseMirrorTextureD3D11; };
    ::System::Void ReleaseMirrorTextureD3D11(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_RELEASEMIRRORTEXTURED3D11_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_RELEASEMIRRORTEXTURED3D11_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMirrorTextureGL = ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::UInt32*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetMirrorTextureGL { static constexpr ::std::uintptr_t rva = 0x2181ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMirrorTextureGL"; using Fn = Fn_GetMirrorTextureGL; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError GetMirrorTextureGL(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::System::UInt32* a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETMIRRORTEXTUREGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::UInt32*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETMIRRORTEXTUREGL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReleaseSharedGLTexture = ::System::Boolean (*)(void*, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ReleaseSharedGLTexture { static constexpr ::std::uintptr_t rva = 0x2181AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseSharedGLTexture"; using Fn = Fn_ReleaseSharedGLTexture; };
    ::System::Boolean ReleaseSharedGLTexture(::System::UInt32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_RELEASESHAREDGLTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_RELEASESHAREDGLTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LockGLSharedTextureForAccess = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_LockGLSharedTextureForAccess { static constexpr ::std::uintptr_t rva = 0x2181AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockGLSharedTextureForAccess"; using Fn = Fn_LockGLSharedTextureForAccess; };
    ::System::Void LockGLSharedTextureForAccess(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_LOCKGLSHAREDTEXTUREFORACCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_LOCKGLSHAREDTEXTUREFORACCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlockGLSharedTextureForAccess = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_UnlockGLSharedTextureForAccess { static constexpr ::std::uintptr_t rva = 0x2181AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockGLSharedTextureForAccess"; using Fn = Fn_UnlockGLSharedTextureForAccess; };
    ::System::Void UnlockGLSharedTextureForAccess(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_UNLOCKGLSHAREDTEXTUREFORACCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_UNLOCKGLSHAREDTEXTUREFORACCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVulkanInstanceExtensionsRequired = ::System::UInt32 (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetVulkanInstanceExtensionsRequired { static constexpr ::std::uintptr_t rva = 0x2181AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVulkanInstanceExtensionsRequired"; using Fn = Fn_GetVulkanInstanceExtensionsRequired; };
    ::System::UInt32 GetVulkanInstanceExtensionsRequired(::System::Text::StringBuilder* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETVULKANINSTANCEEXTENSIONSREQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETVULKANINSTANCEEXTENSIONSREQUIRED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVulkanDeviceExtensionsRequired = ::System::UInt32 (*)(void*, ::System::IntPtr, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetVulkanDeviceExtensionsRequired { static constexpr ::std::uintptr_t rva = 0x2181AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVulkanDeviceExtensionsRequired"; using Fn = Fn_GetVulkanDeviceExtensionsRequired; };
    ::System::UInt32 GetVulkanDeviceExtensionsRequired(::System::IntPtr a1, ::System::Text::StringBuilder* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETVULKANDEVICEEXTENSIONSREQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::IntPtr, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_GETVULKANDEVICEEXTENSIONSREQUIRED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetExplicitTimingMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetExplicitTimingMode { static constexpr ::std::uintptr_t rva = 0x2181AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExplicitTimingMode"; using Fn = Fn_SetExplicitTimingMode; };
    ::System::Void SetExplicitTimingMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SETEXPLICITTIMINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SETEXPLICITTIMINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubmitExplicitTimingData = ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, const ::MethodInfo*);
    struct Hook_SubmitExplicitTimingData { static constexpr ::std::uintptr_t rva = 0x2181AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitExplicitTimingData"; using Fn = Fn_SubmitExplicitTimingData; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError SubmitExplicitTimingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SUBMITEXPLICITTIMINGDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCOMPOSITOR_SUBMITEXPLICITTIMINGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRCompositor) == 0x168, "CVRCompositor size mismatch");
static_assert(offsetof(CVRCompositor, FnTable) == 0x10, "CVRCompositor.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
