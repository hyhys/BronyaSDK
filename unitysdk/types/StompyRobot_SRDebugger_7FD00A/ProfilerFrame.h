#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::Services {
namespace offsets {
struct ProfilerFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39657u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FrameTime = 0x0u;
    static constexpr ::std::size_t kField_OtherTime = 0x8u;
    static constexpr ::std::size_t kField_RenderTime = 0x10u;
    static constexpr ::std::size_t kField_UpdateTime = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerFrame_TypeDefinitionIndex = 39657u;
#pragma pack(push, 1)
struct ProfilerFrame {
    ::System::Double FrameTime; // 0x0
    ::System::Double OtherTime; // 0x8
    ::System::Double RenderTime; // 0x10
    ::System::Double UpdateTime; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerFrame) == 0x20, "ProfilerFrame size mismatch");
static_assert(offsetof(ProfilerFrame, FrameTime) == 0x0, "ProfilerFrame.FrameTime offset mismatch");
static_assert(offsetof(ProfilerFrame, OtherTime) == 0x8, "ProfilerFrame.OtherTime offset mismatch");
static_assert(offsetof(ProfilerFrame, RenderTime) == 0x10, "ProfilerFrame.RenderTime offset mismatch");
static_assert(offsetof(ProfilerFrame, UpdateTime) == 0x18, "ProfilerFrame.UpdateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services
