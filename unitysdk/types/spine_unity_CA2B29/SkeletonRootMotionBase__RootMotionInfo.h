#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace Spine::Unity {
namespace offsets {
struct SkeletonRootMotionBase__RootMotionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46927u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_start = 0x0u;
    static constexpr ::std::size_t kField_current = 0x8u;
    static constexpr ::std::size_t kField_mid = 0x10u;
    static constexpr ::std::size_t kField_end = 0x18u;
    static constexpr ::std::size_t kField_timeIsPastMid = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonRootMotionBase__RootMotionInfo_TypeDefinitionIndex = 46927u;
#pragma pack(push, 1)
struct SkeletonRootMotionBase__RootMotionInfo {
    ::UnityEngine::Vector2 start; // 0x0
    ::UnityEngine::Vector2 current; // 0x8
    ::UnityEngine::Vector2 mid; // 0x10
    ::UnityEngine::Vector2 end; // 0x18
    ::System::Boolean timeIsPastMid; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonRootMotionBase__RootMotionInfo) == 0x24, "SkeletonRootMotionBase__RootMotionInfo size mismatch");
static_assert(offsetof(SkeletonRootMotionBase__RootMotionInfo, start) == 0x0, "SkeletonRootMotionBase__RootMotionInfo.start offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase__RootMotionInfo, current) == 0x8, "SkeletonRootMotionBase__RootMotionInfo.current offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase__RootMotionInfo, mid) == 0x10, "SkeletonRootMotionBase__RootMotionInfo.mid offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase__RootMotionInfo, end) == 0x18, "SkeletonRootMotionBase__RootMotionInfo.end offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase__RootMotionInfo, timeIsPastMid) == 0x20, "SkeletonRootMotionBase__RootMotionInfo.timeIsPastMid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
