#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hi/HiddenAreaMesh_t.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdMatrix34_t.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdMatrix44_t.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRSystem.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0x2181DA00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETRECOMMENDEDRENDERTARGETSIZE_OFFSET UNITYSDK_OFFSET(0x2181DAF0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x2181DB30)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETPROJECTIONRAW_OFFSET UNITYSDK_OFFSET(0x2181DBA0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_COMPUTEDISTORTION_OFFSET UNITYSDK_OFFSET(0x2181DC00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETEYETOHEADTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2181DC40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTIMESINCELASTVSYNC_OFFSET UNITYSDK_OFFSET(0x2181DC90)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETD3D9ADAPTERINDEX_OFFSET UNITYSDK_OFFSET(0x2181DCD0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETDXGIOUTPUTINFO_OFFSET UNITYSDK_OFFSET(0x2181DD00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETOUTPUTDEVICE_OFFSET UNITYSDK_OFFSET(0x2181DD30)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ISDISPLAYONDESKTOP_OFFSET UNITYSDK_OFFSET(0x2181DD60)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_SETDISPLAYVISIBILITY_OFFSET UNITYSDK_OFFSET(0x2181DD90)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETDEVICETOABSOLUTETRACKINGPOSE_OFFSET UNITYSDK_OFFSET(0x2181DDC0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_RESETSEATEDZEROPOSE_OFFSET UNITYSDK_OFFSET(0x2181DE00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_OFFSET UNITYSDK_OFFSET(0x2181DE30)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETRAWZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_OFFSET UNITYSDK_OFFSET(0x2181DE80)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETSORTEDTRACKEDDEVICEINDICESOFCLASS_OFFSET UNITYSDK_OFFSET(0x2181DED0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTRACKEDDEVICEACTIVITYLEVEL_OFFSET UNITYSDK_OFFSET(0x2181DF20)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_APPLYTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2181DF50)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTRACKEDDEVICEINDEXFORCONTROLLERROLE_OFFSET UNITYSDK_OFFSET(0x2181DF80)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERROLEFORTRACKEDDEVICEINDEX_OFFSET UNITYSDK_OFFSET(0x2181DFB0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTRACKEDDEVICECLASS_OFFSET UNITYSDK_OFFSET(0x2181DFE0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ISTRACKEDDEVICECONNECTED_OFFSET UNITYSDK_OFFSET(0x2181E010)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETBOOLTRACKEDDEVICEPROPERTY_OFFSET UNITYSDK_OFFSET(0x2181E040)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETFLOATTRACKEDDEVICEPROPERTY_OFFSET UNITYSDK_OFFSET(0x2181E070)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETINT32TRACKEDDEVICEPROPERTY_OFFSET UNITYSDK_OFFSET(0x2181E0A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETUINT64TRACKEDDEVICEPROPERTY_OFFSET UNITYSDK_OFFSET(0x2181E0D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETMATRIX34TRACKEDDEVICEPROPERTY_OFFSET UNITYSDK_OFFSET(0x2181E100)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETSTRINGTRACKEDDEVICEPROPERTY_OFFSET UNITYSDK_OFFSET(0x2181E160)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETPROPERRORNAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x2181E1B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_POLLNEXTEVENT_OFFSET UNITYSDK_OFFSET(0x2181E200)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_POLLNEXTEVENTWITHPOSE_OFFSET UNITYSDK_OFFSET(0x2181E430)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETEVENTTYPENAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x2181E470)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETHIDDENAREAMESH_OFFSET UNITYSDK_OFFSET(0x2181E4C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERSTATE_OFFSET UNITYSDK_OFFSET(0x2181E500)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERSTATEWITHPOSE_OFFSET UNITYSDK_OFFSET(0x2181E770)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_TRIGGERHAPTICPULSE_OFFSET UNITYSDK_OFFSET(0x2181EA30)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETBUTTONIDNAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x2181EA60)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERAXISTYPENAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x2181EAB0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_CAPTUREINPUTFOCUS_OFFSET UNITYSDK_OFFSET(0x2181EB00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_RELEASEINPUTFOCUS_OFFSET UNITYSDK_OFFSET(0x2181EB30)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ISINPUTFOCUSCAPTUREDBYANOTHERPROCESS_OFFSET UNITYSDK_OFFSET(0x2181EB60)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_DRIVERDEBUGREQUEST_OFFSET UNITYSDK_OFFSET(0x2181EB90)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_PERFORMFIRMWAREUPDATE_OFFSET UNITYSDK_OFFSET(0x2181EBD0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ACKNOWLEDGEQUIT_EXITING_OFFSET UNITYSDK_OFFSET(0x2181EC00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ACKNOWLEDGEQUIT_USERPROMPT_OFFSET UNITYSDK_OFFSET(0x2181EC30)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40777u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181DA00u;
    static constexpr ::std::uintptr_t kRva_GetRecommendedRenderTargetSize = 0x2181DAF0u;
    static constexpr ::std::uintptr_t kRva_GetProjectionMatrix = 0x2181DB30u;
    static constexpr ::std::uintptr_t kRva_GetProjectionRaw = 0x2181DBA0u;
    static constexpr ::std::uintptr_t kRva_ComputeDistortion = 0x2181DC00u;
    static constexpr ::std::uintptr_t kRva_GetEyeToHeadTransform = 0x2181DC40u;
    static constexpr ::std::uintptr_t kRva_GetTimeSinceLastVsync = 0x2181DC90u;
    static constexpr ::std::uintptr_t kRva_GetD3D9AdapterIndex = 0x2181DCD0u;
    static constexpr ::std::uintptr_t kRva_GetDXGIOutputInfo = 0x2181DD00u;
    static constexpr ::std::uintptr_t kRva_GetOutputDevice = 0x2181DD30u;
    static constexpr ::std::uintptr_t kRva_IsDisplayOnDesktop = 0x2181DD60u;
    static constexpr ::std::uintptr_t kRva_SetDisplayVisibility = 0x2181DD90u;
    static constexpr ::std::uintptr_t kRva_GetDeviceToAbsoluteTrackingPose = 0x2181DDC0u;
    static constexpr ::std::uintptr_t kRva_ResetSeatedZeroPose = 0x2181DE00u;
    static constexpr ::std::uintptr_t kRva_GetSeatedZeroPoseToStandingAbsoluteTrackingPose = 0x2181DE30u;
    static constexpr ::std::uintptr_t kRva_GetRawZeroPoseToStandingAbsoluteTrackingPose = 0x2181DE80u;
    static constexpr ::std::uintptr_t kRva_GetSortedTrackedDeviceIndicesOfClass = 0x2181DED0u;
    static constexpr ::std::uintptr_t kRva_GetTrackedDeviceActivityLevel = 0x2181DF20u;
    static constexpr ::std::uintptr_t kRva_ApplyTransform = 0x2181DF50u;
    static constexpr ::std::uintptr_t kRva_GetTrackedDeviceIndexForControllerRole = 0x2181DF80u;
    static constexpr ::std::uintptr_t kRva_GetControllerRoleForTrackedDeviceIndex = 0x2181DFB0u;
    static constexpr ::std::uintptr_t kRva_GetTrackedDeviceClass = 0x2181DFE0u;
    static constexpr ::std::uintptr_t kRva_IsTrackedDeviceConnected = 0x2181E010u;
    static constexpr ::std::uintptr_t kRva_GetBoolTrackedDeviceProperty = 0x2181E040u;
    static constexpr ::std::uintptr_t kRva_GetFloatTrackedDeviceProperty = 0x2181E070u;
    static constexpr ::std::uintptr_t kRva_GetInt32TrackedDeviceProperty = 0x2181E0A0u;
    static constexpr ::std::uintptr_t kRva_GetUint64TrackedDeviceProperty = 0x2181E0D0u;
    static constexpr ::std::uintptr_t kRva_GetMatrix34TrackedDeviceProperty = 0x2181E100u;
    static constexpr ::std::uintptr_t kRva_GetStringTrackedDeviceProperty = 0x2181E160u;
    static constexpr ::std::uintptr_t kRva_GetPropErrorNameFromEnum = 0x2181E1B0u;
    static constexpr ::std::uintptr_t kRva_PollNextEvent = 0x2181E200u;
    static constexpr ::std::uintptr_t kRva_PollNextEventWithPose = 0x2181E430u;
    static constexpr ::std::uintptr_t kRva_GetEventTypeNameFromEnum = 0x2181E470u;
    static constexpr ::std::uintptr_t kRva_GetHiddenAreaMesh = 0x2181E4C0u;
    static constexpr ::std::uintptr_t kRva_GetControllerState = 0x2181E500u;
    static constexpr ::std::uintptr_t kRva_GetControllerStateWithPose = 0x2181E770u;
    static constexpr ::std::uintptr_t kRva_TriggerHapticPulse = 0x2181EA30u;
    static constexpr ::std::uintptr_t kRva_GetButtonIdNameFromEnum = 0x2181EA60u;
    static constexpr ::std::uintptr_t kRva_GetControllerAxisTypeNameFromEnum = 0x2181EAB0u;
    static constexpr ::std::uintptr_t kRva_CaptureInputFocus = 0x2181EB00u;
    static constexpr ::std::uintptr_t kRva_ReleaseInputFocus = 0x2181EB30u;
    static constexpr ::std::uintptr_t kRva_IsInputFocusCapturedByAnotherProcess = 0x2181EB60u;
    static constexpr ::std::uintptr_t kRva_DriverDebugRequest = 0x2181EB90u;
    static constexpr ::std::uintptr_t kRva_PerformFirmwareUpdate = 0x2181EBD0u;
    static constexpr ::std::uintptr_t kRva_AcknowledgeQuit_Exiting = 0x2181EC00u;
    static constexpr ::std::uintptr_t kRva_AcknowledgeQuit_UserPrompt = 0x2181EC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRSystem_TypeDefinitionIndex = 40777u;
#pragma pack(push, 1)
class CVRSystem : public ::Il2CppObject {
public:
    using m_PollNextEventPacked = ::ZenFulcrum::VR::OpenVRBinding::CVRSystem__m_PollNextEventPacked;
    using PollNextEventUnion = ::ZenFulcrum::VR::OpenVRBinding::CVRSystem__PollNextEventUnion;
    using m_GetControllerStatePacked = ::ZenFulcrum::VR::OpenVRBinding::CVRSystem__m_GetControllerStatePacked;
    using GetControllerStateUnion = ::ZenFulcrum::VR::OpenVRBinding::CVRSystem__GetControllerStateUnion;
    using m_GetControllerStateWithPosePacked = ::ZenFulcrum::VR::OpenVRBinding::CVRSystem__m_GetControllerStateWithPosePacked;
    using GetControllerStateWithPoseUnion = ::ZenFulcrum::VR::OpenVRBinding::CVRSystem__GetControllerStateWithPoseUnion;
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendedRenderTargetSize = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetRecommendedRenderTargetSize { static constexpr ::std::uintptr_t rva = 0x2181DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendedRenderTargetSize"; using Fn = Fn_GetRecommendedRenderTargetSize; };
    ::System::Void GetRecommendedRenderTargetSize(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETRECOMMENDEDRENDERTARGETSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETRECOMMENDEDRENDERTARGETSIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProjectionMatrix = ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetProjectionMatrix { static constexpr ::std::uintptr_t rva = 0x2181DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProjectionMatrix"; using Fn = Fn_GetProjectionMatrix; };
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t GetProjectionMatrix(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETPROJECTIONMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETPROJECTIONMATRIX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetProjectionRaw = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetProjectionRaw { static constexpr ::std::uintptr_t rva = 0x2181DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProjectionRaw"; using Fn = Fn_GetProjectionRaw; };
    ::System::Void GetProjectionRaw(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETPROJECTIONRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETPROJECTIONRAW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ComputeDistortion = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::DistortionCoordinates_t*, const ::MethodInfo*);
    struct Hook_ComputeDistortion { static constexpr ::std::uintptr_t rva = 0x2181DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeDistortion"; using Fn = Fn_ComputeDistortion; };
    ::System::Boolean ComputeDistortion(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::System::Single a2, ::System::Single a3, ::ZenFulcrum::VR::OpenVRBinding::DistortionCoordinates_t* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_COMPUTEDISTORTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::DistortionCoordinates_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_COMPUTEDISTORTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetEyeToHeadTransform = ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, const ::MethodInfo*);
    struct Hook_GetEyeToHeadTransform { static constexpr ::std::uintptr_t rva = 0x2181DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEyeToHeadTransform"; using Fn = Fn_GetEyeToHeadTransform; };
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t GetEyeToHeadTransform(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETEYETOHEADTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETEYETOHEADTRANSFORM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTimeSinceLastVsync = ::System::Boolean (*)(void*, ::System::Single*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_GetTimeSinceLastVsync { static constexpr ::std::uintptr_t rva = 0x2181DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeSinceLastVsync"; using Fn = Fn_GetTimeSinceLastVsync; };
    ::System::Boolean GetTimeSinceLastVsync(::System::Single* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTIMESINCELASTVSYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTIMESINCELASTVSYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetD3D9AdapterIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetD3D9AdapterIndex { static constexpr ::std::uintptr_t rva = 0x2181DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetD3D9AdapterIndex"; using Fn = Fn_GetD3D9AdapterIndex; };
    ::System::Int32 GetD3D9AdapterIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETD3D9ADAPTERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETD3D9ADAPTERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDXGIOutputInfo = ::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetDXGIOutputInfo { static constexpr ::std::uintptr_t rva = 0x2181DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDXGIOutputInfo"; using Fn = Fn_GetDXGIOutputInfo; };
    ::System::Void GetDXGIOutputInfo(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETDXGIOUTPUTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETDXGIOUTPUTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOutputDevice = ::System::Void (*)(void*, ::System::UInt64*, ::ZenFulcrum::VR::OpenVRBinding::ETextureType, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetOutputDevice { static constexpr ::std::uintptr_t rva = 0x2181DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputDevice"; using Fn = Fn_GetOutputDevice; };
    ::System::Void GetOutputDevice(::System::UInt64* a1, ::ZenFulcrum::VR::OpenVRBinding::ETextureType a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETOUTPUTDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64*, ::ZenFulcrum::VR::OpenVRBinding::ETextureType, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETOUTPUTDEVICE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsDisplayOnDesktop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDisplayOnDesktop { static constexpr ::std::uintptr_t rva = 0x2181DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDisplayOnDesktop"; using Fn = Fn_IsDisplayOnDesktop; };
    ::System::Boolean IsDisplayOnDesktop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ISDISPLAYONDESKTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ISDISPLAYONDESKTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDisplayVisibility = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisplayVisibility { static constexpr ::std::uintptr_t rva = 0x2181DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisplayVisibility"; using Fn = Fn_SetDisplayVisibility; };
    ::System::Boolean SetDisplayVisibility(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_SETDISPLAYVISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_SETDISPLAYVISIBILITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDeviceToAbsoluteTrackingPose = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::System::Single, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, const ::MethodInfo*);
    struct Hook_GetDeviceToAbsoluteTrackingPose { static constexpr ::std::uintptr_t rva = 0x2181DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceToAbsoluteTrackingPose"; using Fn = Fn_GetDeviceToAbsoluteTrackingPose; };
    ::System::Void GetDeviceToAbsoluteTrackingPose(::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin a1, ::System::Single a2, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETDEVICETOABSOLUTETRACKINGPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::System::Single, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETDEVICETOABSOLUTETRACKINGPOSE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetSeatedZeroPose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSeatedZeroPose { static constexpr ::std::uintptr_t rva = 0x2181DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSeatedZeroPose"; using Fn = Fn_ResetSeatedZeroPose; };
    ::System::Void ResetSeatedZeroPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_RESETSEATEDZEROPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_RESETSEATEDZEROPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSeatedZeroPoseToStandingAbsoluteTrackingPose = ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, const ::MethodInfo*);
    struct Hook_GetSeatedZeroPoseToStandingAbsoluteTrackingPose { static constexpr ::std::uintptr_t rva = 0x2181DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeatedZeroPoseToStandingAbsoluteTrackingPose"; using Fn = Fn_GetSeatedZeroPoseToStandingAbsoluteTrackingPose; };
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t GetSeatedZeroPoseToStandingAbsoluteTrackingPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETSEATEDZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRawZeroPoseToStandingAbsoluteTrackingPose = ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawZeroPoseToStandingAbsoluteTrackingPose { static constexpr ::std::uintptr_t rva = 0x2181DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawZeroPoseToStandingAbsoluteTrackingPose"; using Fn = Fn_GetRawZeroPoseToStandingAbsoluteTrackingPose; };
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t GetRawZeroPoseToStandingAbsoluteTrackingPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETRAWZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETRAWZEROPOSETOSTANDINGABSOLUTETRACKINGPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedTrackedDeviceIndicesOfClass = ::System::UInt32 (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceClass, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSortedTrackedDeviceIndicesOfClass { static constexpr ::std::uintptr_t rva = 0x2181DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedTrackedDeviceIndicesOfClass"; using Fn = Fn_GetSortedTrackedDeviceIndicesOfClass; };
    ::System::UInt32 GetSortedTrackedDeviceIndicesOfClass(::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceClass a1, ::Il2CppArray<::System::UInt32>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETSORTEDTRACKEDDEVICEINDICESOFCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceClass, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETSORTEDTRACKEDDEVICEINDICESOFCLASS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTrackedDeviceActivityLevel = ::ZenFulcrum::VR::OpenVRBinding::EDeviceActivityLevel (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrackedDeviceActivityLevel { static constexpr ::std::uintptr_t rva = 0x2181DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackedDeviceActivityLevel"; using Fn = Fn_GetTrackedDeviceActivityLevel; };
    ::ZenFulcrum::VR::OpenVRBinding::EDeviceActivityLevel GetTrackedDeviceActivityLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTRACKEDDEVICEACTIVITYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EDeviceActivityLevel (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTRACKEDDEVICEACTIVITYLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyTransform = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_ApplyTransform { static constexpr ::std::uintptr_t rva = 0x2181DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTransform"; using Fn = Fn_ApplyTransform; };
    ::System::Void ApplyTransform(::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t* a1, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t* a2, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_APPLYTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_APPLYTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTrackedDeviceIndexForControllerRole = ::System::UInt32 (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackedControllerRole, const ::MethodInfo*);
    struct Hook_GetTrackedDeviceIndexForControllerRole { static constexpr ::std::uintptr_t rva = 0x2181DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackedDeviceIndexForControllerRole"; using Fn = Fn_GetTrackedDeviceIndexForControllerRole; };
    ::System::UInt32 GetTrackedDeviceIndexForControllerRole(::ZenFulcrum::VR::OpenVRBinding::ETrackedControllerRole a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTRACKEDDEVICEINDEXFORCONTROLLERROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackedControllerRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTRACKEDDEVICEINDEXFORCONTROLLERROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetControllerRoleForTrackedDeviceIndex = ::ZenFulcrum::VR::OpenVRBinding::ETrackedControllerRole (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetControllerRoleForTrackedDeviceIndex { static constexpr ::std::uintptr_t rva = 0x2181DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControllerRoleForTrackedDeviceIndex"; using Fn = Fn_GetControllerRoleForTrackedDeviceIndex; };
    ::ZenFulcrum::VR::OpenVRBinding::ETrackedControllerRole GetControllerRoleForTrackedDeviceIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERROLEFORTRACKEDDEVICEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::ETrackedControllerRole (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERROLEFORTRACKEDDEVICEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrackedDeviceClass = ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceClass (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrackedDeviceClass { static constexpr ::std::uintptr_t rva = 0x2181DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackedDeviceClass"; using Fn = Fn_GetTrackedDeviceClass; };
    ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceClass GetTrackedDeviceClass(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTRACKEDDEVICECLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceClass (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETTRACKEDDEVICECLASS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTrackedDeviceConnected = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTrackedDeviceConnected { static constexpr ::std::uintptr_t rva = 0x2181E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTrackedDeviceConnected"; using Fn = Fn_IsTrackedDeviceConnected; };
    ::System::Boolean IsTrackedDeviceConnected(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ISTRACKEDDEVICECONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ISTRACKEDDEVICECONNECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBoolTrackedDeviceProperty = ::System::Boolean (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*);
    struct Hook_GetBoolTrackedDeviceProperty { static constexpr ::std::uintptr_t rva = 0x2181E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoolTrackedDeviceProperty"; using Fn = Fn_GetBoolTrackedDeviceProperty; };
    ::System::Boolean GetBoolTrackedDeviceProperty(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty a2, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETBOOLTRACKEDDEVICEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETBOOLTRACKEDDEVICEPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFloatTrackedDeviceProperty = ::System::Single (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*);
    struct Hook_GetFloatTrackedDeviceProperty { static constexpr ::std::uintptr_t rva = 0x2181E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatTrackedDeviceProperty"; using Fn = Fn_GetFloatTrackedDeviceProperty; };
    ::System::Single GetFloatTrackedDeviceProperty(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty a2, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETFLOATTRACKEDDEVICEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETFLOATTRACKEDDEVICEPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInt32TrackedDeviceProperty = ::System::Int32 (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*);
    struct Hook_GetInt32TrackedDeviceProperty { static constexpr ::std::uintptr_t rva = 0x2181E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt32TrackedDeviceProperty"; using Fn = Fn_GetInt32TrackedDeviceProperty; };
    ::System::Int32 GetInt32TrackedDeviceProperty(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty a2, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETINT32TRACKEDDEVICEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETINT32TRACKEDDEVICEPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetUint64TrackedDeviceProperty = ::System::UInt64 (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*);
    struct Hook_GetUint64TrackedDeviceProperty { static constexpr ::std::uintptr_t rva = 0x2181E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUint64TrackedDeviceProperty"; using Fn = Fn_GetUint64TrackedDeviceProperty; };
    ::System::UInt64 GetUint64TrackedDeviceProperty(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty a2, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETUINT64TRACKEDDEVICEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETUINT64TRACKEDDEVICEPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMatrix34TrackedDeviceProperty = ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*);
    struct Hook_GetMatrix34TrackedDeviceProperty { static constexpr ::std::uintptr_t rva = 0x2181E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrix34TrackedDeviceProperty"; using Fn = Fn_GetMatrix34TrackedDeviceProperty; };
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t GetMatrix34TrackedDeviceProperty(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty a2, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETMATRIX34TRACKEDDEVICEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETMATRIX34TRACKEDDEVICEPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetStringTrackedDeviceProperty = ::System::UInt32 (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*);
    struct Hook_GetStringTrackedDeviceProperty { static constexpr ::std::uintptr_t rva = 0x2181E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringTrackedDeviceProperty"; using Fn = Fn_GetStringTrackedDeviceProperty; };
    ::System::UInt32 GetStringTrackedDeviceProperty(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty a2, ::System::Text::StringBuilder* a3, ::System::UInt32 a4, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETSTRINGTRACKEDDEVICEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETSTRINGTRACKEDDEVICEPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetPropErrorNameFromEnum = ::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError, const ::MethodInfo*);
    struct Hook_GetPropErrorNameFromEnum { static constexpr ::std::uintptr_t rva = 0x2181E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropErrorNameFromEnum"; using Fn = Fn_GetPropErrorNameFromEnum; };
    ::System::String* GetPropErrorNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETPROPERRORNAMEFROMENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackedPropertyError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETPROPERRORNAMEFROMENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PollNextEvent = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PollNextEvent { static constexpr ::std::uintptr_t rva = 0x2181E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PollNextEvent"; using Fn = Fn_PollNextEvent; };
    ::System::Boolean PollNextEvent(::ZenFulcrum::VR::OpenVRBinding::VREvent_t* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_POLLNEXTEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_POLLNEXTEVENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PollNextEventWithPose = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, const ::MethodInfo*);
    struct Hook_PollNextEventWithPose { static constexpr ::std::uintptr_t rva = 0x2181E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PollNextEventWithPose"; using Fn = Fn_PollNextEventWithPose; };
    ::System::Boolean PollNextEventWithPose(::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin a1, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t* a2, ::System::UInt32 a3, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_POLLNEXTEVENTWITHPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_POLLNEXTEVENTWITHPOSE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetEventTypeNameFromEnum = ::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREventType, const ::MethodInfo*);
    struct Hook_GetEventTypeNameFromEnum { static constexpr ::std::uintptr_t rva = 0x2181E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventTypeNameFromEnum"; using Fn = Fn_GetEventTypeNameFromEnum; };
    ::System::String* GetEventTypeNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::EVREventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETEVENTTYPENAMEFROMENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETEVENTTYPENAMEFROMENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHiddenAreaMesh = ::ZenFulcrum::VR::OpenVRBinding::HiddenAreaMesh_t (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::ZenFulcrum::VR::OpenVRBinding::EHiddenAreaMeshType, const ::MethodInfo*);
    struct Hook_GetHiddenAreaMesh { static constexpr ::std::uintptr_t rva = 0x2181E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHiddenAreaMesh"; using Fn = Fn_GetHiddenAreaMesh; };
    ::ZenFulcrum::VR::OpenVRBinding::HiddenAreaMesh_t GetHiddenAreaMesh(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::ZenFulcrum::VR::OpenVRBinding::EHiddenAreaMeshType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETHIDDENAREAMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::HiddenAreaMesh_t (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::ZenFulcrum::VR::OpenVRBinding::EHiddenAreaMeshType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETHIDDENAREAMESH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetControllerState = ::System::Boolean (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetControllerState { static constexpr ::std::uintptr_t rva = 0x2181E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControllerState"; using Fn = Fn_GetControllerState; };
    ::System::Boolean GetControllerState(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERSTATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetControllerStateWithPose = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, const ::MethodInfo*);
    struct Hook_GetControllerStateWithPose { static constexpr ::std::uintptr_t rva = 0x2181E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControllerStateWithPose"; using Fn = Fn_GetControllerStateWithPose; };
    ::System::Boolean GetControllerStateWithPose(::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin a1, ::System::UInt32 a2, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t* a3, ::System::UInt32 a4, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERSTATEWITHPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::VRControllerState_t*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERSTATEWITHPOSE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TriggerHapticPulse = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Char, const ::MethodInfo*);
    struct Hook_TriggerHapticPulse { static constexpr ::std::uintptr_t rva = 0x2181EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerHapticPulse"; using Fn = Fn_TriggerHapticPulse; };
    ::System::Void TriggerHapticPulse(::System::UInt32 a1, ::System::UInt32 a2, ::System::Char a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_TRIGGERHAPTICPULSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_TRIGGERHAPTICPULSE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetButtonIdNameFromEnum = ::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRButtonId, const ::MethodInfo*);
    struct Hook_GetButtonIdNameFromEnum { static constexpr ::std::uintptr_t rva = 0x2181EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonIdNameFromEnum"; using Fn = Fn_GetButtonIdNameFromEnum; };
    ::System::String* GetButtonIdNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::EVRButtonId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETBUTTONIDNAMEFROMENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRButtonId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETBUTTONIDNAMEFROMENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetControllerAxisTypeNameFromEnum = ::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRControllerAxisType, const ::MethodInfo*);
    struct Hook_GetControllerAxisTypeNameFromEnum { static constexpr ::std::uintptr_t rva = 0x2181EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControllerAxisTypeNameFromEnum"; using Fn = Fn_GetControllerAxisTypeNameFromEnum; };
    ::System::String* GetControllerAxisTypeNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::EVRControllerAxisType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERAXISTYPENAMEFROMENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRControllerAxisType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_GETCONTROLLERAXISTYPENAMEFROMENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptureInputFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CaptureInputFocus { static constexpr ::std::uintptr_t rva = 0x2181EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureInputFocus"; using Fn = Fn_CaptureInputFocus; };
    ::System::Boolean CaptureInputFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_CAPTUREINPUTFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_CAPTUREINPUTFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseInputFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseInputFocus { static constexpr ::std::uintptr_t rva = 0x2181EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseInputFocus"; using Fn = Fn_ReleaseInputFocus; };
    ::System::Void ReleaseInputFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_RELEASEINPUTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_RELEASEINPUTFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInputFocusCapturedByAnotherProcess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInputFocusCapturedByAnotherProcess { static constexpr ::std::uintptr_t rva = 0x2181EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInputFocusCapturedByAnotherProcess"; using Fn = Fn_IsInputFocusCapturedByAnotherProcess; };
    ::System::Boolean IsInputFocusCapturedByAnotherProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ISINPUTFOCUSCAPTUREDBYANOTHERPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ISINPUTFOCUSCAPTUREDBYANOTHERPROCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DriverDebugRequest = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DriverDebugRequest { static constexpr ::std::uintptr_t rva = 0x2181EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DriverDebugRequest"; using Fn = Fn_DriverDebugRequest; };
    ::System::UInt32 DriverDebugRequest(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_DRIVERDEBUGREQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_DRIVERDEBUGREQUEST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PerformFirmwareUpdate = ::ZenFulcrum::VR::OpenVRBinding::EVRFirmwareError (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PerformFirmwareUpdate { static constexpr ::std::uintptr_t rva = 0x2181EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformFirmwareUpdate"; using Fn = Fn_PerformFirmwareUpdate; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRFirmwareError PerformFirmwareUpdate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_PERFORMFIRMWAREUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRFirmwareError (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_PERFORMFIRMWAREUPDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AcknowledgeQuit_Exiting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AcknowledgeQuit_Exiting { static constexpr ::std::uintptr_t rva = 0x2181EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcknowledgeQuit_Exiting"; using Fn = Fn_AcknowledgeQuit_Exiting; };
    ::System::Void AcknowledgeQuit_Exiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ACKNOWLEDGEQUIT_EXITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ACKNOWLEDGEQUIT_EXITING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AcknowledgeQuit_UserPrompt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AcknowledgeQuit_UserPrompt { static constexpr ::std::uintptr_t rva = 0x2181EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcknowledgeQuit_UserPrompt"; using Fn = Fn_AcknowledgeQuit_UserPrompt; };
    ::System::Void AcknowledgeQuit_UserPrompt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ACKNOWLEDGEQUIT_USERPROMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSYSTEM_ACKNOWLEDGEQUIT_USERPROMPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRSystem) == 0x178, "CVRSystem size mismatch");
static_assert(offsetof(CVRSystem, FnTable) == 0x10, "CVRSystem.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
