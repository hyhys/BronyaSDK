#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct DynamicResolutionHeuristicProxy__FrameTimeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39307u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPUTime = 0x0u;
    static constexpr ::std::size_t kField_GPUTime = 0x4u;
    static constexpr ::std::size_t kField_RenderScale = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicResolutionHeuristicProxy__FrameTimeInfo_TypeDefinitionIndex = 39307u;
#pragma pack(push, 1)
struct DynamicResolutionHeuristicProxy__FrameTimeInfo {
    ::System::Single CPUTime; // 0x0
    ::System::Single GPUTime; // 0x4
    ::System::Single RenderScale; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicResolutionHeuristicProxy__FrameTimeInfo) == 0xC, "DynamicResolutionHeuristicProxy__FrameTimeInfo size mismatch");
static_assert(offsetof(DynamicResolutionHeuristicProxy__FrameTimeInfo, CPUTime) == 0x0, "DynamicResolutionHeuristicProxy__FrameTimeInfo.CPUTime offset mismatch");
static_assert(offsetof(DynamicResolutionHeuristicProxy__FrameTimeInfo, GPUTime) == 0x4, "DynamicResolutionHeuristicProxy__FrameTimeInfo.GPUTime offset mismatch");
static_assert(offsetof(DynamicResolutionHeuristicProxy__FrameTimeInfo, RenderScale) == 0x8, "DynamicResolutionHeuristicProxy__FrameTimeInfo.RenderScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
