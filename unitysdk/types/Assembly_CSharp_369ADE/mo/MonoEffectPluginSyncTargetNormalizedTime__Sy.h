#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginSyncTargetNormalizedTime__Sy_0E8D1D7C.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73295u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Animator = 0x0u;
    static constexpr ::std::size_t kField_IsOverrideLayer = 0x8u;
    static constexpr ::std::size_t kField_OverrideLayer = 0xCu;
    static constexpr ::std::size_t kField_SyncAllStateFromTarget = 0x10u;
    static constexpr ::std::size_t kField_SyncState = 0x18u;
    static constexpr ::std::size_t kField_UseFixedTime = 0x20u;
    static constexpr ::std::size_t kField_EnableSyncTimeRange = 0x21u;
    static constexpr ::std::size_t kField_SyncTimeRange = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo_TypeDefinitionIndex = 73295u;
#pragma pack(push, 1)
struct MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo {
    ::UnityEngine::Animator* Animator; // 0x0
    ::System::Boolean IsOverrideLayer; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 OverrideLayer; // 0xC
    ::System::Boolean SyncAllStateFromTarget; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* SyncState; // 0x18
    ::System::Boolean UseFixedTime; // 0x20
    ::System::Boolean EnableSyncTimeRange; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorTimeRange SyncTimeRange; // 0x24
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo) == 0x30, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo size mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, Animator) == 0x0, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo.Animator offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, IsOverrideLayer) == 0x8, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo.IsOverrideLayer offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, OverrideLayer) == 0xC, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo.OverrideLayer offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, SyncAllStateFromTarget) == 0x10, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo.SyncAllStateFromTarget offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, SyncState) == 0x18, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo.SyncState offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, UseFixedTime) == 0x20, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo.UseFixedTime offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, EnableSyncTimeRange) == 0x21, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo.EnableSyncTimeRange offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo, SyncTimeRange) == 0x24, "MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo.SyncTimeRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
