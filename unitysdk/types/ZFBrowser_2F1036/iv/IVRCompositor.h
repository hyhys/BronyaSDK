#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRCompositor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40602u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SetTrackingSpace = 0x0u;
    static constexpr ::std::size_t kField_GetTrackingSpace = 0x8u;
    static constexpr ::std::size_t kField_WaitGetPoses = 0x10u;
    static constexpr ::std::size_t kField_GetLastPoses = 0x18u;
    static constexpr ::std::size_t kField_GetLastPoseForTrackedDeviceIndex = 0x20u;
    static constexpr ::std::size_t kField_Submit = 0x28u;
    static constexpr ::std::size_t kField_ClearLastSubmittedFrame = 0x30u;
    static constexpr ::std::size_t kField_PostPresentHandoff = 0x38u;
    static constexpr ::std::size_t kField_GetFrameTiming = 0x40u;
    static constexpr ::std::size_t kField_GetFrameTimings = 0x48u;
    static constexpr ::std::size_t kField_GetFrameTimeRemaining = 0x50u;
    static constexpr ::std::size_t kField_GetCumulativeStats = 0x58u;
    static constexpr ::std::size_t kField_FadeToColor = 0x60u;
    static constexpr ::std::size_t kField_GetCurrentFadeColor = 0x68u;
    static constexpr ::std::size_t kField_FadeGrid = 0x70u;
    static constexpr ::std::size_t kField_GetCurrentGridAlpha = 0x78u;
    static constexpr ::std::size_t kField_SetSkyboxOverride = 0x80u;
    static constexpr ::std::size_t kField_ClearSkyboxOverride = 0x88u;
    static constexpr ::std::size_t kField_CompositorBringToFront = 0x90u;
    static constexpr ::std::size_t kField_CompositorGoToBack = 0x98u;
    static constexpr ::std::size_t kField_CompositorQuit = 0xA0u;
    static constexpr ::std::size_t kField_IsFullscreen = 0xA8u;
    static constexpr ::std::size_t kField_GetCurrentSceneFocusProcess = 0xB0u;
    static constexpr ::std::size_t kField_GetLastFrameRenderer = 0xB8u;
    static constexpr ::std::size_t kField_CanRenderScene = 0xC0u;
    static constexpr ::std::size_t kField_ShowMirrorWindow = 0xC8u;
    static constexpr ::std::size_t kField_HideMirrorWindow = 0xD0u;
    static constexpr ::std::size_t kField_IsMirrorWindowVisible = 0xD8u;
    static constexpr ::std::size_t kField_CompositorDumpImages = 0xE0u;
    static constexpr ::std::size_t kField_ShouldAppRenderWithLowResources = 0xE8u;
    static constexpr ::std::size_t kField_ForceInterleavedReprojectionOn = 0xF0u;
    static constexpr ::std::size_t kField_ForceReconnectProcess = 0xF8u;
    static constexpr ::std::size_t kField_SuspendRendering = 0x100u;
    static constexpr ::std::size_t kField_GetMirrorTextureD3D11 = 0x108u;
    static constexpr ::std::size_t kField_ReleaseMirrorTextureD3D11 = 0x110u;
    static constexpr ::std::size_t kField_GetMirrorTextureGL = 0x118u;
    static constexpr ::std::size_t kField_ReleaseSharedGLTexture = 0x120u;
    static constexpr ::std::size_t kField_LockGLSharedTextureForAccess = 0x128u;
    static constexpr ::std::size_t kField_UnlockGLSharedTextureForAccess = 0x130u;
    static constexpr ::std::size_t kField_GetVulkanInstanceExtensionsRequired = 0x138u;
    static constexpr ::std::size_t kField_GetVulkanDeviceExtensionsRequired = 0x140u;
    static constexpr ::std::size_t kField_SetExplicitTimingMode = 0x148u;
    static constexpr ::std::size_t kField_SubmitExplicitTimingData = 0x150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRCompositor_TypeDefinitionIndex = 40602u;
#pragma pack(push, 1)
struct IVRCompositor {
    using m_SetTrackingSpace = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_SetTrackingSpace;
    using m_GetTrackingSpace = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetTrackingSpace;
    using m_WaitGetPoses = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_WaitGetPoses;
    using m_GetLastPoses = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetLastPoses;
    using m_GetLastPoseForTrackedDeviceIndex = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetLastPoseForTrackedDeviceIndex;
    using m_Submit = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_Submit;
    using m_ClearLastSubmittedFrame = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ClearLastSubmittedFrame;
    using m_PostPresentHandoff = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_PostPresentHandoff;
    using m_GetFrameTiming = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetFrameTiming;
    using m_GetFrameTimings = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetFrameTimings;
    using m_GetFrameTimeRemaining = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetFrameTimeRemaining;
    using m_GetCumulativeStats = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetCumulativeStats;
    using m_FadeToColor = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_FadeToColor;
    using m_GetCurrentFadeColor = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetCurrentFadeColor;
    using m_FadeGrid = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_FadeGrid;
    using m_GetCurrentGridAlpha = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetCurrentGridAlpha;
    using m_SetSkyboxOverride = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_SetSkyboxOverride;
    using m_ClearSkyboxOverride = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ClearSkyboxOverride;
    using m_CompositorBringToFront = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_CompositorBringToFront;
    using m_CompositorGoToBack = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_CompositorGoToBack;
    using m_CompositorQuit = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_CompositorQuit;
    using m_IsFullscreen = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_IsFullscreen;
    using m_GetCurrentSceneFocusProcess = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetCurrentSceneFocusProcess;
    using m_GetLastFrameRenderer = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetLastFrameRenderer;
    using m_CanRenderScene = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_CanRenderScene;
    using m_ShowMirrorWindow = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ShowMirrorWindow;
    using m_HideMirrorWindow = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_HideMirrorWindow;
    using m_IsMirrorWindowVisible = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_IsMirrorWindowVisible;
    using m_CompositorDumpImages = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_CompositorDumpImages;
    using m_ShouldAppRenderWithLowResources = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ShouldAppRenderWithLowResources;
    using m_ForceInterleavedReprojectionOn = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ForceInterleavedReprojectionOn;
    using m_ForceReconnectProcess = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ForceReconnectProcess;
    using m_SuspendRendering = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_SuspendRendering;
    using m_GetMirrorTextureD3D11 = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetMirrorTextureD3D11;
    using m_ReleaseMirrorTextureD3D11 = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ReleaseMirrorTextureD3D11;
    using m_GetMirrorTextureGL = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetMirrorTextureGL;
    using m_ReleaseSharedGLTexture = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ReleaseSharedGLTexture;
    using m_LockGLSharedTextureForAccess = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_LockGLSharedTextureForAccess;
    using m_UnlockGLSharedTextureForAccess = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_UnlockGLSharedTextureForAccess;
    using m_GetVulkanInstanceExtensionsRequired = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetVulkanInstanceExtensionsRequired;
    using m_GetVulkanDeviceExtensionsRequired = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetVulkanDeviceExtensionsRequired;
    using m_SetExplicitTimingMode = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_SetExplicitTimingMode;
    using m_SubmitExplicitTimingData = ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_SubmitExplicitTimingData;
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_SetTrackingSpace* SetTrackingSpace; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetTrackingSpace* GetTrackingSpace; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_WaitGetPoses* WaitGetPoses; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetLastPoses* GetLastPoses; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetLastPoseForTrackedDeviceIndex* GetLastPoseForTrackedDeviceIndex; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_Submit* Submit; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ClearLastSubmittedFrame* ClearLastSubmittedFrame; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_PostPresentHandoff* PostPresentHandoff; // 0x38
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetFrameTiming* GetFrameTiming; // 0x40
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetFrameTimings* GetFrameTimings; // 0x48
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetFrameTimeRemaining* GetFrameTimeRemaining; // 0x50
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetCumulativeStats* GetCumulativeStats; // 0x58
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_FadeToColor* FadeToColor; // 0x60
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetCurrentFadeColor* GetCurrentFadeColor; // 0x68
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_FadeGrid* FadeGrid; // 0x70
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetCurrentGridAlpha* GetCurrentGridAlpha; // 0x78
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_SetSkyboxOverride* SetSkyboxOverride; // 0x80
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ClearSkyboxOverride* ClearSkyboxOverride; // 0x88
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_CompositorBringToFront* CompositorBringToFront; // 0x90
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_CompositorGoToBack* CompositorGoToBack; // 0x98
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_CompositorQuit* CompositorQuit; // 0xA0
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_IsFullscreen* IsFullscreen; // 0xA8
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetCurrentSceneFocusProcess* GetCurrentSceneFocusProcess; // 0xB0
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetLastFrameRenderer* GetLastFrameRenderer; // 0xB8
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_CanRenderScene* CanRenderScene; // 0xC0
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ShowMirrorWindow* ShowMirrorWindow; // 0xC8
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_HideMirrorWindow* HideMirrorWindow; // 0xD0
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_IsMirrorWindowVisible* IsMirrorWindowVisible; // 0xD8
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_CompositorDumpImages* CompositorDumpImages; // 0xE0
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ShouldAppRenderWithLowResources* ShouldAppRenderWithLowResources; // 0xE8
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ForceInterleavedReprojectionOn* ForceInterleavedReprojectionOn; // 0xF0
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ForceReconnectProcess* ForceReconnectProcess; // 0xF8
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_SuspendRendering* SuspendRendering; // 0x100
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetMirrorTextureD3D11* GetMirrorTextureD3D11; // 0x108
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ReleaseMirrorTextureD3D11* ReleaseMirrorTextureD3D11; // 0x110
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetMirrorTextureGL* GetMirrorTextureGL; // 0x118
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_ReleaseSharedGLTexture* ReleaseSharedGLTexture; // 0x120
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_LockGLSharedTextureForAccess* LockGLSharedTextureForAccess; // 0x128
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_UnlockGLSharedTextureForAccess* UnlockGLSharedTextureForAccess; // 0x130
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetVulkanInstanceExtensionsRequired* GetVulkanInstanceExtensionsRequired; // 0x138
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_GetVulkanDeviceExtensionsRequired* GetVulkanDeviceExtensionsRequired; // 0x140
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_SetExplicitTimingMode* SetExplicitTimingMode; // 0x148
    ::ZenFulcrum::VR::OpenVRBinding::IVRCompositor__m_SubmitExplicitTimingData* SubmitExplicitTimingData; // 0x150
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRCompositor) == 0x158, "IVRCompositor size mismatch");
static_assert(offsetof(IVRCompositor, SetTrackingSpace) == 0x0, "IVRCompositor.SetTrackingSpace offset mismatch");
static_assert(offsetof(IVRCompositor, GetTrackingSpace) == 0x8, "IVRCompositor.GetTrackingSpace offset mismatch");
static_assert(offsetof(IVRCompositor, WaitGetPoses) == 0x10, "IVRCompositor.WaitGetPoses offset mismatch");
static_assert(offsetof(IVRCompositor, GetLastPoses) == 0x18, "IVRCompositor.GetLastPoses offset mismatch");
static_assert(offsetof(IVRCompositor, GetLastPoseForTrackedDeviceIndex) == 0x20, "IVRCompositor.GetLastPoseForTrackedDeviceIndex offset mismatch");
static_assert(offsetof(IVRCompositor, Submit) == 0x28, "IVRCompositor.Submit offset mismatch");
static_assert(offsetof(IVRCompositor, ClearLastSubmittedFrame) == 0x30, "IVRCompositor.ClearLastSubmittedFrame offset mismatch");
static_assert(offsetof(IVRCompositor, PostPresentHandoff) == 0x38, "IVRCompositor.PostPresentHandoff offset mismatch");
static_assert(offsetof(IVRCompositor, GetFrameTiming) == 0x40, "IVRCompositor.GetFrameTiming offset mismatch");
static_assert(offsetof(IVRCompositor, GetFrameTimings) == 0x48, "IVRCompositor.GetFrameTimings offset mismatch");
static_assert(offsetof(IVRCompositor, GetFrameTimeRemaining) == 0x50, "IVRCompositor.GetFrameTimeRemaining offset mismatch");
static_assert(offsetof(IVRCompositor, GetCumulativeStats) == 0x58, "IVRCompositor.GetCumulativeStats offset mismatch");
static_assert(offsetof(IVRCompositor, FadeToColor) == 0x60, "IVRCompositor.FadeToColor offset mismatch");
static_assert(offsetof(IVRCompositor, GetCurrentFadeColor) == 0x68, "IVRCompositor.GetCurrentFadeColor offset mismatch");
static_assert(offsetof(IVRCompositor, FadeGrid) == 0x70, "IVRCompositor.FadeGrid offset mismatch");
static_assert(offsetof(IVRCompositor, GetCurrentGridAlpha) == 0x78, "IVRCompositor.GetCurrentGridAlpha offset mismatch");
static_assert(offsetof(IVRCompositor, SetSkyboxOverride) == 0x80, "IVRCompositor.SetSkyboxOverride offset mismatch");
static_assert(offsetof(IVRCompositor, ClearSkyboxOverride) == 0x88, "IVRCompositor.ClearSkyboxOverride offset mismatch");
static_assert(offsetof(IVRCompositor, CompositorBringToFront) == 0x90, "IVRCompositor.CompositorBringToFront offset mismatch");
static_assert(offsetof(IVRCompositor, CompositorGoToBack) == 0x98, "IVRCompositor.CompositorGoToBack offset mismatch");
static_assert(offsetof(IVRCompositor, CompositorQuit) == 0xA0, "IVRCompositor.CompositorQuit offset mismatch");
static_assert(offsetof(IVRCompositor, IsFullscreen) == 0xA8, "IVRCompositor.IsFullscreen offset mismatch");
static_assert(offsetof(IVRCompositor, GetCurrentSceneFocusProcess) == 0xB0, "IVRCompositor.GetCurrentSceneFocusProcess offset mismatch");
static_assert(offsetof(IVRCompositor, GetLastFrameRenderer) == 0xB8, "IVRCompositor.GetLastFrameRenderer offset mismatch");
static_assert(offsetof(IVRCompositor, CanRenderScene) == 0xC0, "IVRCompositor.CanRenderScene offset mismatch");
static_assert(offsetof(IVRCompositor, ShowMirrorWindow) == 0xC8, "IVRCompositor.ShowMirrorWindow offset mismatch");
static_assert(offsetof(IVRCompositor, HideMirrorWindow) == 0xD0, "IVRCompositor.HideMirrorWindow offset mismatch");
static_assert(offsetof(IVRCompositor, IsMirrorWindowVisible) == 0xD8, "IVRCompositor.IsMirrorWindowVisible offset mismatch");
static_assert(offsetof(IVRCompositor, CompositorDumpImages) == 0xE0, "IVRCompositor.CompositorDumpImages offset mismatch");
static_assert(offsetof(IVRCompositor, ShouldAppRenderWithLowResources) == 0xE8, "IVRCompositor.ShouldAppRenderWithLowResources offset mismatch");
static_assert(offsetof(IVRCompositor, ForceInterleavedReprojectionOn) == 0xF0, "IVRCompositor.ForceInterleavedReprojectionOn offset mismatch");
static_assert(offsetof(IVRCompositor, ForceReconnectProcess) == 0xF8, "IVRCompositor.ForceReconnectProcess offset mismatch");
static_assert(offsetof(IVRCompositor, SuspendRendering) == 0x100, "IVRCompositor.SuspendRendering offset mismatch");
static_assert(offsetof(IVRCompositor, GetMirrorTextureD3D11) == 0x108, "IVRCompositor.GetMirrorTextureD3D11 offset mismatch");
static_assert(offsetof(IVRCompositor, ReleaseMirrorTextureD3D11) == 0x110, "IVRCompositor.ReleaseMirrorTextureD3D11 offset mismatch");
static_assert(offsetof(IVRCompositor, GetMirrorTextureGL) == 0x118, "IVRCompositor.GetMirrorTextureGL offset mismatch");
static_assert(offsetof(IVRCompositor, ReleaseSharedGLTexture) == 0x120, "IVRCompositor.ReleaseSharedGLTexture offset mismatch");
static_assert(offsetof(IVRCompositor, LockGLSharedTextureForAccess) == 0x128, "IVRCompositor.LockGLSharedTextureForAccess offset mismatch");
static_assert(offsetof(IVRCompositor, UnlockGLSharedTextureForAccess) == 0x130, "IVRCompositor.UnlockGLSharedTextureForAccess offset mismatch");
static_assert(offsetof(IVRCompositor, GetVulkanInstanceExtensionsRequired) == 0x138, "IVRCompositor.GetVulkanInstanceExtensionsRequired offset mismatch");
static_assert(offsetof(IVRCompositor, GetVulkanDeviceExtensionsRequired) == 0x140, "IVRCompositor.GetVulkanDeviceExtensionsRequired offset mismatch");
static_assert(offsetof(IVRCompositor, SetExplicitTimingMode) == 0x148, "IVRCompositor.SetExplicitTimingMode offset mismatch");
static_assert(offsetof(IVRCompositor, SubmitExplicitTimingData) == 0x150, "IVRCompositor.SubmitExplicitTimingData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
