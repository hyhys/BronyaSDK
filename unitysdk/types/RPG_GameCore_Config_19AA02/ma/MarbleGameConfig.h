#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameConstConfig.h"

#define RPG_GAMECORE_MARBLEGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F902660)
#define RPG_GAMECORE_MARBLEGAMECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F902630)
#define RPG_GAMECORE_MARBLEGAMECONFIG_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F902670)

namespace RPG::GameCore {
namespace offsets {
struct MarbleGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19735u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TutorialLevel = 0x10u;
    static constexpr ::std::size_t kField_DivideSpeed = 0x14u;
    static constexpr ::std::size_t kField_Deceleration = 0x18u;
    static constexpr ::std::size_t kField_LessDeceleration = 0x1Cu;
    static constexpr ::std::size_t kField_IceEffect = 0x20u;
    static constexpr ::std::size_t kField_HitAllyEffect = 0x28u;
    static constexpr ::std::size_t kField_LastHitEffect = 0x2Cu;
    static constexpr ::std::size_t kField_HitEnemyEffect = 0x30u;
    static constexpr ::std::size_t kField_CriticalHitEnemyEffect = 0x34u;
    static constexpr ::std::size_t kField_CriticalSpeed = 0x38u;
    static constexpr ::std::size_t kField_HitFiledEffect = 0x3Cu;
    static constexpr ::std::size_t kField_IdleTime = 0x40u;
    static constexpr ::std::size_t kField_MinCollideSpeed = 0x44u;
    static constexpr ::std::size_t kField_BornTimeLag = 0x48u;
    static constexpr ::std::size_t kField_BornEffect = 0x4Cu;
    static constexpr ::std::size_t kField_DieEffect = 0x50u;
    static constexpr ::std::size_t kField_ReviveEffect = 0x54u;
    static constexpr ::std::size_t kField_HitEffect = 0x58u;
    static constexpr ::std::size_t kField_OffFieldEffect = 0x5Cu;
    static constexpr ::std::size_t kField_SelectEffect = 0x60u;
    static constexpr ::std::size_t kField_LaunchMaxEffect = 0x64u;
    static constexpr ::std::size_t kField_IdleEffect = 0x68u;
    static constexpr ::std::size_t kField_ActionEffect = 0x6Cu;
    static constexpr ::std::size_t kField_LevelUpEffect = 0x70u;
    static constexpr ::std::size_t kField_AbsorbEffect = 0x74u;
    static constexpr ::std::size_t kField_AbsorbedEffect = 0x78u;
    static constexpr ::std::size_t kField_AbsorbTrailEffect = 0x7Cu;
    static constexpr ::std::size_t kField_GhostFireEffect = 0x80u;
    static constexpr ::std::size_t kField_ShieldEffect = 0x84u;
    static constexpr ::std::size_t kField_BulletHitEffect = 0x88u;
    static constexpr ::std::size_t kField_BulletSealId = 0x8Cu;
    static constexpr ::std::size_t kField_BulletObjectNames = 0x90u;
    static constexpr ::std::size_t kField_PlayerEnterTime = 0x98u;
    static constexpr ::std::size_t kField_LoadTime = 0x9Cu;
    static constexpr ::std::size_t kField_PerformanceTime = 0xA0u;
    static constexpr ::std::size_t kField_LaunchTime = 0xA4u;
    static constexpr ::std::size_t kField_SelectTechTime = 0xA8u;
    static constexpr ::std::size_t kField_TechUiTime = 0xACu;
    static constexpr ::std::size_t kField_PreLaunchTime = 0xB0u;
    static constexpr ::std::size_t kField_PreRoundTime = 0xB4u;
    static constexpr ::std::size_t kField_AILaunchTime = 0xB8u;
    static constexpr ::std::size_t kField_AILaunchBlankTime = 0xC0u;
    static constexpr ::std::size_t kField_AISwitchRate = 0xC8u;
    static constexpr ::std::size_t kField_AISwitchGap = 0xCCu;
    static constexpr ::std::size_t kField_ExtraSimulateTime = 0xD0u;
    static constexpr ::std::size_t kField_KickOutTimes = 0xD4u;
    static constexpr ::std::size_t kField_PvpWinScore = 0xD8u;
    static constexpr ::std::size_t kField_PvpLoseScore = 0xDCu;
    static constexpr ::std::size_t kField_SealLevelUpRate = 0xE0u;
    static constexpr ::std::size_t kField_SealLevelUpStepRate = 0xE4u;
    static constexpr ::std::size_t kField_MinAIRank = 0xE8u;
    static constexpr ::std::size_t kField_MaxAIRank = 0xECu;
    static constexpr ::std::size_t kField_FirstEmojiRate = 0xF0u;
    static constexpr ::std::size_t kField_NextEmojiRate = 0xF4u;
    static constexpr ::std::size_t kField_CentripetalSpeed = 0xF8u;
    static constexpr ::std::size_t kField_TangentSpeed = 0xFCu;
    static constexpr ::std::size_t kField_AbsorbSealId = 0x100u;
    static constexpr ::std::size_t kField_PaoPaoId = 0x104u;
    static constexpr ::std::size_t kField_SimulateFinishDelay = 0x108u;
    static constexpr ::std::size_t kField_StandardRadius = 0x10Cu;
    static constexpr ::std::size_t kField_SpecifyKillSeal = 0x110u;
    static constexpr ::std::size_t kField_SpecifyKillScore = 0x114u;
    static constexpr ::std::size_t kField_Achievement1 = 0x118u;
    static constexpr ::std::size_t kField_Achievement2 = 0x11Cu;
    static constexpr ::std::size_t kField_Achievement3 = 0x120u;
    static constexpr ::std::size_t kField_ANpcConfig = 0x128u;
    static constexpr ::std::size_t kField_BNpcConfig = 0x130u;
    static constexpr ::std::size_t kField_TriggerEventCd = 0x138u;
    static constexpr ::std::size_t kField_NormalKillRate = 0x13Cu;
    static constexpr ::std::size_t kField_MassDamage = 0x140u;
    static constexpr ::std::size_t kField_NpcSealName1 = 0x148u;
    static constexpr ::std::size_t kField_NpcSealName2 = 0x150u;
    static constexpr ::std::size_t kField_MarbleMainsubConfig = 0x158u;
    static constexpr ::std::size_t kField_PetMarbleGameConfig = 0x160u;
    static constexpr ::std::size_t kField_RankScoreInterval = 0x168u;
    static constexpr ::std::size_t kField_RankInterval = 0x170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F902660u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F902630u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F902670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleGameConfig_TypeDefinitionIndex = 19735u;
#pragma pack(push, 1)
class MarbleGameConfig : public ::RPG::GameCore::LittleGameConstConfig {
public:
    ::System::UInt32 TutorialLevel; // 0x10
    ::System::Single DivideSpeed; // 0x14
    ::System::Single Deceleration; // 0x18
    ::System::Single LessDeceleration; // 0x1C
    ::System::String* IceEffect; // 0x20
    ::System::UInt32 HitAllyEffect; // 0x28
    ::System::UInt32 LastHitEffect; // 0x2C
    ::System::UInt32 HitEnemyEffect; // 0x30
    ::System::UInt32 CriticalHitEnemyEffect; // 0x34
    ::System::Single CriticalSpeed; // 0x38
    ::System::UInt32 HitFiledEffect; // 0x3C
    ::System::Single IdleTime; // 0x40
    ::System::Single MinCollideSpeed; // 0x44
    ::System::Single BornTimeLag; // 0x48
    ::System::UInt32 BornEffect; // 0x4C
    ::System::UInt32 DieEffect; // 0x50
    ::System::UInt32 ReviveEffect; // 0x54
    ::System::UInt32 HitEffect; // 0x58
    ::System::UInt32 OffFieldEffect; // 0x5C
    ::System::UInt32 SelectEffect; // 0x60
    ::System::UInt32 LaunchMaxEffect; // 0x64
    ::System::UInt32 IdleEffect; // 0x68
    ::System::UInt32 ActionEffect; // 0x6C
    ::System::UInt32 LevelUpEffect; // 0x70
    ::System::UInt32 AbsorbEffect; // 0x74
    ::System::UInt32 AbsorbedEffect; // 0x78
    ::System::UInt32 AbsorbTrailEffect; // 0x7C
    ::System::UInt32 GhostFireEffect; // 0x80
    ::System::UInt32 ShieldEffect; // 0x84
    ::System::UInt32 BulletHitEffect; // 0x88
    ::System::UInt32 BulletSealId; // 0x8C
    ::Il2CppArray<::System::String*>* BulletObjectNames; // 0x90
    ::System::Single PlayerEnterTime; // 0x98
    ::System::Single LoadTime; // 0x9C
    ::System::Single PerformanceTime; // 0xA0
    ::System::Single LaunchTime; // 0xA4
    ::System::Single SelectTechTime; // 0xA8
    ::System::Single TechUiTime; // 0xAC
    ::System::Single PreLaunchTime; // 0xB0
    ::System::Single PreRoundTime; // 0xB4
    ::System::Single AILaunchTime; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::Il2CppArray<::System::Single>* AILaunchBlankTime; // 0xC0
    ::System::Single AISwitchRate; // 0xC8
    ::System::Single AISwitchGap; // 0xCC
    ::System::Single ExtraSimulateTime; // 0xD0
    ::System::UInt32 KickOutTimes; // 0xD4
    ::System::Int32 PvpWinScore; // 0xD8
    ::System::Int32 PvpLoseScore; // 0xDC
    ::System::Single SealLevelUpRate; // 0xE0
    ::System::Single SealLevelUpStepRate; // 0xE4
    ::System::Int32 MinAIRank; // 0xE8
    ::System::Int32 MaxAIRank; // 0xEC
    ::System::Single FirstEmojiRate; // 0xF0
    ::System::Single NextEmojiRate; // 0xF4
    ::System::Single CentripetalSpeed; // 0xF8
    ::System::Single TangentSpeed; // 0xFC
    ::System::UInt32 AbsorbSealId; // 0x100
    ::System::UInt32 PaoPaoId; // 0x104
    ::System::Single SimulateFinishDelay; // 0x108
    ::System::Single StandardRadius; // 0x10C
    ::System::UInt32 SpecifyKillSeal; // 0x110
    ::System::UInt32 SpecifyKillScore; // 0x114
    ::System::UInt32 Achievement1; // 0x118
    ::System::UInt32 Achievement2; // 0x11C
    ::System::UInt32 Achievement3; // 0x120
    ::std::uint8_t _pad_0x124[0x4];
    ::RPG::GameCore::MarbleNpcConfig* ANpcConfig; // 0x128
    ::RPG::GameCore::MarbleNpcConfig* BNpcConfig; // 0x130
    ::System::Single TriggerEventCd; // 0x138
    ::System::Single NormalKillRate; // 0x13C
    ::System::Int32 MassDamage; // 0x140
    ::std::uint8_t _pad_0x144[0x4];
    ::System::String* NpcSealName1; // 0x148
    ::System::String* NpcSealName2; // 0x150
    ::RPG::GameCore::MarbleMainsubConfig* MarbleMainsubConfig; // 0x158
    ::RPG::GameCore::PetMarbleGameConfig* PetMarbleGameConfig; // 0x160
    ::Il2CppArray<::System::UInt32>* RankScoreInterval; // 0x168
    ::Il2CppArray<::System::UInt32>* RankInterval; // 0x170
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F902660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleGameConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F902630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEGAMECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEGAMECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleGameConfig*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F902670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleGameConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEGAMECONFIG_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleGameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEGAMECONFIG_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleGameConfig) == 0x178, "MarbleGameConfig size mismatch");
static_assert(offsetof(MarbleGameConfig, TutorialLevel) == 0x10, "MarbleGameConfig.TutorialLevel offset mismatch");
static_assert(offsetof(MarbleGameConfig, DivideSpeed) == 0x14, "MarbleGameConfig.DivideSpeed offset mismatch");
static_assert(offsetof(MarbleGameConfig, Deceleration) == 0x18, "MarbleGameConfig.Deceleration offset mismatch");
static_assert(offsetof(MarbleGameConfig, LessDeceleration) == 0x1C, "MarbleGameConfig.LessDeceleration offset mismatch");
static_assert(offsetof(MarbleGameConfig, IceEffect) == 0x20, "MarbleGameConfig.IceEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, HitAllyEffect) == 0x28, "MarbleGameConfig.HitAllyEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, LastHitEffect) == 0x2C, "MarbleGameConfig.LastHitEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, HitEnemyEffect) == 0x30, "MarbleGameConfig.HitEnemyEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, CriticalHitEnemyEffect) == 0x34, "MarbleGameConfig.CriticalHitEnemyEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, CriticalSpeed) == 0x38, "MarbleGameConfig.CriticalSpeed offset mismatch");
static_assert(offsetof(MarbleGameConfig, HitFiledEffect) == 0x3C, "MarbleGameConfig.HitFiledEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, IdleTime) == 0x40, "MarbleGameConfig.IdleTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, MinCollideSpeed) == 0x44, "MarbleGameConfig.MinCollideSpeed offset mismatch");
static_assert(offsetof(MarbleGameConfig, BornTimeLag) == 0x48, "MarbleGameConfig.BornTimeLag offset mismatch");
static_assert(offsetof(MarbleGameConfig, BornEffect) == 0x4C, "MarbleGameConfig.BornEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, DieEffect) == 0x50, "MarbleGameConfig.DieEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, ReviveEffect) == 0x54, "MarbleGameConfig.ReviveEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, HitEffect) == 0x58, "MarbleGameConfig.HitEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, OffFieldEffect) == 0x5C, "MarbleGameConfig.OffFieldEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, SelectEffect) == 0x60, "MarbleGameConfig.SelectEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, LaunchMaxEffect) == 0x64, "MarbleGameConfig.LaunchMaxEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, IdleEffect) == 0x68, "MarbleGameConfig.IdleEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, ActionEffect) == 0x6C, "MarbleGameConfig.ActionEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, LevelUpEffect) == 0x70, "MarbleGameConfig.LevelUpEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, AbsorbEffect) == 0x74, "MarbleGameConfig.AbsorbEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, AbsorbedEffect) == 0x78, "MarbleGameConfig.AbsorbedEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, AbsorbTrailEffect) == 0x7C, "MarbleGameConfig.AbsorbTrailEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, GhostFireEffect) == 0x80, "MarbleGameConfig.GhostFireEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, ShieldEffect) == 0x84, "MarbleGameConfig.ShieldEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, BulletHitEffect) == 0x88, "MarbleGameConfig.BulletHitEffect offset mismatch");
static_assert(offsetof(MarbleGameConfig, BulletSealId) == 0x8C, "MarbleGameConfig.BulletSealId offset mismatch");
static_assert(offsetof(MarbleGameConfig, BulletObjectNames) == 0x90, "MarbleGameConfig.BulletObjectNames offset mismatch");
static_assert(offsetof(MarbleGameConfig, PlayerEnterTime) == 0x98, "MarbleGameConfig.PlayerEnterTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, LoadTime) == 0x9C, "MarbleGameConfig.LoadTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, PerformanceTime) == 0xA0, "MarbleGameConfig.PerformanceTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, LaunchTime) == 0xA4, "MarbleGameConfig.LaunchTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, SelectTechTime) == 0xA8, "MarbleGameConfig.SelectTechTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, TechUiTime) == 0xAC, "MarbleGameConfig.TechUiTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, PreLaunchTime) == 0xB0, "MarbleGameConfig.PreLaunchTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, PreRoundTime) == 0xB4, "MarbleGameConfig.PreRoundTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, AILaunchTime) == 0xB8, "MarbleGameConfig.AILaunchTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, AILaunchBlankTime) == 0xC0, "MarbleGameConfig.AILaunchBlankTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, AISwitchRate) == 0xC8, "MarbleGameConfig.AISwitchRate offset mismatch");
static_assert(offsetof(MarbleGameConfig, AISwitchGap) == 0xCC, "MarbleGameConfig.AISwitchGap offset mismatch");
static_assert(offsetof(MarbleGameConfig, ExtraSimulateTime) == 0xD0, "MarbleGameConfig.ExtraSimulateTime offset mismatch");
static_assert(offsetof(MarbleGameConfig, KickOutTimes) == 0xD4, "MarbleGameConfig.KickOutTimes offset mismatch");
static_assert(offsetof(MarbleGameConfig, PvpWinScore) == 0xD8, "MarbleGameConfig.PvpWinScore offset mismatch");
static_assert(offsetof(MarbleGameConfig, PvpLoseScore) == 0xDC, "MarbleGameConfig.PvpLoseScore offset mismatch");
static_assert(offsetof(MarbleGameConfig, SealLevelUpRate) == 0xE0, "MarbleGameConfig.SealLevelUpRate offset mismatch");
static_assert(offsetof(MarbleGameConfig, SealLevelUpStepRate) == 0xE4, "MarbleGameConfig.SealLevelUpStepRate offset mismatch");
static_assert(offsetof(MarbleGameConfig, MinAIRank) == 0xE8, "MarbleGameConfig.MinAIRank offset mismatch");
static_assert(offsetof(MarbleGameConfig, MaxAIRank) == 0xEC, "MarbleGameConfig.MaxAIRank offset mismatch");
static_assert(offsetof(MarbleGameConfig, FirstEmojiRate) == 0xF0, "MarbleGameConfig.FirstEmojiRate offset mismatch");
static_assert(offsetof(MarbleGameConfig, NextEmojiRate) == 0xF4, "MarbleGameConfig.NextEmojiRate offset mismatch");
static_assert(offsetof(MarbleGameConfig, CentripetalSpeed) == 0xF8, "MarbleGameConfig.CentripetalSpeed offset mismatch");
static_assert(offsetof(MarbleGameConfig, TangentSpeed) == 0xFC, "MarbleGameConfig.TangentSpeed offset mismatch");
static_assert(offsetof(MarbleGameConfig, AbsorbSealId) == 0x100, "MarbleGameConfig.AbsorbSealId offset mismatch");
static_assert(offsetof(MarbleGameConfig, PaoPaoId) == 0x104, "MarbleGameConfig.PaoPaoId offset mismatch");
static_assert(offsetof(MarbleGameConfig, SimulateFinishDelay) == 0x108, "MarbleGameConfig.SimulateFinishDelay offset mismatch");
static_assert(offsetof(MarbleGameConfig, StandardRadius) == 0x10C, "MarbleGameConfig.StandardRadius offset mismatch");
static_assert(offsetof(MarbleGameConfig, SpecifyKillSeal) == 0x110, "MarbleGameConfig.SpecifyKillSeal offset mismatch");
static_assert(offsetof(MarbleGameConfig, SpecifyKillScore) == 0x114, "MarbleGameConfig.SpecifyKillScore offset mismatch");
static_assert(offsetof(MarbleGameConfig, Achievement1) == 0x118, "MarbleGameConfig.Achievement1 offset mismatch");
static_assert(offsetof(MarbleGameConfig, Achievement2) == 0x11C, "MarbleGameConfig.Achievement2 offset mismatch");
static_assert(offsetof(MarbleGameConfig, Achievement3) == 0x120, "MarbleGameConfig.Achievement3 offset mismatch");
static_assert(offsetof(MarbleGameConfig, ANpcConfig) == 0x128, "MarbleGameConfig.ANpcConfig offset mismatch");
static_assert(offsetof(MarbleGameConfig, BNpcConfig) == 0x130, "MarbleGameConfig.BNpcConfig offset mismatch");
static_assert(offsetof(MarbleGameConfig, TriggerEventCd) == 0x138, "MarbleGameConfig.TriggerEventCd offset mismatch");
static_assert(offsetof(MarbleGameConfig, NormalKillRate) == 0x13C, "MarbleGameConfig.NormalKillRate offset mismatch");
static_assert(offsetof(MarbleGameConfig, MassDamage) == 0x140, "MarbleGameConfig.MassDamage offset mismatch");
static_assert(offsetof(MarbleGameConfig, NpcSealName1) == 0x148, "MarbleGameConfig.NpcSealName1 offset mismatch");
static_assert(offsetof(MarbleGameConfig, NpcSealName2) == 0x150, "MarbleGameConfig.NpcSealName2 offset mismatch");
static_assert(offsetof(MarbleGameConfig, MarbleMainsubConfig) == 0x158, "MarbleGameConfig.MarbleMainsubConfig offset mismatch");
static_assert(offsetof(MarbleGameConfig, PetMarbleGameConfig) == 0x160, "MarbleGameConfig.PetMarbleGameConfig offset mismatch");
static_assert(offsetof(MarbleGameConfig, RankScoreInterval) == 0x168, "MarbleGameConfig.RankScoreInterval offset mismatch");
static_assert(offsetof(MarbleGameConfig, RankInterval) == 0x170, "MarbleGameConfig.RankInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
