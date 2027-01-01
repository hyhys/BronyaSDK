#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40477u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GetRecommendedRenderTargetSize = 0x0u;
    static constexpr ::std::size_t kField_GetProjectionMatrix = 0x8u;
    static constexpr ::std::size_t kField_GetProjectionRaw = 0x10u;
    static constexpr ::std::size_t kField_ComputeDistortion = 0x18u;
    static constexpr ::std::size_t kField_GetEyeToHeadTransform = 0x20u;
    static constexpr ::std::size_t kField_GetTimeSinceLastVsync = 0x28u;
    static constexpr ::std::size_t kField_GetD3D9AdapterIndex = 0x30u;
    static constexpr ::std::size_t kField_GetDXGIOutputInfo = 0x38u;
    static constexpr ::std::size_t kField_GetOutputDevice = 0x40u;
    static constexpr ::std::size_t kField_IsDisplayOnDesktop = 0x48u;
    static constexpr ::std::size_t kField_SetDisplayVisibility = 0x50u;
    static constexpr ::std::size_t kField_GetDeviceToAbsoluteTrackingPose = 0x58u;
    static constexpr ::std::size_t kField_ResetSeatedZeroPose = 0x60u;
    static constexpr ::std::size_t kField_GetSeatedZeroPoseToStandingAbsoluteTrackingPose = 0x68u;
    static constexpr ::std::size_t kField_GetRawZeroPoseToStandingAbsoluteTrackingPose = 0x70u;
    static constexpr ::std::size_t kField_GetSortedTrackedDeviceIndicesOfClass = 0x78u;
    static constexpr ::std::size_t kField_GetTrackedDeviceActivityLevel = 0x80u;
    static constexpr ::std::size_t kField_ApplyTransform = 0x88u;
    static constexpr ::std::size_t kField_GetTrackedDeviceIndexForControllerRole = 0x90u;
    static constexpr ::std::size_t kField_GetControllerRoleForTrackedDeviceIndex = 0x98u;
    static constexpr ::std::size_t kField_GetTrackedDeviceClass = 0xA0u;
    static constexpr ::std::size_t kField_IsTrackedDeviceConnected = 0xA8u;
    static constexpr ::std::size_t kField_GetBoolTrackedDeviceProperty = 0xB0u;
    static constexpr ::std::size_t kField_GetFloatTrackedDeviceProperty = 0xB8u;
    static constexpr ::std::size_t kField_GetInt32TrackedDeviceProperty = 0xC0u;
    static constexpr ::std::size_t kField_GetUint64TrackedDeviceProperty = 0xC8u;
    static constexpr ::std::size_t kField_GetMatrix34TrackedDeviceProperty = 0xD0u;
    static constexpr ::std::size_t kField_GetStringTrackedDeviceProperty = 0xD8u;
    static constexpr ::std::size_t kField_GetPropErrorNameFromEnum = 0xE0u;
    static constexpr ::std::size_t kField_PollNextEvent = 0xE8u;
    static constexpr ::std::size_t kField_PollNextEventWithPose = 0xF0u;
    static constexpr ::std::size_t kField_GetEventTypeNameFromEnum = 0xF8u;
    static constexpr ::std::size_t kField_GetHiddenAreaMesh = 0x100u;
    static constexpr ::std::size_t kField_GetControllerState = 0x108u;
    static constexpr ::std::size_t kField_GetControllerStateWithPose = 0x110u;
    static constexpr ::std::size_t kField_TriggerHapticPulse = 0x118u;
    static constexpr ::std::size_t kField_GetButtonIdNameFromEnum = 0x120u;
    static constexpr ::std::size_t kField_GetControllerAxisTypeNameFromEnum = 0x128u;
    static constexpr ::std::size_t kField_CaptureInputFocus = 0x130u;
    static constexpr ::std::size_t kField_ReleaseInputFocus = 0x138u;
    static constexpr ::std::size_t kField_IsInputFocusCapturedByAnotherProcess = 0x140u;
    static constexpr ::std::size_t kField_DriverDebugRequest = 0x148u;
    static constexpr ::std::size_t kField_PerformFirmwareUpdate = 0x150u;
    static constexpr ::std::size_t kField_AcknowledgeQuit_Exiting = 0x158u;
    static constexpr ::std::size_t kField_AcknowledgeQuit_UserPrompt = 0x160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRSystem_TypeDefinitionIndex = 40477u;
#pragma pack(push, 1)
struct IVRSystem {
    using m_GetRecommendedRenderTargetSize = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetRecommendedRenderTargetSize;
    using m_GetProjectionMatrix = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetProjectionMatrix;
    using m_GetProjectionRaw = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetProjectionRaw;
    using m_ComputeDistortion = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_ComputeDistortion;
    using m_GetEyeToHeadTransform = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetEyeToHeadTransform;
    using m_GetTimeSinceLastVsync = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetTimeSinceLastVsync;
    using m_GetD3D9AdapterIndex = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetD3D9AdapterIndex;
    using m_GetDXGIOutputInfo = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetDXGIOutputInfo;
    using m_GetOutputDevice = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetOutputDevice;
    using m_IsDisplayOnDesktop = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_IsDisplayOnDesktop;
    using m_SetDisplayVisibility = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_SetDisplayVisibility;
    using m_GetDeviceToAbsoluteTrackingPose = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetDeviceToAbsoluteTrackingPose;
    using m_ResetSeatedZeroPose = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_ResetSeatedZeroPose;
    using m_GetSeatedZeroPoseToStandingAbsoluteTrackingPose = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetSeatedZeroPoseToStandingAbsoluteTrackingPose;
    using m_GetRawZeroPoseToStandingAbsoluteTrackingPose = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetRawZeroPoseToStandingAbsoluteTrackingPose;
    using m_GetSortedTrackedDeviceIndicesOfClass = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetSortedTrackedDeviceIndicesOfClass;
    using m_GetTrackedDeviceActivityLevel = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetTrackedDeviceActivityLevel;
    using m_ApplyTransform = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_ApplyTransform;
    using m_GetTrackedDeviceIndexForControllerRole = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetTrackedDeviceIndexForControllerRole;
    using m_GetControllerRoleForTrackedDeviceIndex = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetControllerRoleForTrackedDeviceIndex;
    using m_GetTrackedDeviceClass = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetTrackedDeviceClass;
    using m_IsTrackedDeviceConnected = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_IsTrackedDeviceConnected;
    using m_GetBoolTrackedDeviceProperty = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetBoolTrackedDeviceProperty;
    using m_GetFloatTrackedDeviceProperty = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetFloatTrackedDeviceProperty;
    using m_GetInt32TrackedDeviceProperty = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetInt32TrackedDeviceProperty;
    using m_GetUint64TrackedDeviceProperty = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetUint64TrackedDeviceProperty;
    using m_GetMatrix34TrackedDeviceProperty = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetMatrix34TrackedDeviceProperty;
    using m_GetStringTrackedDeviceProperty = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetStringTrackedDeviceProperty;
    using m_GetPropErrorNameFromEnum = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetPropErrorNameFromEnum;
    using m_PollNextEvent = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_PollNextEvent;
    using m_PollNextEventWithPose = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_PollNextEventWithPose;
    using m_GetEventTypeNameFromEnum = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetEventTypeNameFromEnum;
    using m_GetHiddenAreaMesh = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetHiddenAreaMesh;
    using m_GetControllerState = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetControllerState;
    using m_GetControllerStateWithPose = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetControllerStateWithPose;
    using m_TriggerHapticPulse = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_TriggerHapticPulse;
    using m_GetButtonIdNameFromEnum = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetButtonIdNameFromEnum;
    using m_GetControllerAxisTypeNameFromEnum = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetControllerAxisTypeNameFromEnum;
    using m_CaptureInputFocus = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_CaptureInputFocus;
    using m_ReleaseInputFocus = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_ReleaseInputFocus;
    using m_IsInputFocusCapturedByAnotherProcess = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_IsInputFocusCapturedByAnotherProcess;
    using m_DriverDebugRequest = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_DriverDebugRequest;
    using m_PerformFirmwareUpdate = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_PerformFirmwareUpdate;
    using m_AcknowledgeQuit_Exiting = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_AcknowledgeQuit_Exiting;
    using m_AcknowledgeQuit_UserPrompt = ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_AcknowledgeQuit_UserPrompt;
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetRecommendedRenderTargetSize* GetRecommendedRenderTargetSize; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetProjectionMatrix* GetProjectionMatrix; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetProjectionRaw* GetProjectionRaw; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_ComputeDistortion* ComputeDistortion; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetEyeToHeadTransform* GetEyeToHeadTransform; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetTimeSinceLastVsync* GetTimeSinceLastVsync; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetD3D9AdapterIndex* GetD3D9AdapterIndex; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetDXGIOutputInfo* GetDXGIOutputInfo; // 0x38
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetOutputDevice* GetOutputDevice; // 0x40
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_IsDisplayOnDesktop* IsDisplayOnDesktop; // 0x48
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_SetDisplayVisibility* SetDisplayVisibility; // 0x50
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetDeviceToAbsoluteTrackingPose* GetDeviceToAbsoluteTrackingPose; // 0x58
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_ResetSeatedZeroPose* ResetSeatedZeroPose; // 0x60
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetSeatedZeroPoseToStandingAbsoluteTrackingPose* GetSeatedZeroPoseToStandingAbsoluteTrackingPose; // 0x68
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetRawZeroPoseToStandingAbsoluteTrackingPose* GetRawZeroPoseToStandingAbsoluteTrackingPose; // 0x70
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetSortedTrackedDeviceIndicesOfClass* GetSortedTrackedDeviceIndicesOfClass; // 0x78
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetTrackedDeviceActivityLevel* GetTrackedDeviceActivityLevel; // 0x80
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_ApplyTransform* ApplyTransform; // 0x88
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetTrackedDeviceIndexForControllerRole* GetTrackedDeviceIndexForControllerRole; // 0x90
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetControllerRoleForTrackedDeviceIndex* GetControllerRoleForTrackedDeviceIndex; // 0x98
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetTrackedDeviceClass* GetTrackedDeviceClass; // 0xA0
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_IsTrackedDeviceConnected* IsTrackedDeviceConnected; // 0xA8
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetBoolTrackedDeviceProperty* GetBoolTrackedDeviceProperty; // 0xB0
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetFloatTrackedDeviceProperty* GetFloatTrackedDeviceProperty; // 0xB8
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetInt32TrackedDeviceProperty* GetInt32TrackedDeviceProperty; // 0xC0
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetUint64TrackedDeviceProperty* GetUint64TrackedDeviceProperty; // 0xC8
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetMatrix34TrackedDeviceProperty* GetMatrix34TrackedDeviceProperty; // 0xD0
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetStringTrackedDeviceProperty* GetStringTrackedDeviceProperty; // 0xD8
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetPropErrorNameFromEnum* GetPropErrorNameFromEnum; // 0xE0
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_PollNextEvent* PollNextEvent; // 0xE8
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_PollNextEventWithPose* PollNextEventWithPose; // 0xF0
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetEventTypeNameFromEnum* GetEventTypeNameFromEnum; // 0xF8
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetHiddenAreaMesh* GetHiddenAreaMesh; // 0x100
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetControllerState* GetControllerState; // 0x108
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetControllerStateWithPose* GetControllerStateWithPose; // 0x110
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_TriggerHapticPulse* TriggerHapticPulse; // 0x118
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetButtonIdNameFromEnum* GetButtonIdNameFromEnum; // 0x120
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_GetControllerAxisTypeNameFromEnum* GetControllerAxisTypeNameFromEnum; // 0x128
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_CaptureInputFocus* CaptureInputFocus; // 0x130
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_ReleaseInputFocus* ReleaseInputFocus; // 0x138
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_IsInputFocusCapturedByAnotherProcess* IsInputFocusCapturedByAnotherProcess; // 0x140
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_DriverDebugRequest* DriverDebugRequest; // 0x148
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_PerformFirmwareUpdate* PerformFirmwareUpdate; // 0x150
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_AcknowledgeQuit_Exiting* AcknowledgeQuit_Exiting; // 0x158
    ::ZenFulcrum::VR::OpenVRBinding::IVRSystem__m_AcknowledgeQuit_UserPrompt* AcknowledgeQuit_UserPrompt; // 0x160
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRSystem) == 0x168, "IVRSystem size mismatch");
static_assert(offsetof(IVRSystem, GetRecommendedRenderTargetSize) == 0x0, "IVRSystem.GetRecommendedRenderTargetSize offset mismatch");
static_assert(offsetof(IVRSystem, GetProjectionMatrix) == 0x8, "IVRSystem.GetProjectionMatrix offset mismatch");
static_assert(offsetof(IVRSystem, GetProjectionRaw) == 0x10, "IVRSystem.GetProjectionRaw offset mismatch");
static_assert(offsetof(IVRSystem, ComputeDistortion) == 0x18, "IVRSystem.ComputeDistortion offset mismatch");
static_assert(offsetof(IVRSystem, GetEyeToHeadTransform) == 0x20, "IVRSystem.GetEyeToHeadTransform offset mismatch");
static_assert(offsetof(IVRSystem, GetTimeSinceLastVsync) == 0x28, "IVRSystem.GetTimeSinceLastVsync offset mismatch");
static_assert(offsetof(IVRSystem, GetD3D9AdapterIndex) == 0x30, "IVRSystem.GetD3D9AdapterIndex offset mismatch");
static_assert(offsetof(IVRSystem, GetDXGIOutputInfo) == 0x38, "IVRSystem.GetDXGIOutputInfo offset mismatch");
static_assert(offsetof(IVRSystem, GetOutputDevice) == 0x40, "IVRSystem.GetOutputDevice offset mismatch");
static_assert(offsetof(IVRSystem, IsDisplayOnDesktop) == 0x48, "IVRSystem.IsDisplayOnDesktop offset mismatch");
static_assert(offsetof(IVRSystem, SetDisplayVisibility) == 0x50, "IVRSystem.SetDisplayVisibility offset mismatch");
static_assert(offsetof(IVRSystem, GetDeviceToAbsoluteTrackingPose) == 0x58, "IVRSystem.GetDeviceToAbsoluteTrackingPose offset mismatch");
static_assert(offsetof(IVRSystem, ResetSeatedZeroPose) == 0x60, "IVRSystem.ResetSeatedZeroPose offset mismatch");
static_assert(offsetof(IVRSystem, GetSeatedZeroPoseToStandingAbsoluteTrackingPose) == 0x68, "IVRSystem.GetSeatedZeroPoseToStandingAbsoluteTrackingPose offset mismatch");
static_assert(offsetof(IVRSystem, GetRawZeroPoseToStandingAbsoluteTrackingPose) == 0x70, "IVRSystem.GetRawZeroPoseToStandingAbsoluteTrackingPose offset mismatch");
static_assert(offsetof(IVRSystem, GetSortedTrackedDeviceIndicesOfClass) == 0x78, "IVRSystem.GetSortedTrackedDeviceIndicesOfClass offset mismatch");
static_assert(offsetof(IVRSystem, GetTrackedDeviceActivityLevel) == 0x80, "IVRSystem.GetTrackedDeviceActivityLevel offset mismatch");
static_assert(offsetof(IVRSystem, ApplyTransform) == 0x88, "IVRSystem.ApplyTransform offset mismatch");
static_assert(offsetof(IVRSystem, GetTrackedDeviceIndexForControllerRole) == 0x90, "IVRSystem.GetTrackedDeviceIndexForControllerRole offset mismatch");
static_assert(offsetof(IVRSystem, GetControllerRoleForTrackedDeviceIndex) == 0x98, "IVRSystem.GetControllerRoleForTrackedDeviceIndex offset mismatch");
static_assert(offsetof(IVRSystem, GetTrackedDeviceClass) == 0xA0, "IVRSystem.GetTrackedDeviceClass offset mismatch");
static_assert(offsetof(IVRSystem, IsTrackedDeviceConnected) == 0xA8, "IVRSystem.IsTrackedDeviceConnected offset mismatch");
static_assert(offsetof(IVRSystem, GetBoolTrackedDeviceProperty) == 0xB0, "IVRSystem.GetBoolTrackedDeviceProperty offset mismatch");
static_assert(offsetof(IVRSystem, GetFloatTrackedDeviceProperty) == 0xB8, "IVRSystem.GetFloatTrackedDeviceProperty offset mismatch");
static_assert(offsetof(IVRSystem, GetInt32TrackedDeviceProperty) == 0xC0, "IVRSystem.GetInt32TrackedDeviceProperty offset mismatch");
static_assert(offsetof(IVRSystem, GetUint64TrackedDeviceProperty) == 0xC8, "IVRSystem.GetUint64TrackedDeviceProperty offset mismatch");
static_assert(offsetof(IVRSystem, GetMatrix34TrackedDeviceProperty) == 0xD0, "IVRSystem.GetMatrix34TrackedDeviceProperty offset mismatch");
static_assert(offsetof(IVRSystem, GetStringTrackedDeviceProperty) == 0xD8, "IVRSystem.GetStringTrackedDeviceProperty offset mismatch");
static_assert(offsetof(IVRSystem, GetPropErrorNameFromEnum) == 0xE0, "IVRSystem.GetPropErrorNameFromEnum offset mismatch");
static_assert(offsetof(IVRSystem, PollNextEvent) == 0xE8, "IVRSystem.PollNextEvent offset mismatch");
static_assert(offsetof(IVRSystem, PollNextEventWithPose) == 0xF0, "IVRSystem.PollNextEventWithPose offset mismatch");
static_assert(offsetof(IVRSystem, GetEventTypeNameFromEnum) == 0xF8, "IVRSystem.GetEventTypeNameFromEnum offset mismatch");
static_assert(offsetof(IVRSystem, GetHiddenAreaMesh) == 0x100, "IVRSystem.GetHiddenAreaMesh offset mismatch");
static_assert(offsetof(IVRSystem, GetControllerState) == 0x108, "IVRSystem.GetControllerState offset mismatch");
static_assert(offsetof(IVRSystem, GetControllerStateWithPose) == 0x110, "IVRSystem.GetControllerStateWithPose offset mismatch");
static_assert(offsetof(IVRSystem, TriggerHapticPulse) == 0x118, "IVRSystem.TriggerHapticPulse offset mismatch");
static_assert(offsetof(IVRSystem, GetButtonIdNameFromEnum) == 0x120, "IVRSystem.GetButtonIdNameFromEnum offset mismatch");
static_assert(offsetof(IVRSystem, GetControllerAxisTypeNameFromEnum) == 0x128, "IVRSystem.GetControllerAxisTypeNameFromEnum offset mismatch");
static_assert(offsetof(IVRSystem, CaptureInputFocus) == 0x130, "IVRSystem.CaptureInputFocus offset mismatch");
static_assert(offsetof(IVRSystem, ReleaseInputFocus) == 0x138, "IVRSystem.ReleaseInputFocus offset mismatch");
static_assert(offsetof(IVRSystem, IsInputFocusCapturedByAnotherProcess) == 0x140, "IVRSystem.IsInputFocusCapturedByAnotherProcess offset mismatch");
static_assert(offsetof(IVRSystem, DriverDebugRequest) == 0x148, "IVRSystem.DriverDebugRequest offset mismatch");
static_assert(offsetof(IVRSystem, PerformFirmwareUpdate) == 0x150, "IVRSystem.PerformFirmwareUpdate offset mismatch");
static_assert(offsetof(IVRSystem, AcknowledgeQuit_Exiting) == 0x158, "IVRSystem.AcknowledgeQuit_Exiting offset mismatch");
static_assert(offsetof(IVRSystem, AcknowledgeQuit_UserPrompt) == 0x160, "IVRSystem.AcknowledgeQuit_UserPrompt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
