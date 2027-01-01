#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ar/ArmorTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BodySize.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterCollisionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterSomatoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/ResilienceEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/we/WeaponTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHARACTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F62B740)
#define RPG_GAMECORE_CHARACTERCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F62B030)
#define RPG_GAMECORE_CHARACTERCONFIG_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F62B830)
#define RPG_GAMECORE_CHARACTERCONFIG_GETSKILLINDEXBYTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0x1F62F3F0)
#define RPG_GAMECORE_CHARACTERCONFIG_GETEFFECTADAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0x1F62F4F0)
#define RPG_GAMECORE_CHARACTERCONFIG_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0x1F62F630)
#define RPG_GAMECORE_CHARACTERCONFIG_GETEFFECTATTACHPOINTREDIRECT_OFFSET UNITYSDK_OFFSET(0x1F62F770)
#define RPG_GAMECORE_CHARACTERCONFIG_TRYAPPLYPATH_OFFSET UNITYSDK_OFFSET(0x1F62F890)

namespace RPG::GameCore {
namespace offsets {
struct CharacterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17116u;
    static constexpr ::std::size_t kSize = 0x238u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsHero = 0x10u;
    static constexpr ::std::size_t kField_SomatoType = 0x14u;
    static constexpr ::std::size_t kField_CharacterBodySize = 0x18u;
    static constexpr ::std::size_t kField_CharacterHUDOffset = 0x1Cu;
    static constexpr ::std::size_t kField_CustomHUDAttachPointName = 0x28u;
    static constexpr ::std::size_t kField_BuffPanelOffset = 0x30u;
    static constexpr ::std::size_t kField_HitBoxOffset = 0x3Cu;
    static constexpr ::std::size_t kField_TargetSelectGroup = 0x48u;
    static constexpr ::std::size_t kField_CameraConfigList = 0x50u;
    static constexpr ::std::size_t kField_HitBoxType = 0x58u;
    static constexpr ::std::size_t kField_HitBoxWidth = 0x5Cu;
    static constexpr ::std::size_t kField_HitBoxLength = 0x60u;
    static constexpr ::std::size_t kField_HitBoxHeight = 0x64u;
    static constexpr ::std::size_t kField_HitBoxAttachPoint = 0x68u;
    static constexpr ::std::size_t kField_Resilience = 0x70u;
    static constexpr ::std::size_t kField_Location = 0x78u;
    static constexpr ::std::size_t kField_VisualRadius = 0x80u;
    static constexpr ::std::size_t kField_LookAtIKEnableRadius = 0x84u;
    static constexpr ::std::size_t kField_AutoFlipModel = 0x88u;
    static constexpr ::std::size_t kField_SaveModelWhenDead = 0x89u;
    static constexpr ::std::size_t kField_DeadPerform = 0x8Au;
    static constexpr ::std::size_t kField_PreloadUltraSkill = 0x8Bu;
    static constexpr ::std::size_t kField_IsSpecialVisualCharacter = 0x8Cu;
    static constexpr ::std::size_t kField_HideInTimeline = 0x90u;
    static constexpr ::std::size_t kField_AnimEventConfigList = 0x98u;
    static constexpr ::std::size_t kField_SkillList = 0xA0u;
    static constexpr ::std::size_t kField_AbilityList = 0xA8u;
    static constexpr ::std::size_t kField_SkillAbilityList = 0xB0u;
    static constexpr ::std::size_t kField_LineupPrepareAbilityList = 0xB8u;
    static constexpr ::std::size_t kField_DynamicValues = 0xC0u;
    static constexpr ::std::size_t kField_DynamicStrings = 0xC8u;
    static constexpr ::std::size_t kField_CustomValues = 0xD0u;
    static constexpr ::std::size_t kField_WeaponType = 0xD8u;
    static constexpr ::std::size_t kField_ArmorType = 0xDCu;
    static constexpr ::std::size_t kField_SkillReadyTransits = 0xE0u;
    static constexpr ::std::size_t kField_PhaseAnimConfig = 0xE8u;
    static constexpr ::std::size_t kField_AnimZoneConfigPath = 0xF0u;
    static constexpr ::std::size_t kField_InitAnimStateName = 0xF8u;
    static constexpr ::std::size_t kField_WhitelistSkillStateForInterrupt = 0x100u;
    static constexpr ::std::size_t kField_ModifierPerformTimeFactor = 0x108u;
    static constexpr ::std::size_t kField_AsAidAttackTask = 0x110u;
    static constexpr ::std::size_t kField_AsAidDefenderTask = 0x118u;
    static constexpr ::std::size_t kField_AsAidProtectorTask = 0x120u;
    static constexpr ::std::size_t kField_DisableAnimEventLayers = 0x128u;
    static constexpr ::std::size_t kField_OnHitEditFootIKModeMap = 0x130u;
    static constexpr ::std::size_t kField_RepeatOccurAnimWhenBeHitNormalizedTime = 0x138u;
    static constexpr ::std::size_t kField_CameraNamedDynamicOffset = 0x140u;
    static constexpr ::std::size_t kField_IgnoreDynamicOffsetBySelf = 0x148u;
    static constexpr ::std::size_t kField_OverrideHeightForCameraOffset = 0x14Cu;
    static constexpr ::std::size_t kField_MonsterIgnoreGlobalDymanicOffset = 0x150u;
    static constexpr ::std::size_t kField_MaxMonsterPhase = 0x154u;
    static constexpr ::std::size_t kField_PhaseList = 0x158u;
    static constexpr ::std::size_t kField_OverrideWaveMonsterPerform = 0x160u;
    static constexpr ::std::size_t kField_OverrideColliderCameraByName = 0x168u;
    static constexpr ::std::size_t kField_OverrideColliderCameraByNameOnLeave = 0x170u;
    static constexpr ::std::size_t kField_EnableCameraDitherInsideCollider = 0x178u;
    static constexpr ::std::size_t kField_EntityColliderConfig = 0x180u;
    static constexpr ::std::size_t kField_EffectAdaptionList = 0x188u;
    static constexpr ::std::size_t kField_AttachPointEffectAdaptionList = 0x190u;
    static constexpr ::std::size_t kField_FieldEffectAdaptionTemplateName = 0x198u;
    static constexpr ::std::size_t kField_FieldEffectAdaptionList = 0x1A0u;
    static constexpr ::std::size_t kField_EffectAttachPointRedirect = 0x1A8u;
    static constexpr ::std::size_t kField_MonsterConfig = 0x1B0u;
    static constexpr ::std::size_t kField_ElationConfigPath = 0x1B8u;
    static constexpr ::std::size_t kField_ResidentEffectKey = 0x1C0u;
    static constexpr ::std::size_t kField_ResidentPossessionKey = 0x1C8u;
    static constexpr ::std::size_t kField_EmotionCharacterID = 0x1D0u;
    static constexpr ::std::size_t kField_GraphEmotionAsset = 0x1D8u;
    static constexpr ::std::size_t kField_CharacterReplaceMaterialConfigPath = 0x1E0u;
    static constexpr ::std::size_t kField_AITagList = 0x1E8u;
    static constexpr ::std::size_t kField_ReplaceEmoConfig = 0x1F0u;
    static constexpr ::std::size_t kField_WillUnstage = 0x1F8u;
    static constexpr ::std::size_t kField_ViewModeSortPriority = 0x1FCu;
    static constexpr ::std::size_t kField_ViewModeExtraEffectID = 0x200u;
    static constexpr ::std::size_t kField_ReplaceAnimtorControllerPath = 0x208u;
    static constexpr ::std::size_t kField_CastShadow = 0x210u;
    static constexpr ::std::size_t kField_AlwaysCutOnSkillTargetTeamChange = 0x214u;
    static constexpr ::std::size_t kField_IsPuppetCharacter = 0x215u;
    static constexpr ::std::size_t kField_UseSummonerStencil = 0x216u;
    static constexpr ::std::size_t kField_FollowSummonerHighlightOutline = 0x217u;
    static constexpr ::std::size_t kField_CustomTeamFormationParamGroups = 0x218u;
    static constexpr ::std::size_t kField_CustomTeamFormationConfigs = 0x220u;
    static constexpr ::std::size_t kField_UIConfig = 0x228u;
    static constexpr ::std::size_t kField_ApplyDLCPaths = 0x230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F62B740u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F62B030u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F62B830u;
    static constexpr ::std::uintptr_t kRva_GetSkillIndexByTriggerKey = 0x1F62F3F0u;
    static constexpr ::std::uintptr_t kRva_GetEffectAdaptionConfig = 0x1F62F4F0u;
    static constexpr int kSlot_GetEffectAdaptionConfig = 8;
    static constexpr ::std::uintptr_t kRva_GetAttachPointEffectAdaptionConfig = 0x1F62F630u;
    static constexpr int kSlot_GetAttachPointEffectAdaptionConfig = 9;
    static constexpr ::std::uintptr_t kRva_GetEffectAttachPointRedirect = 0x1F62F770u;
    static constexpr int kSlot_GetEffectAttachPointRedirect = 10;
    static constexpr ::std::uintptr_t kRva_TryApplyPath = 0x1F62F890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterConfig_TypeDefinitionIndex = 17116u;
#pragma pack(push, 1)
class CharacterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsHero; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::CharacterSomatoType SomatoType; // 0x14
    ::RPG::GameCore::BodySize CharacterBodySize; // 0x18
    ::RPG::MVector3 CharacterHUDOffset; // 0x1C
    ::System::String* CustomHUDAttachPointName; // 0x28
    ::RPG::MVector3 BuffPanelOffset; // 0x30
    ::RPG::MVector3 HitBoxOffset; // 0x3C
    ::System::Int32 TargetSelectGroup; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::RPG::GameCore::CharacterCameraConfig*>* CameraConfigList; // 0x50
    ::RPG::GameCore::CharacterCollisionType HitBoxType; // 0x58
    ::System::Single HitBoxWidth; // 0x5C
    ::System::Single HitBoxLength; // 0x60
    ::System::Single HitBoxHeight; // 0x64
    ::System::String* HitBoxAttachPoint; // 0x68
    ::RPG::GameCore::ResilienceEnum Resilience; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::GameCore::LocationConfig* Location; // 0x78
    ::System::Single VisualRadius; // 0x80
    ::System::Single LookAtIKEnableRadius; // 0x84
    ::System::Boolean AutoFlipModel; // 0x88
    ::System::Boolean SaveModelWhenDead; // 0x89
    ::System::Boolean DeadPerform; // 0x8A
    ::System::Boolean PreloadUltraSkill; // 0x8B
    ::RPG::GameCore::BoolEx IsSpecialVisualCharacter; // 0x8C
    ::System::Boolean HideInTimeline; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::Il2CppArray<::System::String*>* AnimEventConfigList; // 0x98
    ::Il2CppArray<::RPG::GameCore::SkillConfig*>* SkillList; // 0xA0
    ::Il2CppArray<::System::String*>* AbilityList; // 0xA8
    ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* SkillAbilityList; // 0xB0
    ::Il2CppArray<::System::String*>* LineupPrepareAbilityList; // 0xB8
    ::ENEIHJJPNPI* DynamicValues; // 0xC0
    ::Il2CppDictionary<::System::String*, ::System::String*>* DynamicStrings; // 0xC8
    ::Il2CppDictionary<::System::String*, ::System::Int32>* CustomValues; // 0xD0
    ::RPG::GameCore::WeaponTypeEnum WeaponType; // 0xD8
    ::RPG::GameCore::ArmorTypeEnum ArmorType; // 0xDC
    ::Il2CppArray<::RPG::GameCore::SkillTransitAnimConfig*>* SkillReadyTransits; // 0xE0
    ::RPG::GameCore::CharacterPhaseAnimConfig* PhaseAnimConfig; // 0xE8
    ::System::String* AnimZoneConfigPath; // 0xF0
    ::System::String* InitAnimStateName; // 0xF8
    ::Il2CppArray<::System::String*>* WhitelistSkillStateForInterrupt; // 0x100
    ::System::Single ModifierPerformTimeFactor; // 0x108
    ::std::uint8_t _pad_0x10C[0x4];
    ::RPG::GameCore::TaskConfig* AsAidAttackTask; // 0x110
    ::RPG::GameCore::TaskConfig* AsAidDefenderTask; // 0x118
    ::RPG::GameCore::TaskConfig* AsAidProtectorTask; // 0x120
    ::Il2CppArray<::System::String*>* DisableAnimEventLayers; // 0x128
    ::Il2CppDictionary<::RPG::GameCore::EHitDirectionType, ::RPG::GameCore::EFootIKMode>* OnHitEditFootIKModeMap; // 0x130
    ::System::Single RepeatOccurAnimWhenBeHitNormalizedTime; // 0x138
    ::std::uint8_t _pad_0x13C[0x4];
    ::System::String* CameraNamedDynamicOffset; // 0x140
    ::System::Boolean IgnoreDynamicOffsetBySelf; // 0x148
    ::std::uint8_t _pad_0x149[0x3];
    ::System::Single OverrideHeightForCameraOffset; // 0x14C
    ::System::Boolean MonsterIgnoreGlobalDymanicOffset; // 0x150
    ::std::uint8_t _pad_0x151[0x3];
    ::System::UInt32 MaxMonsterPhase; // 0x154
    ::Il2CppArray<::RPG::GameCore::CharacterPhaseConfig*>* PhaseList; // 0x158
    ::System::String* OverrideWaveMonsterPerform; // 0x160
    ::System::String* OverrideColliderCameraByName; // 0x168
    ::System::String* OverrideColliderCameraByNameOnLeave; // 0x170
    ::System::Boolean EnableCameraDitherInsideCollider; // 0x178
    ::std::uint8_t _pad_0x179[0x7];
    ::RPG::GameCore::CharacterEntityColliderConfig* EntityColliderConfig; // 0x180
    ::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>* EffectAdaptionList; // 0x188
    ::Il2CppArray<::RPG::GameCore::AttachPointEffectAdaptionConfig*>* AttachPointEffectAdaptionList; // 0x190
    ::System::String* FieldEffectAdaptionTemplateName; // 0x198
    ::Il2CppArray<::RPG::GameCore::FieldEffectAdaptionConfig*>* FieldEffectAdaptionList; // 0x1A0
    ::Il2CppDictionary<::System::String*, ::System::String*>* EffectAttachPointRedirect; // 0x1A8
    ::RPG::GameCore::MonsterConfig* MonsterConfig; // 0x1B0
    ::System::String* ElationConfigPath; // 0x1B8
    ::Il2CppArray<::System::String*>* ResidentEffectKey; // 0x1C0
    ::System::String* ResidentPossessionKey; // 0x1C8
    ::System::String* EmotionCharacterID; // 0x1D0
    ::System::String* GraphEmotionAsset; // 0x1D8
    ::System::String* CharacterReplaceMaterialConfigPath; // 0x1E0
    ::ENEIHJJPNPI* AITagList; // 0x1E8
    ::RPG::GameCore::CharacterEmoContextConfig* ReplaceEmoConfig; // 0x1F0
    ::System::Boolean WillUnstage; // 0x1F8
    ::std::uint8_t _pad_0x1F9[0x3];
    ::System::UInt32 ViewModeSortPriority; // 0x1FC
    ::System::UInt32 ViewModeExtraEffectID; // 0x200
    ::std::uint8_t _pad_0x204[0x4];
    ::System::String* ReplaceAnimtorControllerPath; // 0x208
    ::RPG::GameCore::BoolEx CastShadow; // 0x210
    ::System::Boolean AlwaysCutOnSkillTargetTeamChange; // 0x214
    ::System::Boolean IsPuppetCharacter; // 0x215
    ::System::Boolean UseSummonerStencil; // 0x216
    ::System::Boolean FollowSummonerHighlightOutline; // 0x217
    ::Il2CppArray<::RPG::GameCore::CustomTeamFormationParam*>* CustomTeamFormationParamGroups; // 0x218
    ::Il2CppArray<::RPG::GameCore::CustomTeamFormationConfig*>* CustomTeamFormationConfigs; // 0x220
    ::RPG::GameCore::CharacterUIConfig* UIConfig; // 0x228
    ::Il2CppList<::System::String*>* ApplyDLCPaths; // 0x230
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F62B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F62B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterConfig*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F62B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERCONFIG_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERCONFIG_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSkillIndexByTriggerKey = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillIndexByTriggerKey { static constexpr ::std::uintptr_t rva = 0x1F62F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillIndexByTriggerKey"; using Fn = Fn_GetSkillIndexByTriggerKey; };
    ::System::Int32 GetSkillIndexByTriggerKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERCONFIG_GETSKILLINDEXBYTRIGGERKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERCONFIG_GETSKILLINDEXBYTRIGGERKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEffectAdaptionConfig = ::RPG::GameCore::EffectAdaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEffectAdaptionConfig { static constexpr ::std::uintptr_t rva = 0x1F62F4F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetEffectAdaptionConfig"; using Fn = Fn_GetEffectAdaptionConfig; };
    ::RPG::GameCore::EffectAdaptionConfig* GetEffectAdaptionConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERCONFIG_GETEFFECTADAPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EffectAdaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERCONFIG_GETEFFECTADAPTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::EffectAdaptionConfig* CallVirtual_GetEffectAdaptionConfig(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EffectAdaptionConfig*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetAttachPointEffectAdaptionConfig = ::RPG::GameCore::AttachPointEffectAdaptionConfig* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttachPointEffectAdaptionConfig { static constexpr ::std::uintptr_t rva = 0x1F62F630u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetAttachPointEffectAdaptionConfig"; using Fn = Fn_GetAttachPointEffectAdaptionConfig; };
    ::RPG::GameCore::AttachPointEffectAdaptionConfig* GetAttachPointEffectAdaptionConfig(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERCONFIG_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttachPointEffectAdaptionConfig* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERCONFIG_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::AttachPointEffectAdaptionConfig* CallVirtual_GetAttachPointEffectAdaptionConfig(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttachPointEffectAdaptionConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_GetEffectAttachPointRedirect = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEffectAttachPointRedirect { static constexpr ::std::uintptr_t rva = 0x1F62F770u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetEffectAttachPointRedirect"; using Fn = Fn_GetEffectAttachPointRedirect; };
    ::System::String* GetEffectAttachPointRedirect(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERCONFIG_GETEFFECTATTACHPOINTREDIRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERCONFIG_GETEFFECTATTACHPOINTREDIRECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEffectAttachPointRedirect(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_TryApplyPath = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryApplyPath { static constexpr ::std::uintptr_t rva = 0x1F62F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryApplyPath"; using Fn = Fn_TryApplyPath; };
    ::System::Boolean TryApplyPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERCONFIG_TRYAPPLYPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERCONFIG_TRYAPPLYPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterConfig) == 0x238, "CharacterConfig size mismatch");
static_assert(offsetof(CharacterConfig, IsHero) == 0x10, "CharacterConfig.IsHero offset mismatch");
static_assert(offsetof(CharacterConfig, SomatoType) == 0x14, "CharacterConfig.SomatoType offset mismatch");
static_assert(offsetof(CharacterConfig, CharacterBodySize) == 0x18, "CharacterConfig.CharacterBodySize offset mismatch");
static_assert(offsetof(CharacterConfig, CharacterHUDOffset) == 0x1C, "CharacterConfig.CharacterHUDOffset offset mismatch");
static_assert(offsetof(CharacterConfig, CustomHUDAttachPointName) == 0x28, "CharacterConfig.CustomHUDAttachPointName offset mismatch");
static_assert(offsetof(CharacterConfig, BuffPanelOffset) == 0x30, "CharacterConfig.BuffPanelOffset offset mismatch");
static_assert(offsetof(CharacterConfig, HitBoxOffset) == 0x3C, "CharacterConfig.HitBoxOffset offset mismatch");
static_assert(offsetof(CharacterConfig, TargetSelectGroup) == 0x48, "CharacterConfig.TargetSelectGroup offset mismatch");
static_assert(offsetof(CharacterConfig, CameraConfigList) == 0x50, "CharacterConfig.CameraConfigList offset mismatch");
static_assert(offsetof(CharacterConfig, HitBoxType) == 0x58, "CharacterConfig.HitBoxType offset mismatch");
static_assert(offsetof(CharacterConfig, HitBoxWidth) == 0x5C, "CharacterConfig.HitBoxWidth offset mismatch");
static_assert(offsetof(CharacterConfig, HitBoxLength) == 0x60, "CharacterConfig.HitBoxLength offset mismatch");
static_assert(offsetof(CharacterConfig, HitBoxHeight) == 0x64, "CharacterConfig.HitBoxHeight offset mismatch");
static_assert(offsetof(CharacterConfig, HitBoxAttachPoint) == 0x68, "CharacterConfig.HitBoxAttachPoint offset mismatch");
static_assert(offsetof(CharacterConfig, Resilience) == 0x70, "CharacterConfig.Resilience offset mismatch");
static_assert(offsetof(CharacterConfig, Location) == 0x78, "CharacterConfig.Location offset mismatch");
static_assert(offsetof(CharacterConfig, VisualRadius) == 0x80, "CharacterConfig.VisualRadius offset mismatch");
static_assert(offsetof(CharacterConfig, LookAtIKEnableRadius) == 0x84, "CharacterConfig.LookAtIKEnableRadius offset mismatch");
static_assert(offsetof(CharacterConfig, AutoFlipModel) == 0x88, "CharacterConfig.AutoFlipModel offset mismatch");
static_assert(offsetof(CharacterConfig, SaveModelWhenDead) == 0x89, "CharacterConfig.SaveModelWhenDead offset mismatch");
static_assert(offsetof(CharacterConfig, DeadPerform) == 0x8A, "CharacterConfig.DeadPerform offset mismatch");
static_assert(offsetof(CharacterConfig, PreloadUltraSkill) == 0x8B, "CharacterConfig.PreloadUltraSkill offset mismatch");
static_assert(offsetof(CharacterConfig, IsSpecialVisualCharacter) == 0x8C, "CharacterConfig.IsSpecialVisualCharacter offset mismatch");
static_assert(offsetof(CharacterConfig, HideInTimeline) == 0x90, "CharacterConfig.HideInTimeline offset mismatch");
static_assert(offsetof(CharacterConfig, AnimEventConfigList) == 0x98, "CharacterConfig.AnimEventConfigList offset mismatch");
static_assert(offsetof(CharacterConfig, SkillList) == 0xA0, "CharacterConfig.SkillList offset mismatch");
static_assert(offsetof(CharacterConfig, AbilityList) == 0xA8, "CharacterConfig.AbilityList offset mismatch");
static_assert(offsetof(CharacterConfig, SkillAbilityList) == 0xB0, "CharacterConfig.SkillAbilityList offset mismatch");
static_assert(offsetof(CharacterConfig, LineupPrepareAbilityList) == 0xB8, "CharacterConfig.LineupPrepareAbilityList offset mismatch");
static_assert(offsetof(CharacterConfig, DynamicValues) == 0xC0, "CharacterConfig.DynamicValues offset mismatch");
static_assert(offsetof(CharacterConfig, DynamicStrings) == 0xC8, "CharacterConfig.DynamicStrings offset mismatch");
static_assert(offsetof(CharacterConfig, CustomValues) == 0xD0, "CharacterConfig.CustomValues offset mismatch");
static_assert(offsetof(CharacterConfig, WeaponType) == 0xD8, "CharacterConfig.WeaponType offset mismatch");
static_assert(offsetof(CharacterConfig, ArmorType) == 0xDC, "CharacterConfig.ArmorType offset mismatch");
static_assert(offsetof(CharacterConfig, SkillReadyTransits) == 0xE0, "CharacterConfig.SkillReadyTransits offset mismatch");
static_assert(offsetof(CharacterConfig, PhaseAnimConfig) == 0xE8, "CharacterConfig.PhaseAnimConfig offset mismatch");
static_assert(offsetof(CharacterConfig, AnimZoneConfigPath) == 0xF0, "CharacterConfig.AnimZoneConfigPath offset mismatch");
static_assert(offsetof(CharacterConfig, InitAnimStateName) == 0xF8, "CharacterConfig.InitAnimStateName offset mismatch");
static_assert(offsetof(CharacterConfig, WhitelistSkillStateForInterrupt) == 0x100, "CharacterConfig.WhitelistSkillStateForInterrupt offset mismatch");
static_assert(offsetof(CharacterConfig, ModifierPerformTimeFactor) == 0x108, "CharacterConfig.ModifierPerformTimeFactor offset mismatch");
static_assert(offsetof(CharacterConfig, AsAidAttackTask) == 0x110, "CharacterConfig.AsAidAttackTask offset mismatch");
static_assert(offsetof(CharacterConfig, AsAidDefenderTask) == 0x118, "CharacterConfig.AsAidDefenderTask offset mismatch");
static_assert(offsetof(CharacterConfig, AsAidProtectorTask) == 0x120, "CharacterConfig.AsAidProtectorTask offset mismatch");
static_assert(offsetof(CharacterConfig, DisableAnimEventLayers) == 0x128, "CharacterConfig.DisableAnimEventLayers offset mismatch");
static_assert(offsetof(CharacterConfig, OnHitEditFootIKModeMap) == 0x130, "CharacterConfig.OnHitEditFootIKModeMap offset mismatch");
static_assert(offsetof(CharacterConfig, RepeatOccurAnimWhenBeHitNormalizedTime) == 0x138, "CharacterConfig.RepeatOccurAnimWhenBeHitNormalizedTime offset mismatch");
static_assert(offsetof(CharacterConfig, CameraNamedDynamicOffset) == 0x140, "CharacterConfig.CameraNamedDynamicOffset offset mismatch");
static_assert(offsetof(CharacterConfig, IgnoreDynamicOffsetBySelf) == 0x148, "CharacterConfig.IgnoreDynamicOffsetBySelf offset mismatch");
static_assert(offsetof(CharacterConfig, OverrideHeightForCameraOffset) == 0x14C, "CharacterConfig.OverrideHeightForCameraOffset offset mismatch");
static_assert(offsetof(CharacterConfig, MonsterIgnoreGlobalDymanicOffset) == 0x150, "CharacterConfig.MonsterIgnoreGlobalDymanicOffset offset mismatch");
static_assert(offsetof(CharacterConfig, MaxMonsterPhase) == 0x154, "CharacterConfig.MaxMonsterPhase offset mismatch");
static_assert(offsetof(CharacterConfig, PhaseList) == 0x158, "CharacterConfig.PhaseList offset mismatch");
static_assert(offsetof(CharacterConfig, OverrideWaveMonsterPerform) == 0x160, "CharacterConfig.OverrideWaveMonsterPerform offset mismatch");
static_assert(offsetof(CharacterConfig, OverrideColliderCameraByName) == 0x168, "CharacterConfig.OverrideColliderCameraByName offset mismatch");
static_assert(offsetof(CharacterConfig, OverrideColliderCameraByNameOnLeave) == 0x170, "CharacterConfig.OverrideColliderCameraByNameOnLeave offset mismatch");
static_assert(offsetof(CharacterConfig, EnableCameraDitherInsideCollider) == 0x178, "CharacterConfig.EnableCameraDitherInsideCollider offset mismatch");
static_assert(offsetof(CharacterConfig, EntityColliderConfig) == 0x180, "CharacterConfig.EntityColliderConfig offset mismatch");
static_assert(offsetof(CharacterConfig, EffectAdaptionList) == 0x188, "CharacterConfig.EffectAdaptionList offset mismatch");
static_assert(offsetof(CharacterConfig, AttachPointEffectAdaptionList) == 0x190, "CharacterConfig.AttachPointEffectAdaptionList offset mismatch");
static_assert(offsetof(CharacterConfig, FieldEffectAdaptionTemplateName) == 0x198, "CharacterConfig.FieldEffectAdaptionTemplateName offset mismatch");
static_assert(offsetof(CharacterConfig, FieldEffectAdaptionList) == 0x1A0, "CharacterConfig.FieldEffectAdaptionList offset mismatch");
static_assert(offsetof(CharacterConfig, EffectAttachPointRedirect) == 0x1A8, "CharacterConfig.EffectAttachPointRedirect offset mismatch");
static_assert(offsetof(CharacterConfig, MonsterConfig) == 0x1B0, "CharacterConfig.MonsterConfig offset mismatch");
static_assert(offsetof(CharacterConfig, ElationConfigPath) == 0x1B8, "CharacterConfig.ElationConfigPath offset mismatch");
static_assert(offsetof(CharacterConfig, ResidentEffectKey) == 0x1C0, "CharacterConfig.ResidentEffectKey offset mismatch");
static_assert(offsetof(CharacterConfig, ResidentPossessionKey) == 0x1C8, "CharacterConfig.ResidentPossessionKey offset mismatch");
static_assert(offsetof(CharacterConfig, EmotionCharacterID) == 0x1D0, "CharacterConfig.EmotionCharacterID offset mismatch");
static_assert(offsetof(CharacterConfig, GraphEmotionAsset) == 0x1D8, "CharacterConfig.GraphEmotionAsset offset mismatch");
static_assert(offsetof(CharacterConfig, CharacterReplaceMaterialConfigPath) == 0x1E0, "CharacterConfig.CharacterReplaceMaterialConfigPath offset mismatch");
static_assert(offsetof(CharacterConfig, AITagList) == 0x1E8, "CharacterConfig.AITagList offset mismatch");
static_assert(offsetof(CharacterConfig, ReplaceEmoConfig) == 0x1F0, "CharacterConfig.ReplaceEmoConfig offset mismatch");
static_assert(offsetof(CharacterConfig, WillUnstage) == 0x1F8, "CharacterConfig.WillUnstage offset mismatch");
static_assert(offsetof(CharacterConfig, ViewModeSortPriority) == 0x1FC, "CharacterConfig.ViewModeSortPriority offset mismatch");
static_assert(offsetof(CharacterConfig, ViewModeExtraEffectID) == 0x200, "CharacterConfig.ViewModeExtraEffectID offset mismatch");
static_assert(offsetof(CharacterConfig, ReplaceAnimtorControllerPath) == 0x208, "CharacterConfig.ReplaceAnimtorControllerPath offset mismatch");
static_assert(offsetof(CharacterConfig, CastShadow) == 0x210, "CharacterConfig.CastShadow offset mismatch");
static_assert(offsetof(CharacterConfig, AlwaysCutOnSkillTargetTeamChange) == 0x214, "CharacterConfig.AlwaysCutOnSkillTargetTeamChange offset mismatch");
static_assert(offsetof(CharacterConfig, IsPuppetCharacter) == 0x215, "CharacterConfig.IsPuppetCharacter offset mismatch");
static_assert(offsetof(CharacterConfig, UseSummonerStencil) == 0x216, "CharacterConfig.UseSummonerStencil offset mismatch");
static_assert(offsetof(CharacterConfig, FollowSummonerHighlightOutline) == 0x217, "CharacterConfig.FollowSummonerHighlightOutline offset mismatch");
static_assert(offsetof(CharacterConfig, CustomTeamFormationParamGroups) == 0x218, "CharacterConfig.CustomTeamFormationParamGroups offset mismatch");
static_assert(offsetof(CharacterConfig, CustomTeamFormationConfigs) == 0x220, "CharacterConfig.CustomTeamFormationConfigs offset mismatch");
static_assert(offsetof(CharacterConfig, UIConfig) == 0x228, "CharacterConfig.UIConfig offset mismatch");
static_assert(offsetof(CharacterConfig, ApplyDLCPaths) == 0x230, "CharacterConfig.ApplyDLCPaths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
