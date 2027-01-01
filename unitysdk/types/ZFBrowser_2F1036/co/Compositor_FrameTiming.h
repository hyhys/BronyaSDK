#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/tr/TrackedDevicePose_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct Compositor_FrameTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40899u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_nSize = 0x0u;
    static constexpr ::std::size_t kField_m_nFrameIndex = 0x4u;
    static constexpr ::std::size_t kField_m_nNumFramePresents = 0x8u;
    static constexpr ::std::size_t kField_m_nNumMisPresented = 0xCu;
    static constexpr ::std::size_t kField_m_nNumDroppedFrames = 0x10u;
    static constexpr ::std::size_t kField_m_nReprojectionFlags = 0x14u;
    static constexpr ::std::size_t kField_m_flSystemTimeInSeconds = 0x18u;
    static constexpr ::std::size_t kField_m_flPreSubmitGpuMs = 0x20u;
    static constexpr ::std::size_t kField_m_flPostSubmitGpuMs = 0x24u;
    static constexpr ::std::size_t kField_m_flTotalRenderGpuMs = 0x28u;
    static constexpr ::std::size_t kField_m_flCompositorRenderGpuMs = 0x2Cu;
    static constexpr ::std::size_t kField_m_flCompositorRenderCpuMs = 0x30u;
    static constexpr ::std::size_t kField_m_flCompositorIdleCpuMs = 0x34u;
    static constexpr ::std::size_t kField_m_flClientFrameIntervalMs = 0x38u;
    static constexpr ::std::size_t kField_m_flPresentCallCpuMs = 0x3Cu;
    static constexpr ::std::size_t kField_m_flWaitForPresentCpuMs = 0x40u;
    static constexpr ::std::size_t kField_m_flSubmitFrameMs = 0x44u;
    static constexpr ::std::size_t kField_m_flWaitGetPosesCalledMs = 0x48u;
    static constexpr ::std::size_t kField_m_flNewPosesReadyMs = 0x4Cu;
    static constexpr ::std::size_t kField_m_flNewFrameReadyMs = 0x50u;
    static constexpr ::std::size_t kField_m_flCompositorUpdateStartMs = 0x54u;
    static constexpr ::std::size_t kField_m_flCompositorUpdateEndMs = 0x58u;
    static constexpr ::std::size_t kField_m_flCompositorRenderStartMs = 0x5Cu;
    static constexpr ::std::size_t kField_m_HmdPose = 0x60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Compositor_FrameTiming_TypeDefinitionIndex = 40899u;
#pragma pack(push, 1)
struct Compositor_FrameTiming {
    ::System::UInt32 m_nSize; // 0x0
    ::System::UInt32 m_nFrameIndex; // 0x4
    ::System::UInt32 m_nNumFramePresents; // 0x8
    ::System::UInt32 m_nNumMisPresented; // 0xC
    ::System::UInt32 m_nNumDroppedFrames; // 0x10
    ::System::UInt32 m_nReprojectionFlags; // 0x14
    ::System::Double m_flSystemTimeInSeconds; // 0x18
    ::System::Single m_flPreSubmitGpuMs; // 0x20
    ::System::Single m_flPostSubmitGpuMs; // 0x24
    ::System::Single m_flTotalRenderGpuMs; // 0x28
    ::System::Single m_flCompositorRenderGpuMs; // 0x2C
    ::System::Single m_flCompositorRenderCpuMs; // 0x30
    ::System::Single m_flCompositorIdleCpuMs; // 0x34
    ::System::Single m_flClientFrameIntervalMs; // 0x38
    ::System::Single m_flPresentCallCpuMs; // 0x3C
    ::System::Single m_flWaitForPresentCpuMs; // 0x40
    ::System::Single m_flSubmitFrameMs; // 0x44
    ::System::Single m_flWaitGetPosesCalledMs; // 0x48
    ::System::Single m_flNewPosesReadyMs; // 0x4C
    ::System::Single m_flNewFrameReadyMs; // 0x50
    ::System::Single m_flCompositorUpdateStartMs; // 0x54
    ::System::Single m_flCompositorUpdateEndMs; // 0x58
    ::System::Single m_flCompositorRenderStartMs; // 0x5C
    ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t m_HmdPose; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Compositor_FrameTiming) == 0xB0, "Compositor_FrameTiming size mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_nSize) == 0x0, "Compositor_FrameTiming.m_nSize offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_nFrameIndex) == 0x4, "Compositor_FrameTiming.m_nFrameIndex offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_nNumFramePresents) == 0x8, "Compositor_FrameTiming.m_nNumFramePresents offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_nNumMisPresented) == 0xC, "Compositor_FrameTiming.m_nNumMisPresented offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_nNumDroppedFrames) == 0x10, "Compositor_FrameTiming.m_nNumDroppedFrames offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_nReprojectionFlags) == 0x14, "Compositor_FrameTiming.m_nReprojectionFlags offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flSystemTimeInSeconds) == 0x18, "Compositor_FrameTiming.m_flSystemTimeInSeconds offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flPreSubmitGpuMs) == 0x20, "Compositor_FrameTiming.m_flPreSubmitGpuMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flPostSubmitGpuMs) == 0x24, "Compositor_FrameTiming.m_flPostSubmitGpuMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flTotalRenderGpuMs) == 0x28, "Compositor_FrameTiming.m_flTotalRenderGpuMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flCompositorRenderGpuMs) == 0x2C, "Compositor_FrameTiming.m_flCompositorRenderGpuMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flCompositorRenderCpuMs) == 0x30, "Compositor_FrameTiming.m_flCompositorRenderCpuMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flCompositorIdleCpuMs) == 0x34, "Compositor_FrameTiming.m_flCompositorIdleCpuMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flClientFrameIntervalMs) == 0x38, "Compositor_FrameTiming.m_flClientFrameIntervalMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flPresentCallCpuMs) == 0x3C, "Compositor_FrameTiming.m_flPresentCallCpuMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flWaitForPresentCpuMs) == 0x40, "Compositor_FrameTiming.m_flWaitForPresentCpuMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flSubmitFrameMs) == 0x44, "Compositor_FrameTiming.m_flSubmitFrameMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flWaitGetPosesCalledMs) == 0x48, "Compositor_FrameTiming.m_flWaitGetPosesCalledMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flNewPosesReadyMs) == 0x4C, "Compositor_FrameTiming.m_flNewPosesReadyMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flNewFrameReadyMs) == 0x50, "Compositor_FrameTiming.m_flNewFrameReadyMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flCompositorUpdateStartMs) == 0x54, "Compositor_FrameTiming.m_flCompositorUpdateStartMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flCompositorUpdateEndMs) == 0x58, "Compositor_FrameTiming.m_flCompositorUpdateEndMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_flCompositorRenderStartMs) == 0x5C, "Compositor_FrameTiming.m_flCompositorRenderStartMs offset mismatch");
static_assert(offsetof(Compositor_FrameTiming, m_HmdPose) == 0x60, "Compositor_FrameTiming.m_HmdPose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
