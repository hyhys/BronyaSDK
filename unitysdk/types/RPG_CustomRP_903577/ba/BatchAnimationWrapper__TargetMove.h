#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct BatchAnimationWrapper__TargetMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39063u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pointEdge = 0x0u;
    static constexpr ::std::size_t kField_t = 0x4u;
    static constexpr ::std::size_t kField_start = 0x8u;
    static constexpr ::std::size_t kField_end = 0x14u;
    static constexpr ::std::size_t kField_last = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationWrapper__TargetMove_TypeDefinitionIndex = 39063u;
#pragma pack(push, 1)
struct BatchAnimationWrapper__TargetMove {
    ::System::Int32 pointEdge; // 0x0
    ::System::Single t; // 0x4
    ::UnityEngine::Vector3 start; // 0x8
    ::UnityEngine::Vector3 end; // 0x14
    ::UnityEngine::Vector3 last; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationWrapper__TargetMove) == 0x2C, "BatchAnimationWrapper__TargetMove size mismatch");
static_assert(offsetof(BatchAnimationWrapper__TargetMove, pointEdge) == 0x0, "BatchAnimationWrapper__TargetMove.pointEdge offset mismatch");
static_assert(offsetof(BatchAnimationWrapper__TargetMove, t) == 0x4, "BatchAnimationWrapper__TargetMove.t offset mismatch");
static_assert(offsetof(BatchAnimationWrapper__TargetMove, start) == 0x8, "BatchAnimationWrapper__TargetMove.start offset mismatch");
static_assert(offsetof(BatchAnimationWrapper__TargetMove, end) == 0x14, "BatchAnimationWrapper__TargetMove.end offset mismatch");
static_assert(offsetof(BatchAnimationWrapper__TargetMove, last) == 0x20, "BatchAnimationWrapper__TargetMove.last offset mismatch");
UNITYSDK_DIAG_POP
