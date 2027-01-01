#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorTimeRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73296u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartTime = 0x0u;
    static constexpr ::std::size_t kField_EndTime = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorTimeRange_TypeDefinitionIndex = 73296u;
#pragma pack(push, 1)
struct MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorTimeRange {
    ::System::Single StartTime; // 0x0
    ::System::Single EndTime; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorTimeRange) == 0x8, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorTimeRange size mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorTimeRange, StartTime) == 0x0, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorTimeRange.StartTime offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorTimeRange, EndTime) == 0x4, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorTimeRange.EndTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
