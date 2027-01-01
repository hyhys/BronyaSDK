#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace Cinemachine::Utility {
namespace offsets {
struct HeadingTracker__Item_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41483u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_velocity = 0x0u;
    static constexpr ::std::size_t kField_weight = 0xCu;
    static constexpr ::std::size_t kField_time_ = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeadingTracker__Item_TypeDefinitionIndex = 41483u;
#pragma pack(push, 1)
struct HeadingTracker__Item {
    ::UnityEngine::Vector3 velocity; // 0x0
    ::System::Single weight; // 0xC
    ::System::Single time_; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeadingTracker__Item) == 0x14, "HeadingTracker__Item size mismatch");
static_assert(offsetof(HeadingTracker__Item, velocity) == 0x0, "HeadingTracker__Item.velocity offset mismatch");
static_assert(offsetof(HeadingTracker__Item, weight) == 0xC, "HeadingTracker__Item.weight offset mismatch");
static_assert(offsetof(HeadingTracker__Item, time_) == 0x10, "HeadingTracker__Item.time_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine::Utility
