#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct Compositor_CumulativeStats_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40900u;
    static constexpr ::std::size_t kSize = 0x3Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_nPid = 0x0u;
    static constexpr ::std::size_t kField_m_nNumFramePresents = 0x4u;
    static constexpr ::std::size_t kField_m_nNumDroppedFrames = 0x8u;
    static constexpr ::std::size_t kField_m_nNumReprojectedFrames = 0xCu;
    static constexpr ::std::size_t kField_m_nNumFramePresentsOnStartup = 0x10u;
    static constexpr ::std::size_t kField_m_nNumDroppedFramesOnStartup = 0x14u;
    static constexpr ::std::size_t kField_m_nNumReprojectedFramesOnStartup = 0x18u;
    static constexpr ::std::size_t kField_m_nNumLoading = 0x1Cu;
    static constexpr ::std::size_t kField_m_nNumFramePresentsLoading = 0x20u;
    static constexpr ::std::size_t kField_m_nNumDroppedFramesLoading = 0x24u;
    static constexpr ::std::size_t kField_m_nNumReprojectedFramesLoading = 0x28u;
    static constexpr ::std::size_t kField_m_nNumTimedOut = 0x2Cu;
    static constexpr ::std::size_t kField_m_nNumFramePresentsTimedOut = 0x30u;
    static constexpr ::std::size_t kField_m_nNumDroppedFramesTimedOut = 0x34u;
    static constexpr ::std::size_t kField_m_nNumReprojectedFramesTimedOut = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Compositor_CumulativeStats_TypeDefinitionIndex = 40900u;
#pragma pack(push, 1)
struct Compositor_CumulativeStats {
    ::System::UInt32 m_nPid; // 0x0
    ::System::UInt32 m_nNumFramePresents; // 0x4
    ::System::UInt32 m_nNumDroppedFrames; // 0x8
    ::System::UInt32 m_nNumReprojectedFrames; // 0xC
    ::System::UInt32 m_nNumFramePresentsOnStartup; // 0x10
    ::System::UInt32 m_nNumDroppedFramesOnStartup; // 0x14
    ::System::UInt32 m_nNumReprojectedFramesOnStartup; // 0x18
    ::System::UInt32 m_nNumLoading; // 0x1C
    ::System::UInt32 m_nNumFramePresentsLoading; // 0x20
    ::System::UInt32 m_nNumDroppedFramesLoading; // 0x24
    ::System::UInt32 m_nNumReprojectedFramesLoading; // 0x28
    ::System::UInt32 m_nNumTimedOut; // 0x2C
    ::System::UInt32 m_nNumFramePresentsTimedOut; // 0x30
    ::System::UInt32 m_nNumDroppedFramesTimedOut; // 0x34
    ::System::UInt32 m_nNumReprojectedFramesTimedOut; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Compositor_CumulativeStats) == 0x3C, "Compositor_CumulativeStats size mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nPid) == 0x0, "Compositor_CumulativeStats.m_nPid offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumFramePresents) == 0x4, "Compositor_CumulativeStats.m_nNumFramePresents offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumDroppedFrames) == 0x8, "Compositor_CumulativeStats.m_nNumDroppedFrames offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumReprojectedFrames) == 0xC, "Compositor_CumulativeStats.m_nNumReprojectedFrames offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumFramePresentsOnStartup) == 0x10, "Compositor_CumulativeStats.m_nNumFramePresentsOnStartup offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumDroppedFramesOnStartup) == 0x14, "Compositor_CumulativeStats.m_nNumDroppedFramesOnStartup offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumReprojectedFramesOnStartup) == 0x18, "Compositor_CumulativeStats.m_nNumReprojectedFramesOnStartup offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumLoading) == 0x1C, "Compositor_CumulativeStats.m_nNumLoading offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumFramePresentsLoading) == 0x20, "Compositor_CumulativeStats.m_nNumFramePresentsLoading offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumDroppedFramesLoading) == 0x24, "Compositor_CumulativeStats.m_nNumDroppedFramesLoading offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumReprojectedFramesLoading) == 0x28, "Compositor_CumulativeStats.m_nNumReprojectedFramesLoading offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumTimedOut) == 0x2C, "Compositor_CumulativeStats.m_nNumTimedOut offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumFramePresentsTimedOut) == 0x30, "Compositor_CumulativeStats.m_nNumFramePresentsTimedOut offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumDroppedFramesTimedOut) == 0x34, "Compositor_CumulativeStats.m_nNumDroppedFramesTimedOut offset mismatch");
static_assert(offsetof(Compositor_CumulativeStats, m_nNumReprojectedFramesTimedOut) == 0x38, "Compositor_CumulativeStats.m_nNumReprojectedFramesTimedOut offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
