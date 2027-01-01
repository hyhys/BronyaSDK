#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct FrameTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4125u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cpuTimePresentCalled = 0x0u;
    static constexpr ::std::size_t kField_cpuFrameTime = 0x8u;
    static constexpr ::std::size_t kField_cpuTimeFrameComplete = 0x10u;
    static constexpr ::std::size_t kField_gpuFrameTime = 0x18u;
    static constexpr ::std::size_t kField_gpuRenderingTime = 0x20u;
    static constexpr ::std::size_t kField_heightScale = 0x28u;
    static constexpr ::std::size_t kField_widthScale = 0x2Cu;
    static constexpr ::std::size_t kField_syncInterval = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameTiming_TypeDefinitionIndex = 4125u;
#pragma pack(push, 1)
struct FrameTiming {
    ::System::UInt64 cpuTimePresentCalled; // 0x0
    ::System::Double cpuFrameTime; // 0x8
    ::System::UInt64 cpuTimeFrameComplete; // 0x10
    ::System::Double gpuFrameTime; // 0x18
    ::System::Double gpuRenderingTime; // 0x20
    ::System::Single heightScale; // 0x28
    ::System::Single widthScale; // 0x2C
    ::System::UInt32 syncInterval; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameTiming) == 0x38, "FrameTiming size mismatch");
static_assert(offsetof(FrameTiming, cpuTimePresentCalled) == 0x0, "FrameTiming.cpuTimePresentCalled offset mismatch");
static_assert(offsetof(FrameTiming, cpuFrameTime) == 0x8, "FrameTiming.cpuFrameTime offset mismatch");
static_assert(offsetof(FrameTiming, cpuTimeFrameComplete) == 0x10, "FrameTiming.cpuTimeFrameComplete offset mismatch");
static_assert(offsetof(FrameTiming, gpuFrameTime) == 0x18, "FrameTiming.gpuFrameTime offset mismatch");
static_assert(offsetof(FrameTiming, gpuRenderingTime) == 0x20, "FrameTiming.gpuRenderingTime offset mismatch");
static_assert(offsetof(FrameTiming, heightScale) == 0x28, "FrameTiming.heightScale offset mismatch");
static_assert(offsetof(FrameTiming, widthScale) == 0x2C, "FrameTiming.widthScale offset mismatch");
static_assert(offsetof(FrameTiming, syncInterval) == 0x30, "FrameTiming.syncInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
