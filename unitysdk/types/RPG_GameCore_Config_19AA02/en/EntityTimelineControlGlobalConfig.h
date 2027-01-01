#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ENTITYTIMELINECONTROLGLOBALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F71C530)
#define RPG_GAMECORE_ENTITYTIMELINECONTROLGLOBALCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F71B2B0)

namespace RPG::GameCore {
namespace offsets {
struct EntityTimelineControlGlobalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17372u;
    static constexpr ::std::size_t kSize = 0x200u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LockRangeConfig = 0x10u;
    static constexpr ::std::size_t kField_MaxRewindTime = 0x18u;
    static constexpr ::std::size_t kField_RewindCompleteRatio = 0x1Cu;
    static constexpr ::std::size_t kField_HitDetectStartProtectTime = 0x20u;
    static constexpr ::std::size_t kField_MatSwitchDuration = 0x24u;
    static constexpr ::std::size_t kField_StaticMatSwitchDuration = 0x28u;
    static constexpr ::std::size_t kField_RebuildFadeTime = 0x2Cu;
    static constexpr ::std::size_t kField_ShowMatDis = 0x30u;
    static constexpr ::std::size_t kField_ScanSpeed = 0x34u;
    static constexpr ::std::size_t kField_ScanStartAttachPoint = 0x38u;
    static constexpr ::std::size_t kField_ScanHighlightDuration = 0x40u;
    static constexpr ::std::size_t kField_RewindOverTimeToast = 0x48u;
    static constexpr ::std::size_t kField_TimeRewindCameraShakeFadeTime = 0x58u;
    static constexpr ::std::size_t kField_FoundationRotateSpeed = 0x5Cu;
    static constexpr ::std::size_t kField_BallStartAnimNormalizedTime = 0x60u;
    static constexpr ::std::size_t kField_BallPositionOffset = 0x64u;
    static constexpr ::std::size_t kField_FoundationBreakAnim = 0x70u;
    static constexpr ::std::size_t kField_FoundationRotateAttachPoint = 0x78u;
    static constexpr ::std::size_t kField_FoundationRotationStartSoundEvent = 0x80u;
    static constexpr ::std::size_t kField_FoundationRotationEndSoundEvent = 0x88u;
    static constexpr ::std::size_t kField_DestructibleBridgeStaticBindInfo = 0x90u;
    static constexpr ::std::size_t kField_ContainerAndSeedStaticBindInfo = 0x98u;
    static constexpr ::std::size_t kField_HitConfig = 0xA0u;
    static constexpr ::std::size_t kField_OnHitPlayer = 0xA8u;
    static constexpr ::std::size_t kField_TimeRewindStartControlEff = 0xB0u;
    static constexpr ::std::size_t kField_TimeRewindObjectHitEff = 0xB8u;
    static constexpr ::std::size_t kField_TimeRewindSpecialStateMat = 0xC0u;
    static constexpr ::std::size_t kField_TimeRewindNormalStateMat = 0xC8u;
    static constexpr ::std::size_t kField_TimeRewindDisableStateMat = 0xD0u;
    static constexpr ::std::size_t kField_TimeRewindStaticStateMat = 0xD8u;
    static constexpr ::std::size_t kField_TimeRewindSpecularStateMat = 0xE0u;
    static constexpr ::std::size_t kField_TimeRewindErrorSpecularStateMat = 0xE8u;
    static constexpr ::std::size_t kField_TimeRewindSpecialStateMatNight = 0xF0u;
    static constexpr ::std::size_t kField_TimeRewindNormalStateMatNight = 0xF8u;
    static constexpr ::std::size_t kField_TimeRewindDisableStateMatNight = 0x100u;
    static constexpr ::std::size_t kField_SpecularMatConfig = 0x108u;
    static constexpr ::std::size_t kField_TimeRewindStartNormalControlSoundEvent = 0x110u;
    static constexpr ::std::size_t kField_TimeRewindEndNormalControlSoundEvent = 0x118u;
    static constexpr ::std::size_t kField_TimeRewindEntityOnStrikeSoundEvent = 0x120u;
    static constexpr ::std::size_t kField_TimeRewindEntityHitMonsterSoundEvent = 0x128u;
    static constexpr ::std::size_t kField_TimeRewindEntityHitPlayerSoundEvent = 0x130u;
    static constexpr ::std::size_t kField_TimeRewindMotionEmmisionEffFadeTime = 0x138u;
    static constexpr ::std::size_t kField_NormalControlAttachPlayerEff = 0x140u;
    static constexpr ::std::size_t kField_SpecialControlAttachPlayerEff = 0x148u;
    static constexpr ::std::size_t kField_TimeRewindSwitcherResidentEff = 0x150u;
    static constexpr ::std::size_t kField_TimeRewindSwitcherOpenResidentEff = 0x158u;
    static constexpr ::std::size_t kField_TimeRewindSwitcherOpenAttachPlayerEff = 0x160u;
    static constexpr ::std::size_t kField_TimeRewindSwitcherOpenAttachPlayerBallEff = 0x168u;
    static constexpr ::std::size_t kField_TimeRewindEnterStaticStateEff = 0x170u;
    static constexpr ::std::size_t kField_TimeRewindSwitcherInteractText = 0x178u;
    static constexpr ::std::size_t kField_TimeRewindSwitcherInteractLockedText = 0x180u;
    static constexpr ::std::size_t kField_TimeRewindEntityBeStrikedText = 0x188u;
    static constexpr ::std::size_t kField_TimeRewindEntityHitPlayerWhenRewindText = 0x190u;
    static constexpr ::std::size_t kField_InteractTimeRewindSwitcherWhenOpenText = 0x198u;
    static constexpr ::std::size_t kField_FirstPauseTaskUnlock = 0x1A0u;
    static constexpr ::std::size_t kField_FirstTimeRewindEntityBeStrikedTaskUnlock = 0x1A8u;
    static constexpr ::std::size_t kField_FirstForwardHitPlayerTaskUnlock = 0x1B0u;
    static constexpr ::std::size_t kField_TimeRewindSwitcherInteractTasks = 0x1B8u;
    static constexpr ::std::size_t kField_TimeRewindFinishQuestID = 0x1C0u;
    static constexpr ::std::size_t kField_CameraConfig = 0x1C8u;
    static constexpr ::std::size_t kField_TimeRewindExitControlPerformTime = 0x1D0u;
    static constexpr ::std::size_t kField_AchievementConfig = 0x1D8u;
    static constexpr ::std::size_t kField_TriggerPlayerControlTurnInPlaceAngle = 0x1E0u;
    static constexpr ::std::size_t kField_PreloadConfig = 0x1E8u;
    static constexpr ::std::size_t kField_StaticOverTimeRewindToastCD = 0x1F0u;
    static constexpr ::std::size_t kField_IgnoreTimeRewindHitWhiteList = 0x1F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F71C530u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F71B2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityTimelineControlGlobalConfig_TypeDefinitionIndex = 17372u;
#pragma pack(push, 1)
class EntityTimelineControlGlobalConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PlayerLockRangeConfig* LockRangeConfig; // 0x10
    ::System::Single MaxRewindTime; // 0x18
    ::System::Single RewindCompleteRatio; // 0x1C
    ::System::Single HitDetectStartProtectTime; // 0x20
    ::System::Single MatSwitchDuration; // 0x24
    ::System::Single StaticMatSwitchDuration; // 0x28
    ::System::Single RebuildFadeTime; // 0x2C
    ::System::Single ShowMatDis; // 0x30
    ::System::Single ScanSpeed; // 0x34
    ::System::String* ScanStartAttachPoint; // 0x38
    ::System::Single ScanHighlightDuration; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID RewindOverTimeToast; // 0x48
    ::System::Single TimeRewindCameraShakeFadeTime; // 0x58
    ::System::Single FoundationRotateSpeed; // 0x5C
    ::System::Single BallStartAnimNormalizedTime; // 0x60
    ::RPG::MVector3 BallPositionOffset; // 0x64
    ::System::String* FoundationBreakAnim; // 0x70
    ::System::String* FoundationRotateAttachPoint; // 0x78
    ::System::String* FoundationRotationStartSoundEvent; // 0x80
    ::System::String* FoundationRotationEndSoundEvent; // 0x88
    ::RPG::GameCore::TimeRewindDestructibleBridgeStaticBindInfo* DestructibleBridgeStaticBindInfo; // 0x90
    ::RPG::GameCore::TimeRewindContainerAndSeedStaticBindInfo* ContainerAndSeedStaticBindInfo; // 0x98
    ::RPG::GameCore::AdventureHitConfig* HitConfig; // 0xA0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnHitPlayer; // 0xA8
    ::RPG::GameCore::TimeRewindAttachEff* TimeRewindStartControlEff; // 0xB0
    ::System::String* TimeRewindObjectHitEff; // 0xB8
    ::System::String* TimeRewindSpecialStateMat; // 0xC0
    ::System::String* TimeRewindNormalStateMat; // 0xC8
    ::System::String* TimeRewindDisableStateMat; // 0xD0
    ::System::String* TimeRewindStaticStateMat; // 0xD8
    ::System::String* TimeRewindSpecularStateMat; // 0xE0
    ::System::String* TimeRewindErrorSpecularStateMat; // 0xE8
    ::System::String* TimeRewindSpecialStateMatNight; // 0xF0
    ::System::String* TimeRewindNormalStateMatNight; // 0xF8
    ::System::String* TimeRewindDisableStateMatNight; // 0x100
    ::RPG::GameCore::TimeRewindSpecularStateDurationConfig* SpecularMatConfig; // 0x108
    ::System::String* TimeRewindStartNormalControlSoundEvent; // 0x110
    ::System::String* TimeRewindEndNormalControlSoundEvent; // 0x118
    ::System::String* TimeRewindEntityOnStrikeSoundEvent; // 0x120
    ::System::String* TimeRewindEntityHitMonsterSoundEvent; // 0x128
    ::System::String* TimeRewindEntityHitPlayerSoundEvent; // 0x130
    ::System::Single TimeRewindMotionEmmisionEffFadeTime; // 0x138
    ::std::uint8_t _pad_0x13C[0x4];
    ::Il2CppArray<::RPG::GameCore::TimeRewindAttachEff*>* NormalControlAttachPlayerEff; // 0x140
    ::Il2CppArray<::RPG::GameCore::TimeRewindAttachEff*>* SpecialControlAttachPlayerEff; // 0x148
    ::Il2CppArray<::RPG::GameCore::TimeRewindAttachEff*>* TimeRewindSwitcherResidentEff; // 0x150
    ::Il2CppArray<::RPG::GameCore::TimeRewindAttachEff*>* TimeRewindSwitcherOpenResidentEff; // 0x158
    ::Il2CppArray<::RPG::GameCore::TimeRewindAttachEff*>* TimeRewindSwitcherOpenAttachPlayerEff; // 0x160
    ::RPG::GameCore::TimeRewindAttachEff* TimeRewindSwitcherOpenAttachPlayerBallEff; // 0x168
    ::RPG::GameCore::TimeRewindAttachEff* TimeRewindEnterStaticStateEff; // 0x170
    ::System::String* TimeRewindSwitcherInteractText; // 0x178
    ::System::String* TimeRewindSwitcherInteractLockedText; // 0x180
    ::System::String* TimeRewindEntityBeStrikedText; // 0x188
    ::System::String* TimeRewindEntityHitPlayerWhenRewindText; // 0x190
    ::System::String* InteractTimeRewindSwitcherWhenOpenText; // 0x198
    ::System::String* FirstPauseTaskUnlock; // 0x1A0
    ::System::String* FirstTimeRewindEntityBeStrikedTaskUnlock; // 0x1A8
    ::System::String* FirstForwardHitPlayerTaskUnlock; // 0x1B0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TimeRewindSwitcherInteractTasks; // 0x1B8
    ::Il2CppArray<::System::UInt32>* TimeRewindFinishQuestID; // 0x1C0
    ::RPG::GameCore::TimeRewindCameraConfig* CameraConfig; // 0x1C8
    ::System::Single TimeRewindExitControlPerformTime; // 0x1D0
    ::std::uint8_t _pad_0x1D4[0x4];
    ::RPG::GameCore::TimeRewindAchievement* AchievementConfig; // 0x1D8
    ::System::Single TriggerPlayerControlTurnInPlaceAngle; // 0x1E0
    ::std::uint8_t _pad_0x1E4[0x4];
    ::RPG::GameCore::TimeRewindPreloadConfig* PreloadConfig; // 0x1E8
    ::System::Single StaticOverTimeRewindToastCD; // 0x1F0
    ::std::uint8_t _pad_0x1F4[0x4];
    ::Il2CppArray<::System::UInt32>* IgnoreTimeRewindHitWhiteList; // 0x1F8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F71C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYTIMELINECONTROLGLOBALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYTIMELINECONTROLGLOBALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityTimelineControlGlobalConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F71B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityTimelineControlGlobalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYTIMELINECONTROLGLOBALCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityTimelineControlGlobalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYTIMELINECONTROLGLOBALCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityTimelineControlGlobalConfig) == 0x200, "EntityTimelineControlGlobalConfig size mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, LockRangeConfig) == 0x10, "EntityTimelineControlGlobalConfig.LockRangeConfig offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, MaxRewindTime) == 0x18, "EntityTimelineControlGlobalConfig.MaxRewindTime offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, RewindCompleteRatio) == 0x1C, "EntityTimelineControlGlobalConfig.RewindCompleteRatio offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, HitDetectStartProtectTime) == 0x20, "EntityTimelineControlGlobalConfig.HitDetectStartProtectTime offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, MatSwitchDuration) == 0x24, "EntityTimelineControlGlobalConfig.MatSwitchDuration offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, StaticMatSwitchDuration) == 0x28, "EntityTimelineControlGlobalConfig.StaticMatSwitchDuration offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, RebuildFadeTime) == 0x2C, "EntityTimelineControlGlobalConfig.RebuildFadeTime offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, ShowMatDis) == 0x30, "EntityTimelineControlGlobalConfig.ShowMatDis offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, ScanSpeed) == 0x34, "EntityTimelineControlGlobalConfig.ScanSpeed offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, ScanStartAttachPoint) == 0x38, "EntityTimelineControlGlobalConfig.ScanStartAttachPoint offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, ScanHighlightDuration) == 0x40, "EntityTimelineControlGlobalConfig.ScanHighlightDuration offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, RewindOverTimeToast) == 0x48, "EntityTimelineControlGlobalConfig.RewindOverTimeToast offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindCameraShakeFadeTime) == 0x58, "EntityTimelineControlGlobalConfig.TimeRewindCameraShakeFadeTime offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, FoundationRotateSpeed) == 0x5C, "EntityTimelineControlGlobalConfig.FoundationRotateSpeed offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, BallStartAnimNormalizedTime) == 0x60, "EntityTimelineControlGlobalConfig.BallStartAnimNormalizedTime offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, BallPositionOffset) == 0x64, "EntityTimelineControlGlobalConfig.BallPositionOffset offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, FoundationBreakAnim) == 0x70, "EntityTimelineControlGlobalConfig.FoundationBreakAnim offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, FoundationRotateAttachPoint) == 0x78, "EntityTimelineControlGlobalConfig.FoundationRotateAttachPoint offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, FoundationRotationStartSoundEvent) == 0x80, "EntityTimelineControlGlobalConfig.FoundationRotationStartSoundEvent offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, FoundationRotationEndSoundEvent) == 0x88, "EntityTimelineControlGlobalConfig.FoundationRotationEndSoundEvent offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, DestructibleBridgeStaticBindInfo) == 0x90, "EntityTimelineControlGlobalConfig.DestructibleBridgeStaticBindInfo offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, ContainerAndSeedStaticBindInfo) == 0x98, "EntityTimelineControlGlobalConfig.ContainerAndSeedStaticBindInfo offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, HitConfig) == 0xA0, "EntityTimelineControlGlobalConfig.HitConfig offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, OnHitPlayer) == 0xA8, "EntityTimelineControlGlobalConfig.OnHitPlayer offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindStartControlEff) == 0xB0, "EntityTimelineControlGlobalConfig.TimeRewindStartControlEff offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindObjectHitEff) == 0xB8, "EntityTimelineControlGlobalConfig.TimeRewindObjectHitEff offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindSpecialStateMat) == 0xC0, "EntityTimelineControlGlobalConfig.TimeRewindSpecialStateMat offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindNormalStateMat) == 0xC8, "EntityTimelineControlGlobalConfig.TimeRewindNormalStateMat offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindDisableStateMat) == 0xD0, "EntityTimelineControlGlobalConfig.TimeRewindDisableStateMat offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindStaticStateMat) == 0xD8, "EntityTimelineControlGlobalConfig.TimeRewindStaticStateMat offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindSpecularStateMat) == 0xE0, "EntityTimelineControlGlobalConfig.TimeRewindSpecularStateMat offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindErrorSpecularStateMat) == 0xE8, "EntityTimelineControlGlobalConfig.TimeRewindErrorSpecularStateMat offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindSpecialStateMatNight) == 0xF0, "EntityTimelineControlGlobalConfig.TimeRewindSpecialStateMatNight offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindNormalStateMatNight) == 0xF8, "EntityTimelineControlGlobalConfig.TimeRewindNormalStateMatNight offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindDisableStateMatNight) == 0x100, "EntityTimelineControlGlobalConfig.TimeRewindDisableStateMatNight offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, SpecularMatConfig) == 0x108, "EntityTimelineControlGlobalConfig.SpecularMatConfig offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindStartNormalControlSoundEvent) == 0x110, "EntityTimelineControlGlobalConfig.TimeRewindStartNormalControlSoundEvent offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindEndNormalControlSoundEvent) == 0x118, "EntityTimelineControlGlobalConfig.TimeRewindEndNormalControlSoundEvent offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindEntityOnStrikeSoundEvent) == 0x120, "EntityTimelineControlGlobalConfig.TimeRewindEntityOnStrikeSoundEvent offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindEntityHitMonsterSoundEvent) == 0x128, "EntityTimelineControlGlobalConfig.TimeRewindEntityHitMonsterSoundEvent offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindEntityHitPlayerSoundEvent) == 0x130, "EntityTimelineControlGlobalConfig.TimeRewindEntityHitPlayerSoundEvent offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindMotionEmmisionEffFadeTime) == 0x138, "EntityTimelineControlGlobalConfig.TimeRewindMotionEmmisionEffFadeTime offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, NormalControlAttachPlayerEff) == 0x140, "EntityTimelineControlGlobalConfig.NormalControlAttachPlayerEff offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, SpecialControlAttachPlayerEff) == 0x148, "EntityTimelineControlGlobalConfig.SpecialControlAttachPlayerEff offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindSwitcherResidentEff) == 0x150, "EntityTimelineControlGlobalConfig.TimeRewindSwitcherResidentEff offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindSwitcherOpenResidentEff) == 0x158, "EntityTimelineControlGlobalConfig.TimeRewindSwitcherOpenResidentEff offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindSwitcherOpenAttachPlayerEff) == 0x160, "EntityTimelineControlGlobalConfig.TimeRewindSwitcherOpenAttachPlayerEff offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindSwitcherOpenAttachPlayerBallEff) == 0x168, "EntityTimelineControlGlobalConfig.TimeRewindSwitcherOpenAttachPlayerBallEff offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindEnterStaticStateEff) == 0x170, "EntityTimelineControlGlobalConfig.TimeRewindEnterStaticStateEff offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindSwitcherInteractText) == 0x178, "EntityTimelineControlGlobalConfig.TimeRewindSwitcherInteractText offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindSwitcherInteractLockedText) == 0x180, "EntityTimelineControlGlobalConfig.TimeRewindSwitcherInteractLockedText offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindEntityBeStrikedText) == 0x188, "EntityTimelineControlGlobalConfig.TimeRewindEntityBeStrikedText offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindEntityHitPlayerWhenRewindText) == 0x190, "EntityTimelineControlGlobalConfig.TimeRewindEntityHitPlayerWhenRewindText offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, InteractTimeRewindSwitcherWhenOpenText) == 0x198, "EntityTimelineControlGlobalConfig.InteractTimeRewindSwitcherWhenOpenText offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, FirstPauseTaskUnlock) == 0x1A0, "EntityTimelineControlGlobalConfig.FirstPauseTaskUnlock offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, FirstTimeRewindEntityBeStrikedTaskUnlock) == 0x1A8, "EntityTimelineControlGlobalConfig.FirstTimeRewindEntityBeStrikedTaskUnlock offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, FirstForwardHitPlayerTaskUnlock) == 0x1B0, "EntityTimelineControlGlobalConfig.FirstForwardHitPlayerTaskUnlock offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindSwitcherInteractTasks) == 0x1B8, "EntityTimelineControlGlobalConfig.TimeRewindSwitcherInteractTasks offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindFinishQuestID) == 0x1C0, "EntityTimelineControlGlobalConfig.TimeRewindFinishQuestID offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, CameraConfig) == 0x1C8, "EntityTimelineControlGlobalConfig.CameraConfig offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TimeRewindExitControlPerformTime) == 0x1D0, "EntityTimelineControlGlobalConfig.TimeRewindExitControlPerformTime offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, AchievementConfig) == 0x1D8, "EntityTimelineControlGlobalConfig.AchievementConfig offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, TriggerPlayerControlTurnInPlaceAngle) == 0x1E0, "EntityTimelineControlGlobalConfig.TriggerPlayerControlTurnInPlaceAngle offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, PreloadConfig) == 0x1E8, "EntityTimelineControlGlobalConfig.PreloadConfig offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, StaticOverTimeRewindToastCD) == 0x1F0, "EntityTimelineControlGlobalConfig.StaticOverTimeRewindToastCD offset mismatch");
static_assert(offsetof(EntityTimelineControlGlobalConfig, IgnoreTimeRewindHitWhiteList) == 0x1F8, "EntityTimelineControlGlobalConfig.IgnoreTimeRewindHitWhiteList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
