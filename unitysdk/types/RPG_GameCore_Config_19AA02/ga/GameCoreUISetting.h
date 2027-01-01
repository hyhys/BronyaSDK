#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GAMECOREUISETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B1330)
#define RPG_GAMECORE_GAMECOREUISETTING_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7A8040)

namespace RPG::GameCore {
namespace offsets {
struct GameCoreUISetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17925u;
    static constexpr ::std::size_t kSize = 0x328u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TauntBattleMessageTextmapID = 0x10u;
    static constexpr ::std::size_t kField_TauntBattleMessageIcon = 0x20u;
    static constexpr ::std::size_t kField_TauntBattleMessageTime = 0x28u;
    static constexpr ::std::size_t kField_InvalidSkillTargetBattleMessageIcon = 0x30u;
    static constexpr ::std::size_t kField_SkillButtonTime = 0x38u;
    static constexpr ::std::size_t kField_ItemRarityColorStr = 0x40u;
    static constexpr ::std::size_t kField_EffectMessageTypeToTextID = 0x48u;
    static constexpr ::std::size_t kField_SkillButtonGapTime = 0x50u;
    static constexpr ::std::size_t kField_MobileSkillButtonGapTime = 0x54u;
    static constexpr ::std::size_t kField_ButtonClickTime = 0x58u;
    static constexpr ::std::size_t kField_MobileButtonClickTime = 0x5Cu;
    static constexpr ::std::size_t kField_ButtonHoldTime = 0x60u;
    static constexpr ::std::size_t kField_MobileButtonHoldTime = 0x64u;
    static constexpr ::std::size_t kField_ButtonHoldTimeForMonster = 0x68u;
    static constexpr ::std::size_t kField_ButtonHoldDistanceThreshold = 0x6Cu;
    static constexpr ::std::size_t kField_ButtonHoldHintScale = 0x70u;
    static constexpr ::std::size_t kField_MobileButtonHoldHintScale = 0x74u;
    static constexpr ::std::size_t kField_DamageTextInterval = 0x78u;
    static constexpr ::std::size_t kField_PropertyAdsorptions = 0x7Cu;
    static constexpr ::std::size_t kField_DamageTextOffset = 0x80u;
    static constexpr ::std::size_t kField_DamageTextDitherRangeX = 0x8Cu;
    static constexpr ::std::size_t kField_DamageTextDitherRangeY = 0x90u;
    static constexpr ::std::size_t kField_BattleEventEntityHeadIcon = 0x98u;
    static constexpr ::std::size_t kField_AllyOutlineAnimPath = 0xA0u;
    static constexpr ::std::size_t kField_EnemyOutlineAnimPath = 0xA8u;
    static constexpr ::std::size_t kField_AllySubOutlineAnimPath = 0xB0u;
    static constexpr ::std::size_t kField_EnemySubOutlineAnimPath = 0xB8u;
    static constexpr ::std::size_t kField_AllyOutlineLoopAnimPath = 0xC0u;
    static constexpr ::std::size_t kField_EnemyOutlineLoopAnimPath = 0xC8u;
    static constexpr ::std::size_t kField_LightSubOutlineSetting = 0xD0u;
    static constexpr ::std::size_t kField_DarkSubOutlineSetting = 0xD8u;
    static constexpr ::std::size_t kField_AbilityPropertyToTextID = 0xE0u;
    static constexpr ::std::size_t kField_SkillButtonStunTextID = 0xE8u;
    static constexpr ::std::size_t kField_SkillButtonSilenceTextID = 0xF8u;
    static constexpr ::std::size_t kField_SkillButtonBPNotEnoughTextID = 0x108u;
    static constexpr ::std::size_t kField_SkillButtonSPNotEnoughTextID = 0x118u;
    static constexpr ::std::size_t kField_SkillButtonNoTargetTextID = 0x128u;
    static constexpr ::std::size_t kField_SkillButtonDisableTextID = 0x138u;
    static constexpr ::std::size_t kField_SkillButtonAssistSkillNotEnoughEnergyTextID = 0x148u;
    static constexpr ::std::size_t kField_SkillInfoOffset01 = 0x158u;
    static constexpr ::std::size_t kField_SkillInfoOffset02 = 0x164u;
    static constexpr ::std::size_t kField_SkillInfoOffset03 = 0x170u;
    static constexpr ::std::size_t kField_SkillInfoOffset04 = 0x17Cu;
    static constexpr ::std::size_t kField_SkillInfoOffset05 = 0x188u;
    static constexpr ::std::size_t kField_SkillInfoOffset06 = 0x194u;
    static constexpr ::std::size_t kField_TeamSkillInfoOffset01 = 0x1A0u;
    static constexpr ::std::size_t kField_TeamSkillInfoOffset02 = 0x1ACu;
    static constexpr ::std::size_t kField_TeamSkillInfoOffset03 = 0x1B8u;
    static constexpr ::std::size_t kField_TeamSkillInfoOffset04 = 0x1C4u;
    static constexpr ::std::size_t kField_ColossusSkillInfoOffset = 0x1D0u;
    static constexpr ::std::size_t kField_CharacterHUDOffsetDefault = 0x1DCu;
    static constexpr ::std::size_t kField_JoystickWalkRange = 0x1E8u;
    static constexpr ::std::size_t kField_PlayerFootprintSpawnInterval = 0x1ECu;
    static constexpr ::std::size_t kField_PlayerFootprintLifetime = 0x1F0u;
    static constexpr ::std::size_t kField_PlayerFootprintPath = 0x1F8u;
    static constexpr ::std::size_t kField_SkillTypeColor = 0x200u;
    static constexpr ::std::size_t kField_MonsterHPBarCameraSetting = 0x208u;
    static constexpr ::std::size_t kField_AvatarHPBarCameraSetting = 0x210u;
    static constexpr ::std::size_t kField_ShowBuffGapTime = 0x218u;
    static constexpr ::std::size_t kField_ShowBuffDamageTextGapTime = 0x21Cu;
    static constexpr ::std::size_t kField_CheckUIFollow3DTargetVisibility = 0x220u;
    static constexpr ::std::size_t kField_DelayTextShowDuration = 0x224u;
    static constexpr ::std::size_t kField_MinimapMapCirclePrefabPath = 0x228u;
    static constexpr ::std::size_t kField_MinimapMapBackgroundPrefabPath = 0x230u;
    static constexpr ::std::size_t kField_MinimapMapTraceMissionEffectPath = 0x238u;
    static constexpr ::std::size_t kField_AnchorWaypointHeight = 0x240u;
    static constexpr ::std::size_t kField_WaypointTargetAttachPoint = 0x248u;
    static constexpr ::std::size_t kField_WaypointAttachPointOffset = 0x250u;
    static constexpr ::std::size_t kField_AttackDamageTypeToEnergyBarDot = 0x258u;
    static constexpr ::std::size_t kField_AttackDamageTypeToSummonerEnergyBarDot = 0x260u;
    static constexpr ::std::size_t kField_AttackDamageTypeToUltraFrameColor = 0x268u;
    static constexpr ::std::size_t kField_AttackDamageTypeToEnhancePrefab = 0x270u;
    static constexpr ::std::size_t kField_ActionBarStyleSize = 0x278u;
    static constexpr ::std::size_t kField_ActionBarHorizontalSpace = 0x280u;
    static constexpr ::std::size_t kField_ActionBarVerticalSpace = 0x284u;
    static constexpr ::std::size_t kField_TargetPreviewSize = 0x288u;
    static constexpr ::std::size_t kField_TargetPreviewMoveTimeLength = 0x290u;
    static constexpr ::std::size_t kField_HpRedRatio = 0x294u;
    static constexpr ::std::size_t kField_DotDamageOutline1Width = 0x298u;
    static constexpr ::std::size_t kField_HPHurtColor = 0x2A0u;
    static constexpr ::std::size_t kField_HPHealColor = 0x2A8u;
    static constexpr ::std::size_t kField_DispelStatusTypeToTextID = 0x2B0u;
    static constexpr ::std::size_t kField_ResistStatusTypeToTextID = 0x2B8u;
    static constexpr ::std::size_t kField_RedModeStanceBarSetting = 0x2C0u;
    static constexpr ::std::size_t kField_PluralityStanceBarSetting = 0x2C8u;
    static constexpr ::std::size_t kField_PluralityHPBarSetting = 0x2D0u;
    static constexpr ::std::size_t kField_AttackDamageTypeToEnergyBarColor = 0x2D8u;
    static constexpr ::std::size_t kField_ModifierDestroyTextID = 0x2E0u;
    static constexpr ::std::size_t kField_UIPanelGroups = 0x2E8u;
    static constexpr ::std::size_t kField_HPRefreshMaxInterval = 0x2F0u;
    static constexpr ::std::size_t kField_GlobalBuffBtnStageTypeBlackList = 0x2F8u;
    static constexpr ::std::size_t kField_MonsterEnergyBarNumColorSetting = 0x300u;
    static constexpr ::std::size_t kField_MaxShowBPCount = 0x308u;
    static constexpr ::std::size_t kField_DamageTextPoolMaxSize = 0x310u;
    static constexpr ::std::size_t kField_ElationLevelSetting = 0x318u;
    static constexpr ::std::size_t kField_MonsterHPBarStyleColorConfig = 0x320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B1330u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7A8040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameCoreUISetting_TypeDefinitionIndex = 17925u;
#pragma pack(push, 1)
class GameCoreUISetting : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID TauntBattleMessageTextmapID; // 0x10
    ::System::String* TauntBattleMessageIcon; // 0x20
    ::System::Single TauntBattleMessageTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* InvalidSkillTargetBattleMessageIcon; // 0x30
    ::System::Single SkillButtonTime; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::System::String*>* ItemRarityColorStr; // 0x40
    ::Il2CppDictionary<::System::String*, ::RPG::Client::TextID>* EffectMessageTypeToTextID; // 0x48
    ::System::Single SkillButtonGapTime; // 0x50
    ::System::Single MobileSkillButtonGapTime; // 0x54
    ::System::Single ButtonClickTime; // 0x58
    ::System::Single MobileButtonClickTime; // 0x5C
    ::System::Single ButtonHoldTime; // 0x60
    ::System::Single MobileButtonHoldTime; // 0x64
    ::System::Single ButtonHoldTimeForMonster; // 0x68
    ::System::Single ButtonHoldDistanceThreshold; // 0x6C
    ::System::Single ButtonHoldHintScale; // 0x70
    ::System::Single MobileButtonHoldHintScale; // 0x74
    ::System::Single DamageTextInterval; // 0x78
    ::System::Single PropertyAdsorptions; // 0x7C
    ::RPG::MVector3 DamageTextOffset; // 0x80
    ::System::Single DamageTextDitherRangeX; // 0x8C
    ::System::Single DamageTextDitherRangeY; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::System::String* BattleEventEntityHeadIcon; // 0x98
    ::System::String* AllyOutlineAnimPath; // 0xA0
    ::System::String* EnemyOutlineAnimPath; // 0xA8
    ::System::String* AllySubOutlineAnimPath; // 0xB0
    ::System::String* EnemySubOutlineAnimPath; // 0xB8
    ::System::String* AllyOutlineLoopAnimPath; // 0xC0
    ::System::String* EnemyOutlineLoopAnimPath; // 0xC8
    ::RPG::GameCore::HighlightOutlineSetting* LightSubOutlineSetting; // 0xD0
    ::RPG::GameCore::HighlightOutlineSetting* DarkSubOutlineSetting; // 0xD8
    ::Il2CppDictionary<::System::String*, ::RPG::Client::TextID>* AbilityPropertyToTextID; // 0xE0
    ::RPG::Client::TextID SkillButtonStunTextID; // 0xE8
    ::RPG::Client::TextID SkillButtonSilenceTextID; // 0xF8
    ::RPG::Client::TextID SkillButtonBPNotEnoughTextID; // 0x108
    ::RPG::Client::TextID SkillButtonSPNotEnoughTextID; // 0x118
    ::RPG::Client::TextID SkillButtonNoTargetTextID; // 0x128
    ::RPG::Client::TextID SkillButtonDisableTextID; // 0x138
    ::RPG::Client::TextID SkillButtonAssistSkillNotEnoughEnergyTextID; // 0x148
    ::RPG::MVector3 SkillInfoOffset01; // 0x158
    ::RPG::MVector3 SkillInfoOffset02; // 0x164
    ::RPG::MVector3 SkillInfoOffset03; // 0x170
    ::RPG::MVector3 SkillInfoOffset04; // 0x17C
    ::RPG::MVector3 SkillInfoOffset05; // 0x188
    ::RPG::MVector3 SkillInfoOffset06; // 0x194
    ::RPG::MVector3 TeamSkillInfoOffset01; // 0x1A0
    ::RPG::MVector3 TeamSkillInfoOffset02; // 0x1AC
    ::RPG::MVector3 TeamSkillInfoOffset03; // 0x1B8
    ::RPG::MVector3 TeamSkillInfoOffset04; // 0x1C4
    ::RPG::MVector3 ColossusSkillInfoOffset; // 0x1D0
    ::RPG::MVector3 CharacterHUDOffsetDefault; // 0x1DC
    ::System::Single JoystickWalkRange; // 0x1E8
    ::System::Single PlayerFootprintSpawnInterval; // 0x1EC
    ::System::Single PlayerFootprintLifetime; // 0x1F0
    ::std::uint8_t _pad_0x1F4[0x4];
    ::System::String* PlayerFootprintPath; // 0x1F8
    ::Il2CppDictionary<::RPG::Client::TextID, ::System::String*>* SkillTypeColor; // 0x200
    ::RPG::GameCore::HPBarCameraSetting* MonsterHPBarCameraSetting; // 0x208
    ::RPG::GameCore::HPBarCameraSetting* AvatarHPBarCameraSetting; // 0x210
    ::System::Single ShowBuffGapTime; // 0x218
    ::System::Single ShowBuffDamageTextGapTime; // 0x21C
    ::System::Boolean CheckUIFollow3DTargetVisibility; // 0x220
    ::std::uint8_t _pad_0x221[0x3];
    ::System::Single DelayTextShowDuration; // 0x224
    ::System::String* MinimapMapCirclePrefabPath; // 0x228
    ::System::String* MinimapMapBackgroundPrefabPath; // 0x230
    ::System::String* MinimapMapTraceMissionEffectPath; // 0x238
    ::System::Single AnchorWaypointHeight; // 0x240
    ::std::uint8_t _pad_0x244[0x4];
    ::System::String* WaypointTargetAttachPoint; // 0x248
    ::System::Single WaypointAttachPointOffset; // 0x250
    ::std::uint8_t _pad_0x254[0x4];
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::String*>* AttackDamageTypeToEnergyBarDot; // 0x258
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::String*>* AttackDamageTypeToSummonerEnergyBarDot; // 0x260
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::String*>* AttackDamageTypeToUltraFrameColor; // 0x268
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::String*>* AttackDamageTypeToEnhancePrefab; // 0x270
    ::RPG::GameCore::ActionBarStyleSizeSetting* ActionBarStyleSize; // 0x278
    ::System::Single ActionBarHorizontalSpace; // 0x280
    ::System::Single ActionBarVerticalSpace; // 0x284
    ::RPG::MVector2 TargetPreviewSize; // 0x288
    ::System::Single TargetPreviewMoveTimeLength; // 0x290
    ::System::Single HpRedRatio; // 0x294
    ::System::Single DotDamageOutline1Width; // 0x298
    ::std::uint8_t _pad_0x29C[0x4];
    ::System::String* HPHurtColor; // 0x2A0
    ::System::String* HPHealColor; // 0x2A8
    ::Il2CppDictionary<::RPG::GameCore::EnumStatusType, ::RPG::Client::TextID>* DispelStatusTypeToTextID; // 0x2B0
    ::Il2CppDictionary<::RPG::GameCore::EnumStatusType, ::RPG::Client::TextID>* ResistStatusTypeToTextID; // 0x2B8
    ::RPG::GameCore::RedModeStanceBarSetting* RedModeStanceBarSetting; // 0x2C0
    ::RPG::GameCore::PluralityStanceBarSetting* PluralityStanceBarSetting; // 0x2C8
    ::RPG::GameCore::PluralityHPBarSetting* PluralityHPBarSetting; // 0x2D0
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::String*>* AttackDamageTypeToEnergyBarColor; // 0x2D8
    ::Il2CppArray<::RPG::GameCore::ModifierDestroyTextInfo*>* ModifierDestroyTextID; // 0x2E0
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::UIPanelGroup*>* UIPanelGroups; // 0x2E8
    ::System::Single HPRefreshMaxInterval; // 0x2F0
    ::std::uint8_t _pad_0x2F4[0x4];
    ::Il2CppArray<::RPG::GameCore::StageType>* GlobalBuffBtnStageTypeBlackList; // 0x2F8
    ::RPG::GameCore::MonsterEnergyBarNumColorSetting* MonsterEnergyBarNumColorSetting; // 0x300
    ::System::UInt32 MaxShowBPCount; // 0x308
    ::std::uint8_t _pad_0x30C[0x4];
    ::RPG::GameCore::DamageTextPoolMaxSizeOfGraphicsQuality* DamageTextPoolMaxSize; // 0x310
    ::RPG::GameCore::ElationLevelSetting* ElationLevelSetting; // 0x318
    ::RPG::GameCore::MonsterHPBarStyleColorConfig* MonsterHPBarStyleColorConfig; // 0x320
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECOREUISETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECOREUISETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameCoreUISetting**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7A8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameCoreUISetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECOREUISETTING_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameCoreUISetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECOREUISETTING_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameCoreUISetting) == 0x328, "GameCoreUISetting size mismatch");
static_assert(offsetof(GameCoreUISetting, TauntBattleMessageTextmapID) == 0x10, "GameCoreUISetting.TauntBattleMessageTextmapID offset mismatch");
static_assert(offsetof(GameCoreUISetting, TauntBattleMessageIcon) == 0x20, "GameCoreUISetting.TauntBattleMessageIcon offset mismatch");
static_assert(offsetof(GameCoreUISetting, TauntBattleMessageTime) == 0x28, "GameCoreUISetting.TauntBattleMessageTime offset mismatch");
static_assert(offsetof(GameCoreUISetting, InvalidSkillTargetBattleMessageIcon) == 0x30, "GameCoreUISetting.InvalidSkillTargetBattleMessageIcon offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillButtonTime) == 0x38, "GameCoreUISetting.SkillButtonTime offset mismatch");
static_assert(offsetof(GameCoreUISetting, ItemRarityColorStr) == 0x40, "GameCoreUISetting.ItemRarityColorStr offset mismatch");
static_assert(offsetof(GameCoreUISetting, EffectMessageTypeToTextID) == 0x48, "GameCoreUISetting.EffectMessageTypeToTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillButtonGapTime) == 0x50, "GameCoreUISetting.SkillButtonGapTime offset mismatch");
static_assert(offsetof(GameCoreUISetting, MobileSkillButtonGapTime) == 0x54, "GameCoreUISetting.MobileSkillButtonGapTime offset mismatch");
static_assert(offsetof(GameCoreUISetting, ButtonClickTime) == 0x58, "GameCoreUISetting.ButtonClickTime offset mismatch");
static_assert(offsetof(GameCoreUISetting, MobileButtonClickTime) == 0x5C, "GameCoreUISetting.MobileButtonClickTime offset mismatch");
static_assert(offsetof(GameCoreUISetting, ButtonHoldTime) == 0x60, "GameCoreUISetting.ButtonHoldTime offset mismatch");
static_assert(offsetof(GameCoreUISetting, MobileButtonHoldTime) == 0x64, "GameCoreUISetting.MobileButtonHoldTime offset mismatch");
static_assert(offsetof(GameCoreUISetting, ButtonHoldTimeForMonster) == 0x68, "GameCoreUISetting.ButtonHoldTimeForMonster offset mismatch");
static_assert(offsetof(GameCoreUISetting, ButtonHoldDistanceThreshold) == 0x6C, "GameCoreUISetting.ButtonHoldDistanceThreshold offset mismatch");
static_assert(offsetof(GameCoreUISetting, ButtonHoldHintScale) == 0x70, "GameCoreUISetting.ButtonHoldHintScale offset mismatch");
static_assert(offsetof(GameCoreUISetting, MobileButtonHoldHintScale) == 0x74, "GameCoreUISetting.MobileButtonHoldHintScale offset mismatch");
static_assert(offsetof(GameCoreUISetting, DamageTextInterval) == 0x78, "GameCoreUISetting.DamageTextInterval offset mismatch");
static_assert(offsetof(GameCoreUISetting, PropertyAdsorptions) == 0x7C, "GameCoreUISetting.PropertyAdsorptions offset mismatch");
static_assert(offsetof(GameCoreUISetting, DamageTextOffset) == 0x80, "GameCoreUISetting.DamageTextOffset offset mismatch");
static_assert(offsetof(GameCoreUISetting, DamageTextDitherRangeX) == 0x8C, "GameCoreUISetting.DamageTextDitherRangeX offset mismatch");
static_assert(offsetof(GameCoreUISetting, DamageTextDitherRangeY) == 0x90, "GameCoreUISetting.DamageTextDitherRangeY offset mismatch");
static_assert(offsetof(GameCoreUISetting, BattleEventEntityHeadIcon) == 0x98, "GameCoreUISetting.BattleEventEntityHeadIcon offset mismatch");
static_assert(offsetof(GameCoreUISetting, AllyOutlineAnimPath) == 0xA0, "GameCoreUISetting.AllyOutlineAnimPath offset mismatch");
static_assert(offsetof(GameCoreUISetting, EnemyOutlineAnimPath) == 0xA8, "GameCoreUISetting.EnemyOutlineAnimPath offset mismatch");
static_assert(offsetof(GameCoreUISetting, AllySubOutlineAnimPath) == 0xB0, "GameCoreUISetting.AllySubOutlineAnimPath offset mismatch");
static_assert(offsetof(GameCoreUISetting, EnemySubOutlineAnimPath) == 0xB8, "GameCoreUISetting.EnemySubOutlineAnimPath offset mismatch");
static_assert(offsetof(GameCoreUISetting, AllyOutlineLoopAnimPath) == 0xC0, "GameCoreUISetting.AllyOutlineLoopAnimPath offset mismatch");
static_assert(offsetof(GameCoreUISetting, EnemyOutlineLoopAnimPath) == 0xC8, "GameCoreUISetting.EnemyOutlineLoopAnimPath offset mismatch");
static_assert(offsetof(GameCoreUISetting, LightSubOutlineSetting) == 0xD0, "GameCoreUISetting.LightSubOutlineSetting offset mismatch");
static_assert(offsetof(GameCoreUISetting, DarkSubOutlineSetting) == 0xD8, "GameCoreUISetting.DarkSubOutlineSetting offset mismatch");
static_assert(offsetof(GameCoreUISetting, AbilityPropertyToTextID) == 0xE0, "GameCoreUISetting.AbilityPropertyToTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillButtonStunTextID) == 0xE8, "GameCoreUISetting.SkillButtonStunTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillButtonSilenceTextID) == 0xF8, "GameCoreUISetting.SkillButtonSilenceTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillButtonBPNotEnoughTextID) == 0x108, "GameCoreUISetting.SkillButtonBPNotEnoughTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillButtonSPNotEnoughTextID) == 0x118, "GameCoreUISetting.SkillButtonSPNotEnoughTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillButtonNoTargetTextID) == 0x128, "GameCoreUISetting.SkillButtonNoTargetTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillButtonDisableTextID) == 0x138, "GameCoreUISetting.SkillButtonDisableTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillButtonAssistSkillNotEnoughEnergyTextID) == 0x148, "GameCoreUISetting.SkillButtonAssistSkillNotEnoughEnergyTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillInfoOffset01) == 0x158, "GameCoreUISetting.SkillInfoOffset01 offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillInfoOffset02) == 0x164, "GameCoreUISetting.SkillInfoOffset02 offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillInfoOffset03) == 0x170, "GameCoreUISetting.SkillInfoOffset03 offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillInfoOffset04) == 0x17C, "GameCoreUISetting.SkillInfoOffset04 offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillInfoOffset05) == 0x188, "GameCoreUISetting.SkillInfoOffset05 offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillInfoOffset06) == 0x194, "GameCoreUISetting.SkillInfoOffset06 offset mismatch");
static_assert(offsetof(GameCoreUISetting, TeamSkillInfoOffset01) == 0x1A0, "GameCoreUISetting.TeamSkillInfoOffset01 offset mismatch");
static_assert(offsetof(GameCoreUISetting, TeamSkillInfoOffset02) == 0x1AC, "GameCoreUISetting.TeamSkillInfoOffset02 offset mismatch");
static_assert(offsetof(GameCoreUISetting, TeamSkillInfoOffset03) == 0x1B8, "GameCoreUISetting.TeamSkillInfoOffset03 offset mismatch");
static_assert(offsetof(GameCoreUISetting, TeamSkillInfoOffset04) == 0x1C4, "GameCoreUISetting.TeamSkillInfoOffset04 offset mismatch");
static_assert(offsetof(GameCoreUISetting, ColossusSkillInfoOffset) == 0x1D0, "GameCoreUISetting.ColossusSkillInfoOffset offset mismatch");
static_assert(offsetof(GameCoreUISetting, CharacterHUDOffsetDefault) == 0x1DC, "GameCoreUISetting.CharacterHUDOffsetDefault offset mismatch");
static_assert(offsetof(GameCoreUISetting, JoystickWalkRange) == 0x1E8, "GameCoreUISetting.JoystickWalkRange offset mismatch");
static_assert(offsetof(GameCoreUISetting, PlayerFootprintSpawnInterval) == 0x1EC, "GameCoreUISetting.PlayerFootprintSpawnInterval offset mismatch");
static_assert(offsetof(GameCoreUISetting, PlayerFootprintLifetime) == 0x1F0, "GameCoreUISetting.PlayerFootprintLifetime offset mismatch");
static_assert(offsetof(GameCoreUISetting, PlayerFootprintPath) == 0x1F8, "GameCoreUISetting.PlayerFootprintPath offset mismatch");
static_assert(offsetof(GameCoreUISetting, SkillTypeColor) == 0x200, "GameCoreUISetting.SkillTypeColor offset mismatch");
static_assert(offsetof(GameCoreUISetting, MonsterHPBarCameraSetting) == 0x208, "GameCoreUISetting.MonsterHPBarCameraSetting offset mismatch");
static_assert(offsetof(GameCoreUISetting, AvatarHPBarCameraSetting) == 0x210, "GameCoreUISetting.AvatarHPBarCameraSetting offset mismatch");
static_assert(offsetof(GameCoreUISetting, ShowBuffGapTime) == 0x218, "GameCoreUISetting.ShowBuffGapTime offset mismatch");
static_assert(offsetof(GameCoreUISetting, ShowBuffDamageTextGapTime) == 0x21C, "GameCoreUISetting.ShowBuffDamageTextGapTime offset mismatch");
static_assert(offsetof(GameCoreUISetting, CheckUIFollow3DTargetVisibility) == 0x220, "GameCoreUISetting.CheckUIFollow3DTargetVisibility offset mismatch");
static_assert(offsetof(GameCoreUISetting, DelayTextShowDuration) == 0x224, "GameCoreUISetting.DelayTextShowDuration offset mismatch");
static_assert(offsetof(GameCoreUISetting, MinimapMapCirclePrefabPath) == 0x228, "GameCoreUISetting.MinimapMapCirclePrefabPath offset mismatch");
static_assert(offsetof(GameCoreUISetting, MinimapMapBackgroundPrefabPath) == 0x230, "GameCoreUISetting.MinimapMapBackgroundPrefabPath offset mismatch");
static_assert(offsetof(GameCoreUISetting, MinimapMapTraceMissionEffectPath) == 0x238, "GameCoreUISetting.MinimapMapTraceMissionEffectPath offset mismatch");
static_assert(offsetof(GameCoreUISetting, AnchorWaypointHeight) == 0x240, "GameCoreUISetting.AnchorWaypointHeight offset mismatch");
static_assert(offsetof(GameCoreUISetting, WaypointTargetAttachPoint) == 0x248, "GameCoreUISetting.WaypointTargetAttachPoint offset mismatch");
static_assert(offsetof(GameCoreUISetting, WaypointAttachPointOffset) == 0x250, "GameCoreUISetting.WaypointAttachPointOffset offset mismatch");
static_assert(offsetof(GameCoreUISetting, AttackDamageTypeToEnergyBarDot) == 0x258, "GameCoreUISetting.AttackDamageTypeToEnergyBarDot offset mismatch");
static_assert(offsetof(GameCoreUISetting, AttackDamageTypeToSummonerEnergyBarDot) == 0x260, "GameCoreUISetting.AttackDamageTypeToSummonerEnergyBarDot offset mismatch");
static_assert(offsetof(GameCoreUISetting, AttackDamageTypeToUltraFrameColor) == 0x268, "GameCoreUISetting.AttackDamageTypeToUltraFrameColor offset mismatch");
static_assert(offsetof(GameCoreUISetting, AttackDamageTypeToEnhancePrefab) == 0x270, "GameCoreUISetting.AttackDamageTypeToEnhancePrefab offset mismatch");
static_assert(offsetof(GameCoreUISetting, ActionBarStyleSize) == 0x278, "GameCoreUISetting.ActionBarStyleSize offset mismatch");
static_assert(offsetof(GameCoreUISetting, ActionBarHorizontalSpace) == 0x280, "GameCoreUISetting.ActionBarHorizontalSpace offset mismatch");
static_assert(offsetof(GameCoreUISetting, ActionBarVerticalSpace) == 0x284, "GameCoreUISetting.ActionBarVerticalSpace offset mismatch");
static_assert(offsetof(GameCoreUISetting, TargetPreviewSize) == 0x288, "GameCoreUISetting.TargetPreviewSize offset mismatch");
static_assert(offsetof(GameCoreUISetting, TargetPreviewMoveTimeLength) == 0x290, "GameCoreUISetting.TargetPreviewMoveTimeLength offset mismatch");
static_assert(offsetof(GameCoreUISetting, HpRedRatio) == 0x294, "GameCoreUISetting.HpRedRatio offset mismatch");
static_assert(offsetof(GameCoreUISetting, DotDamageOutline1Width) == 0x298, "GameCoreUISetting.DotDamageOutline1Width offset mismatch");
static_assert(offsetof(GameCoreUISetting, HPHurtColor) == 0x2A0, "GameCoreUISetting.HPHurtColor offset mismatch");
static_assert(offsetof(GameCoreUISetting, HPHealColor) == 0x2A8, "GameCoreUISetting.HPHealColor offset mismatch");
static_assert(offsetof(GameCoreUISetting, DispelStatusTypeToTextID) == 0x2B0, "GameCoreUISetting.DispelStatusTypeToTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, ResistStatusTypeToTextID) == 0x2B8, "GameCoreUISetting.ResistStatusTypeToTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, RedModeStanceBarSetting) == 0x2C0, "GameCoreUISetting.RedModeStanceBarSetting offset mismatch");
static_assert(offsetof(GameCoreUISetting, PluralityStanceBarSetting) == 0x2C8, "GameCoreUISetting.PluralityStanceBarSetting offset mismatch");
static_assert(offsetof(GameCoreUISetting, PluralityHPBarSetting) == 0x2D0, "GameCoreUISetting.PluralityHPBarSetting offset mismatch");
static_assert(offsetof(GameCoreUISetting, AttackDamageTypeToEnergyBarColor) == 0x2D8, "GameCoreUISetting.AttackDamageTypeToEnergyBarColor offset mismatch");
static_assert(offsetof(GameCoreUISetting, ModifierDestroyTextID) == 0x2E0, "GameCoreUISetting.ModifierDestroyTextID offset mismatch");
static_assert(offsetof(GameCoreUISetting, UIPanelGroups) == 0x2E8, "GameCoreUISetting.UIPanelGroups offset mismatch");
static_assert(offsetof(GameCoreUISetting, HPRefreshMaxInterval) == 0x2F0, "GameCoreUISetting.HPRefreshMaxInterval offset mismatch");
static_assert(offsetof(GameCoreUISetting, GlobalBuffBtnStageTypeBlackList) == 0x2F8, "GameCoreUISetting.GlobalBuffBtnStageTypeBlackList offset mismatch");
static_assert(offsetof(GameCoreUISetting, MonsterEnergyBarNumColorSetting) == 0x300, "GameCoreUISetting.MonsterEnergyBarNumColorSetting offset mismatch");
static_assert(offsetof(GameCoreUISetting, MaxShowBPCount) == 0x308, "GameCoreUISetting.MaxShowBPCount offset mismatch");
static_assert(offsetof(GameCoreUISetting, DamageTextPoolMaxSize) == 0x310, "GameCoreUISetting.DamageTextPoolMaxSize offset mismatch");
static_assert(offsetof(GameCoreUISetting, ElationLevelSetting) == 0x318, "GameCoreUISetting.ElationLevelSetting offset mismatch");
static_assert(offsetof(GameCoreUISetting, MonsterHPBarStyleColorConfig) == 0x320, "GameCoreUISetting.MonsterHPBarStyleColorConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
