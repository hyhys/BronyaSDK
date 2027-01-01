#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDMGKNGKLDH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PIOFBIDPBMI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARROWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA1A6B0)
#define RPG_GAMECORE_AVATARROWDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFA24610)
#define RPG_GAMECORE_AVATARROWDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA2B190)
#define RPG_GAMECORE_AVATARROWDATA_INITFROMAVATARDATA_OFFSET UNITYSDK_OFFSET(0xFA24620)
#define RPG_GAMECORE_AVATARROWDATA_INITFROMCREATEPARAMS_OFFSET UNITYSDK_OFFSET(0xFA1A6C0)
#define RPG_GAMECORE_AVATARROWDATA_INITDATA_OFFSET UNITYSDK_OFFSET(0xFA25120)
#define RPG_GAMECORE_AVATARROWDATA_INITOVERRIDEAIPATHS_OFFSET UNITYSDK_OFFSET(0xFA27A20)
#define RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEPOINTLEVEL_OFFSET UNITYSDK_OFFSET(0xFA28170)
#define RPG_GAMECORE_AVATARROWDATA_CHECKHASEXRANK_OFFSET UNITYSDK_OFFSET(0xFA28240)
#define RPG_GAMECORE_AVATARROWDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xFA28390)
#define RPG_GAMECORE_AVATARROWDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xFA283A0)
#define RPG_GAMECORE_AVATARROWDATA_GET_AVATARROW_OFFSET UNITYSDK_OFFSET(0xFA283E0)
#define RPG_GAMECORE_AVATARROWDATA_GET_JSON_OFFSET UNITYSDK_OFFSET(0xFA283F0)
#define RPG_GAMECORE_AVATARROWDATA_GET_SPECIALROW_OFFSET UNITYSDK_OFFSET(0xFA28400)
#define RPG_GAMECORE_AVATARROWDATA_GET_PROMOTIONROW_OFFSET UNITYSDK_OFFSET(0xFA28410)
#define RPG_GAMECORE_AVATARROWDATA_GET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xFA28420)
#define RPG_GAMECORE_AVATARROWDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xFA28430)
#define RPG_GAMECORE_AVATARROWDATA_GET_PROMOTION_OFFSET UNITYSDK_OFFSET(0xFA28440)
#define RPG_GAMECORE_AVATARROWDATA_GET_EQUIPEXTRARANK_OFFSET UNITYSDK_OFFSET(0xFA28450)
#define RPG_GAMECORE_AVATARROWDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xFA28460)
#define RPG_GAMECORE_AVATARROWDATA_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xFA28590)
#define RPG_GAMECORE_AVATARROWDATA_GET_AIPATH_OFFSET UNITYSDK_OFFSET(0xFA286E0)
#define RPG_GAMECORE_AVATARROWDATA_GET_OVERRIDEAIPATHS_OFFSET UNITYSDK_OFFSET(0xFA28810)
#define RPG_GAMECORE_AVATARROWDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xFA28820)
#define RPG_GAMECORE_AVATARROWDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xFA28830)
#define RPG_GAMECORE_AVATARROWDATA_GET_SKILLROWDATAS_OFFSET UNITYSDK_OFFSET(0xFA28960)
#define RPG_GAMECORE_AVATARROWDATA_GET_ULTRASKILLCONFIG_OFFSET UNITYSDK_OFFSET(0xFA28970)
#define RPG_GAMECORE_AVATARROWDATA_GET_ULTRASKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFA1D540)
#define RPG_GAMECORE_AVATARROWDATA_GET_BATTLEEQUIPMENTLIST_OFFSET UNITYSDK_OFFSET(0xFA28980)
#define RPG_GAMECORE_AVATARROWDATA_GET_BATTLERELICITEMMODULE_OFFSET UNITYSDK_OFFSET(0xFA28990)
#define RPG_GAMECORE_AVATARROWDATA_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xFA1D060)
#define RPG_GAMECORE_AVATARROWDATA_GET_INITHP_OFFSET UNITYSDK_OFFSET(0xFA289A0)
#define RPG_GAMECORE_AVATARROWDATA_GET_ATTACK_OFFSET UNITYSDK_OFFSET(0xFA1D5A0)
#define RPG_GAMECORE_AVATARROWDATA_GET_DEFENCE_OFFSET UNITYSDK_OFFSET(0xFA1DA80)
#define RPG_GAMECORE_AVATARROWDATA_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xFA1DF60)
#define RPG_GAMECORE_AVATARROWDATA_GET_CRITICALCHANCE_OFFSET UNITYSDK_OFFSET(0xFA1E440)
#define RPG_GAMECORE_AVATARROWDATA_GET_CRITICALDAMAGE_OFFSET UNITYSDK_OFFSET(0xFA1E6B0)
#define RPG_GAMECORE_AVATARROWDATA_GET_MINIMUMFATIGUERATIO_OFFSET UNITYSDK_OFFSET(0xFA289B0)
#define RPG_GAMECORE_AVATARROWDATA_GET_BASEAGGRO_OFFSET UNITYSDK_OFFSET(0xFA28AE0)
#define RPG_GAMECORE_AVATARROWDATA_GET_MAXSTANCE_OFFSET UNITYSDK_OFFSET(0xFA28C10)
#define RPG_GAMECORE_AVATARROWDATA_GET_RESISTANCE_OFFSET UNITYSDK_OFFSET(0xFA28C50)
#define RPG_GAMECORE_AVATARROWDATA_GET_STATUSPROBABILITY_OFFSET UNITYSDK_OFFSET(0xFA28C90)
#define RPG_GAMECORE_AVATARROWDATA_GET_INITACTIONDELAYRATIO_OFFSET UNITYSDK_OFFSET(0xFA28CD0)
#define RPG_GAMECORE_AVATARROWDATA_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xFA28D20)
#define RPG_GAMECORE_AVATARROWDATA_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xFA28D70)
#define RPG_GAMECORE_AVATARROWDATA_GET_INTRODUCTION_OFFSET UNITYSDK_OFFSET(0xFA28F00)
#define RPG_GAMECORE_AVATARROWDATA_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xFA28FB0)
#define RPG_GAMECORE_AVATARROWDATA_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xFA29010)
#define RPG_GAMECORE_AVATARROWDATA_GET_ACTIONICONPATH_OFFSET UNITYSDK_OFFSET(0xFA29070)
#define RPG_GAMECORE_AVATARROWDATA_GET_SIDEAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xFA290D0)
#define RPG_GAMECORE_AVATARROWDATA_GET_WAITINGAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xFA29130)
#define RPG_GAMECORE_AVATARROWDATA_GET_AVATARSIDEICONPATH_OFFSET UNITYSDK_OFFSET(0xFA29190)
#define RPG_GAMECORE_AVATARROWDATA_GET_ULTRASKILLCUTINPREFABPATH_OFFSET UNITYSDK_OFFSET(0xFA291F0)
#define RPG_GAMECORE_AVATARROWDATA_GET_AVATARMINIICONPATH_OFFSET UNITYSDK_OFFSET(0xFA29250)
#define RPG_GAMECORE_AVATARROWDATA_OVERRIDEDISPLAY_OFFSET UNITYSDK_OFFSET(0xFA292A0)
#define RPG_GAMECORE_AVATARROWDATA_GET_NATUREID_OFFSET UNITYSDK_OFFSET(0xFA293A0)
#define RPG_GAMECORE_AVATARROWDATA_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xFA294D0)
#define RPG_GAMECORE_AVATARROWDATA_GET_DAMAGETYPERESISTANCE_OFFSET UNITYSDK_OFFSET(0xFA29610)
#define RPG_GAMECORE_AVATARROWDATA_GET_SPNEED_OFFSET UNITYSDK_OFFSET(0xFA29740)
#define RPG_GAMECORE_AVATARROWDATA_GET_HAVEACTIONDELAY_OFFSET UNITYSDK_OFFSET(0xFA29880)
#define RPG_GAMECORE_AVATARROWDATA_GET_AVATARVOTAG_OFFSET UNITYSDK_OFFSET(0xFA298E0)
#define RPG_GAMECORE_AVATARROWDATA_GET_ISASSISTANTAVATAR_OFFSET UNITYSDK_OFFSET(0xFA29A10)
#define RPG_GAMECORE_AVATARROWDATA_OVERRIDEDATA_OFFSET UNITYSDK_OFFSET(0xFA26A50)
#define RPG_GAMECORE_AVATARROWDATA_GET_BASETYPECOLLECTION_OFFSET UNITYSDK_OFFSET(0xFA29A20)
#define RPG_GAMECORE_AVATARROWDATA_SET_BASETYPECOLLECTION_OFFSET UNITYSDK_OFFSET(0xFA29A30)
#define RPG_GAMECORE_AVATARROWDATA_GETAVATARBASETYPEMASK_OFFSET UNITYSDK_OFFSET(0xFA29A40)
#define RPG_GAMECORE_AVATARROWDATA_HASAVATARBASETYPE_OFFSET UNITYSDK_OFFSET(0xFA21000)
#define RPG_GAMECORE_AVATARROWDATA_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xFA1F160)
#define RPG_GAMECORE_AVATARROWDATA_GET_PREVIEWSERVANTROWDATA_OFFSET UNITYSDK_OFFSET(0xFA29AA0)
#define RPG_GAMECORE_AVATARROWDATA_GETSKILLROWDATA_OFFSET UNITYSDK_OFFSET(0xFA29CF0)
#define RPG_GAMECORE_AVATARROWDATA_GETSKILLROWDATABYNAME_OFFSET UNITYSDK_OFFSET(0xFA29D40)
#define RPG_GAMECORE_AVATARROWDATA_GETSKILLROWDATABYID_OFFSET UNITYSDK_OFFSET(0xFA29D90)
#define RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEROWMAP_OFFSET UNITYSDK_OFFSET(0xFA20F10)
#define RPG_GAMECORE_AVATARROWDATA_GETRANKROWMAP_OFFSET UNITYSDK_OFFSET(0xFA20F60)
#define RPG_GAMECORE_AVATARROWDATA_GETEXRANKROWMAP_OFFSET UNITYSDK_OFFSET(0xFA20FB0)
#define RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEPROPERTYMAP_OFFSET UNITYSDK_OFFSET(0xFA218C0)
#define RPG_GAMECORE_AVATARROWDATA_GETSKILLTREELEVELMAP_OFFSET UNITYSDK_OFFSET(0xFA29DE0)
#define RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEROWBYTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFA21370)
#define RPG_GAMECORE_AVATARROWDATA_GETRANKCONFIGROWBYTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFA214C0)
#define RPG_GAMECORE_AVATARROWDATA_GETEXRANKCONFIGROWBYTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFA29E30)
#define RPG_GAMECORE_AVATARROWDATA_SETUPSKILLLIST_OFFSET UNITYSDK_OFFSET(0xFA26B70)
#define RPG_GAMECORE_AVATARROWDATA_OVERRIDESKILLHIDEINUI_OFFSET UNITYSDK_OFFSET(0xFA2A2F0)
#define RPG_GAMECORE_AVATARROWDATA_REFRESHSHOWEXRANKTAG_OFFSET UNITYSDK_OFFSET(0xFA2AC40)

namespace RPG::GameCore {
namespace offsets {
struct AvatarRowData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59286u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialRow = 0x10u;
    static constexpr ::std::size_t kField_m_Json = 0x18u;
    static constexpr ::std::size_t kField_m_SkillRowDatas = 0x20u;
    static constexpr ::std::size_t kField_m_SkillTreeDataList = 0x28u;
    static constexpr ::std::size_t kField_m_OverrideDisplay = 0x30u;
    static constexpr ::std::size_t kField_m_Avatar = 0x98u;
    static constexpr ::std::size_t kField_m_OverrideAIPaths = 0xA0u;
    static constexpr ::std::size_t kField_m_SkillTreeSkillLevelMap = 0xA8u;
    static constexpr ::std::size_t kField_m_UltraSkillConfig = 0xB0u;
    static constexpr ::std::size_t kField_m_BattleRelicItemModule = 0xB8u;
    static constexpr ::std::size_t kField_m_SkillChangeDataList = 0xC0u;
    static constexpr ::std::size_t kField_m_ExRankConfigTriggerKeyMap = 0xC8u;
    static constexpr ::std::size_t kField_m_BaseTypeCollection_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_Row = 0xD8u;
    static constexpr ::std::size_t kField__plugin = 0xE0u;
    static constexpr ::std::size_t kField_m_SkillTreeTriggerKeyMap = 0xE8u;
    static constexpr ::std::size_t kField_m_ChangedSkillTreeDataList = 0xF0u;
    static constexpr ::std::size_t kField_m_ENpcE07Config = 0xF8u;
    static constexpr ::std::size_t kField_m_PreviewServantRowData = 0x100u;
    static constexpr ::std::size_t kField_m_BattleEquipmentList = 0x108u;
    static constexpr ::std::size_t kField_m_SkillTreePropertyMap = 0x110u;
    static constexpr ::std::size_t kField_m_RankConfigTriggerKeMap = 0x118u;
    static constexpr ::std::size_t kField_m_PromotionRow = 0x120u;
    static constexpr ::std::size_t kField_m_OverrideData = 0x128u;
    static constexpr ::std::size_t kField_m_EquipExtraRank = 0x140u;
    static constexpr ::std::size_t kField_m_EnhancedID = 0x144u;
    static constexpr ::std::size_t kField_m_Rank = 0x148u;
    static constexpr ::std::size_t kField_m_Promotion = 0x14Cu;
    static constexpr ::std::size_t kField_m_Level = 0x150u;
    static constexpr ::std::size_t kField_m_ExtraAvatarBaseType = 0x154u;
    static constexpr ::std::size_t kField_m_IsAssistantAvatar = 0x158u;
    static constexpr ::std::uint32_t kStatic_m_TmpSkillRowList = 0x5BE70u;
    static constexpr ::std::uint32_t kStatic_m_TmpSkillRowMap = 0x5BE78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA1A6B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFA24610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA2B190u;
    static constexpr ::std::uintptr_t kRva_InitFromAvatarData = 0xFA24620u;
    static constexpr ::std::uintptr_t kRva_InitFromCreateParams = 0xFA1A6C0u;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xFA25120u;
    static constexpr ::std::uintptr_t kRva_m_InitOverrideAIPaths = 0xFA27A20u;
    static constexpr ::std::uintptr_t kRva_GetSkillTreePointLevel = 0xFA28170u;
    static constexpr ::std::uintptr_t kRva_CheckHasExRank = 0xFA28240u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xFA28390u;
    static constexpr int kSlot_get_Row = 27;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xFA283A0u;
    static constexpr int kSlot_set_Row = 28;
    static constexpr ::std::uintptr_t kRva_get_AvatarRow = 0xFA283E0u;
    static constexpr ::std::uintptr_t kRva_get_Json = 0xFA283F0u;
    static constexpr int kSlot_get_Json = 29;
    static constexpr ::std::uintptr_t kRva_get_SpecialRow = 0xFA28400u;
    static constexpr int kSlot_get_SpecialRow = 4;
    static constexpr ::std::uintptr_t kRva_get_PromotionRow = 0xFA28410u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedID = 0xFA28420u;
    static constexpr int kSlot_get_EnhancedID = 9;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xFA28430u;
    static constexpr int kSlot_get_Rank = 55;
    static constexpr ::std::uintptr_t kRva_get_Promotion = 0xFA28440u;
    static constexpr int kSlot_get_Promotion = 56;
    static constexpr ::std::uintptr_t kRva_get_EquipExtraRank = 0xFA28450u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xFA28460u;
    static constexpr int kSlot_get_ConfigID = 30;
    static constexpr ::std::uintptr_t kRva_get_JsonPath = 0xFA28590u;
    static constexpr int kSlot_get_JsonPath = 31;
    static constexpr ::std::uintptr_t kRva_get_AIPath = 0xFA286E0u;
    static constexpr int kSlot_get_AIPath = 32;
    static constexpr ::std::uintptr_t kRva_get_OverrideAIPaths = 0xFA28810u;
    static constexpr int kSlot_get_OverrideAIPaths = 33;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xFA28820u;
    static constexpr int kSlot_get_Level = 39;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xFA28830u;
    static constexpr ::std::uintptr_t kRva_get_SkillRowDatas = 0xFA28960u;
    static constexpr int kSlot_get_SkillRowDatas = 40;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillConfig = 0xFA28970u;
    static constexpr int kSlot_get_UltraSkillConfig = 11;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillType = 0xFA1D540u;
    static constexpr int kSlot_get_UltraSkillType = 12;
    static constexpr ::std::uintptr_t kRva_get_BattleEquipmentList = 0xFA28980u;
    static constexpr ::std::uintptr_t kRva_get_BattleRelicItemModule = 0xFA28990u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xFA1D060u;
    static constexpr int kSlot_get_MaxHP = 14;
    static constexpr ::std::uintptr_t kRva_get_InitHP = 0xFA289A0u;
    static constexpr int kSlot_get_InitHP = 15;
    static constexpr ::std::uintptr_t kRva_get_Attack = 0xFA1D5A0u;
    static constexpr int kSlot_get_Attack = 16;
    static constexpr ::std::uintptr_t kRva_get_Defence = 0xFA1DA80u;
    static constexpr int kSlot_get_Defence = 17;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0xFA1DF60u;
    static constexpr int kSlot_get_Speed = 18;
    static constexpr ::std::uintptr_t kRva_get_CriticalChance = 0xFA1E440u;
    static constexpr int kSlot_get_CriticalChance = 19;
    static constexpr ::std::uintptr_t kRva_get_CriticalDamage = 0xFA1E6B0u;
    static constexpr int kSlot_get_CriticalDamage = 20;
    static constexpr ::std::uintptr_t kRva_get_MinimumFatigueRatio = 0xFA289B0u;
    static constexpr int kSlot_get_MinimumFatigueRatio = 21;
    static constexpr ::std::uintptr_t kRva_get_BaseAggro = 0xFA28AE0u;
    static constexpr int kSlot_get_BaseAggro = 22;
    static constexpr ::std::uintptr_t kRva_get_MaxStance = 0xFA28C10u;
    static constexpr int kSlot_get_MaxStance = 23;
    static constexpr ::std::uintptr_t kRva_get_Resistance = 0xFA28C50u;
    static constexpr int kSlot_get_Resistance = 24;
    static constexpr ::std::uintptr_t kRva_get_StatusProbability = 0xFA28C90u;
    static constexpr int kSlot_get_StatusProbability = 25;
    static constexpr ::std::uintptr_t kRva_get_InitActionDelayRatio = 0xFA28CD0u;
    static constexpr int kSlot_get_InitActionDelayRatio = 26;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xFA28D20u;
    static constexpr int kSlot_get_ModelPath = 43;
    static constexpr ::std::uintptr_t kRva_get_CharacterName = 0xFA28D70u;
    static constexpr int kSlot_get_CharacterName = 41;
    static constexpr ::std::uintptr_t kRva_get_Introduction = 0xFA28F00u;
    static constexpr int kSlot_get_Introduction = 42;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xFA28FB0u;
    static constexpr int kSlot_get_HeadIconPath = 44;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0xFA29010u;
    static constexpr int kSlot_get_RoundIconPath = 45;
    static constexpr ::std::uintptr_t kRva_get_ActionIconPath = 0xFA29070u;
    static constexpr int kSlot_get_ActionIconPath = 46;
    static constexpr ::std::uintptr_t kRva_get_SideAvatarHeadIconPath = 0xFA290D0u;
    static constexpr int kSlot_get_SideAvatarHeadIconPath = 47;
    static constexpr ::std::uintptr_t kRva_get_WaitingAvatarHeadIconPath = 0xFA29130u;
    static constexpr int kSlot_get_WaitingAvatarHeadIconPath = 48;
    static constexpr ::std::uintptr_t kRva_get_AvatarSideIconPath = 0xFA29190u;
    static constexpr int kSlot_get_AvatarSideIconPath = 49;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillCutInPrefabPath = 0xFA291F0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarMiniIconPath = 0xFA29250u;
    static constexpr ::std::uintptr_t kRva_OverrideDisplay = 0xFA292A0u;
    static constexpr int kSlot_OverrideDisplay = 50;
    static constexpr ::std::uintptr_t kRva_get_NatureID = 0xFA293A0u;
    static constexpr int kSlot_get_NatureID = 34;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xFA294D0u;
    static constexpr int kSlot_get_DamageType = 35;
    static constexpr ::std::uintptr_t kRva_get_DamageTypeResistance = 0xFA29610u;
    static constexpr int kSlot_get_DamageTypeResistance = 36;
    static constexpr ::std::uintptr_t kRva_get_SPNeed = 0xFA29740u;
    static constexpr int kSlot_get_SPNeed = 37;
    static constexpr ::std::uintptr_t kRva_get_HaveActionDelay = 0xFA29880u;
    static constexpr int kSlot_get_HaveActionDelay = 38;
    static constexpr ::std::uintptr_t kRva_get_AvatarVOTag = 0xFA298E0u;
    static constexpr int kSlot_get_AvatarVOTag = 8;
    static constexpr ::std::uintptr_t kRva_get_IsAssistantAvatar = 0xFA29A10u;
    static constexpr int kSlot_get_IsAssistantAvatar = 10;
    static constexpr ::std::uintptr_t kRva_OverrideData = 0xFA26A50u;
    static constexpr int kSlot_OverrideData = 51;
    static constexpr ::std::uintptr_t kRva_get_BaseTypeCollection = 0xFA29A20u;
    static constexpr int kSlot_get_BaseTypeCollection = 5;
    static constexpr ::std::uintptr_t kRva_set_BaseTypeCollection = 0xFA29A30u;
    static constexpr ::std::uintptr_t kRva_GetAvatarBaseTypeMask = 0xFA29A40u;
    static constexpr int kSlot_GetAvatarBaseTypeMask = 6;
    static constexpr ::std::uintptr_t kRva_HasAvatarBaseType = 0xFA21000u;
    static constexpr int kSlot_HasAvatarBaseType = 7;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xFA1F160u;
    static constexpr int kSlot_get_Avatar = 13;
    static constexpr ::std::uintptr_t kRva_get_PreviewServantRowData = 0xFA29AA0u;
    static constexpr ::std::uintptr_t kRva_GetSkillRowData = 0xFA29CF0u;
    static constexpr int kSlot_GetSkillRowData = 52;
    static constexpr ::std::uintptr_t kRva_GetSkillRowDataByName = 0xFA29D40u;
    static constexpr int kSlot_GetSkillRowDataByName = 53;
    static constexpr ::std::uintptr_t kRva_GetSkillRowDataByID = 0xFA29D90u;
    static constexpr int kSlot_GetSkillRowDataByID = 54;
    static constexpr ::std::uintptr_t kRva_GetSkillTreeRowMap = 0xFA20F10u;
    static constexpr int kSlot_GetSkillTreeRowMap = 59;
    static constexpr ::std::uintptr_t kRva_GetRankRowMap = 0xFA20F60u;
    static constexpr int kSlot_GetRankRowMap = 57;
    static constexpr ::std::uintptr_t kRva_GetExRankRowMap = 0xFA20FB0u;
    static constexpr int kSlot_GetExRankRowMap = 58;
    static constexpr ::std::uintptr_t kRva_GetSkillTreePropertyMap = 0xFA218C0u;
    static constexpr int kSlot_GetSkillTreePropertyMap = 61;
    static constexpr ::std::uintptr_t kRva_GetSkillTreeLevelMap = 0xFA29DE0u;
    static constexpr int kSlot_GetSkillTreeLevelMap = 60;
    static constexpr ::std::uintptr_t kRva_GetSkillTreeRowByTriggerKey = 0xFA21370u;
    static constexpr int kSlot_GetSkillTreeRowByTriggerKey = 62;
    static constexpr ::std::uintptr_t kRva_GetRankConfigRowByTriggerKey = 0xFA214C0u;
    static constexpr int kSlot_GetRankConfigRowByTriggerKey = 63;
    static constexpr ::std::uintptr_t kRva_GetExRankConfigRowByTriggerKey = 0xFA29E30u;
    static constexpr int kSlot_GetExRankConfigRowByTriggerKey = 64;
    static constexpr ::std::uintptr_t kRva_m_SetupSkillList = 0xFA26B70u;
    static constexpr ::std::uintptr_t kRva_m_OverrideSkillHideInUI = 0xFA2A2F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshShowExRankTag = 0xFA2AC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarRowData_TypeDefinitionIndex = 59286u;
#pragma pack(push, 1)
class AvatarRowData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::GameCore::AvatarRowData__u_u_c;
    using u_u_c_u_DisplayClass166_0 = ::RPG::GameCore::AvatarRowData__u_u_c_u_DisplayClass166_0;
    ::RPG::GameCore::SpecialAvatarRow* m_SpecialRow; // 0x10
    ::RPG::GameCore::CharacterConfig* m_Json; // 0x18
    ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* m_SkillRowDatas; // 0x20
    ::Il2CppList<::AGGHHCLPALK*>* m_SkillTreeDataList; // 0x28
    ::PIOFBIDPBMI m_OverrideDisplay; // 0x30
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x98
    ::Il2CppArray<::System::String*>* m_OverrideAIPaths; // 0xA0
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_SkillTreeSkillLevelMap; // 0xA8
    ::RPG::GameCore::AvatarUltraSkillConfigRow* m_UltraSkillConfig; // 0xB0
    ::NMBMHCNGCFG* m_BattleRelicItemModule; // 0xB8
    ::Il2CppList<::OECEIBFKDGD>* m_SkillChangeDataList; // 0xC0
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::EIBJGIEGOML*>* m_ExRankConfigTriggerKeyMap; // 0xC8
    ::RPG::GameCore::AvatarBaseTypeCollection* m_BaseTypeCollection_k_u_BackingField; // 0xD0
    ::RPG::GameCore::IAvatarCommonRowWrap* m_Row; // 0xD8
    ::ADILGMDJEJF* _plugin; // 0xE0
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AvatarSkillTreeRow*>* m_SkillTreeTriggerKeyMap; // 0xE8
    ::Il2CppList<::AGGHHCLPALK*>* m_ChangedSkillTreeDataList; // 0xF0
    ::RPG::GameCore::ENpcE07Config* m_ENpcE07Config; // 0xF8
    ::RPG::GameCore::ServantRowData* m_PreviewServantRowData; // 0x100
    ::Il2CppArray<::JGGNIOIBDBC*>* m_BattleEquipmentList; // 0x108
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* m_SkillTreePropertyMap; // 0x110
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::RPG::GameCore::AvatarRankConfigRow*>* m_RankConfigTriggerKeMap; // 0x118
    ::RPG::GameCore::IAvatarPromotionCommonRowWrap* m_PromotionRow; // 0x120
    ::std::uint8_t m_OverrideData[0x18]; // 0x128 (opaque: IDMGKNGKLDH)
    ::System::UInt32 m_EquipExtraRank; // 0x140
    ::System::UInt32 m_EnhancedID; // 0x144
    ::System::UInt32 m_Rank; // 0x148
    ::System::UInt32 m_Promotion; // 0x14C
    ::System::UInt32 m_Level; // 0x150
    ::RPG::GameCore::AvatarBaseType m_ExtraAvatarBaseType; // 0x154
    ::System::Boolean m_IsAssistantAvatar; // 0x158
    ::std::uint8_t _tail_pad_0x159[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::IAvatarSkillCommonRowWrap*>** StaticGet_m_TmpSkillRowList() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::IAvatarSkillCommonRowWrap*>**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarRowData_TypeDefinitionIndex, 0x5BE70u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::IAvatarSkillCommonRowWrap*>** StaticGet_m_TmpSkillRowMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::IAvatarSkillCommonRowWrap*>**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarRowData_TypeDefinitionIndex, 0x5BE78u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA1A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFA24610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA2B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitFromAvatarData = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_InitFromAvatarData { static constexpr ::std::uintptr_t rva = 0xFA24620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFromAvatarData"; using Fn = Fn_InitFromAvatarData; };
    ::System::Void InitFromAvatarData(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_INITFROMAVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_INITFROMAVATARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitFromCreateParams = ::System::Void (*)(void*, ::DLIBCMNBLGF*, ::ADILGMDJEJF*, const ::MethodInfo*);
    struct Hook_InitFromCreateParams { static constexpr ::std::uintptr_t rva = 0xFA1A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFromCreateParams"; using Fn = Fn_InitFromCreateParams; };
    ::System::Void InitFromCreateParams(::DLIBCMNBLGF* a1, ::ADILGMDJEJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_INITFROMCREATEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLIBCMNBLGF*, ::ADILGMDJEJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_INITFROMCREATEPARAMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::CharacterConfig*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::AvatarRowWrapperDeriveType, ::Il2CppList<::AGGHHCLPALK*>*, ::Il2CppList<::AGGHHCLPALK*>*, ::Il2CppList<::OECEIBFKDGD>*, ::Il2CppArray<::JGGNIOIBDBC*>*, ::NMBMHCNGCFG*, ::Il2CppDictionary<::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint>*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xFA25120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(::System::UInt32 a1, ::RPG::GameCore::CharacterConfig* a2, ::System::String* a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::Il2CppArray<::System::UInt32>* a7, ::System::UInt32 a8, ::System::UInt32 a9, ::System::UInt32 a10, ::System::Boolean a11, ::RPG::GameCore::AvatarRowWrapperDeriveType a12, ::Il2CppList<::AGGHHCLPALK*>* a13, ::Il2CppList<::AGGHHCLPALK*>* a14, ::Il2CppList<::OECEIBFKDGD>* a15, ::Il2CppArray<::JGGNIOIBDBC*>* a16, ::NMBMHCNGCFG* a17, ::Il2CppDictionary<::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint>* a18, ::RPG::GameCore::BattleGridFightAvatarData* a19, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::CharacterConfig*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::AvatarRowWrapperDeriveType, ::Il2CppList<::AGGHHCLPALK*>*, ::Il2CppList<::AGGHHCLPALK*>*, ::Il2CppList<::OECEIBFKDGD>*, ::Il2CppArray<::JGGNIOIBDBC*>*, ::NMBMHCNGCFG*, ::Il2CppDictionary<::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint>*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_INITDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, sdk_method_info);
    }
    using Fn_m_InitOverrideAIPaths = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitOverrideAIPaths { static constexpr ::std::uintptr_t rva = 0xFA27A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitOverrideAIPaths"; using Fn = Fn_m_InitOverrideAIPaths; };
    ::System::Void m_InitOverrideAIPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_INITOVERRIDEAIPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_INITOVERRIDEAIPATHS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillTreePointLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkillTreePointLevel { static constexpr ::std::uintptr_t rva = 0xFA28170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTreePointLevel"; using Fn = Fn_GetSkillTreePointLevel; };
    ::System::UInt32 GetSkillTreePointLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEPOINTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEPOINTLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasExRank = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckHasExRank { static constexpr ::std::uintptr_t rva = 0xFA28240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasExRank"; using Fn = Fn_CheckHasExRank; };
    ::System::Boolean CheckHasExRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_CHECKHASEXRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_CHECKHASEXRANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xFA28390u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::Il2CppObject* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Row() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xFA283A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Row(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_AvatarRow = ::RPG::GameCore::IAvatarCommonRowWrap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRow { static constexpr ::std::uintptr_t rva = 0xFA283E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarRow"; using Fn = Fn_get_AvatarRow; };
    ::RPG::GameCore::IAvatarCommonRowWrap* get_AvatarRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_AVATARROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarCommonRowWrap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_AVATARROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Json = ::RPG::GameCore::CharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Json { static constexpr ::std::uintptr_t rva = 0xFA283F0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_Json"; using Fn = Fn_get_Json; };
    ::RPG::GameCore::CharacterConfig* get_Json(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_JSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_JSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharacterConfig* CallVirtual_get_Json() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharacterConfig*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_SpecialRow = ::RPG::GameCore::SpecialAvatarRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialRow { static constexpr ::std::uintptr_t rva = 0xFA28400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SpecialRow"; using Fn = Fn_get_SpecialRow; };
    ::RPG::GameCore::SpecialAvatarRow* get_SpecialRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_SPECIALROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialAvatarRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_SPECIALROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SpecialAvatarRow* CallVirtual_get_SpecialRow() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SpecialAvatarRow*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PromotionRow = ::EOOCGPJPHEI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionRow { static constexpr ::std::uintptr_t rva = 0xFA28410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionRow"; using Fn = Fn_get_PromotionRow; };
    ::EOOCGPJPHEI* get_PromotionRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_PROMOTIONROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOOCGPJPHEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_PROMOTIONROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnhancedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedID { static constexpr ::std::uintptr_t rva = 0xFA28420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_EnhancedID"; using Fn = Fn_get_EnhancedID; };
    ::System::UInt32 get_EnhancedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_ENHANCEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_ENHANCEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EnhancedID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xFA28430u; static constexpr int slot = 55; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Rank() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_get_Promotion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Promotion { static constexpr ::std::uintptr_t rva = 0xFA28440u; static constexpr int slot = 56; static constexpr ::std::string_view name = "get_Promotion"; using Fn = Fn_get_Promotion; };
    ::System::UInt32 get_Promotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_PROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_PROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Promotion() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 56);
    }
    using Fn_get_EquipExtraRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipExtraRank { static constexpr ::std::uintptr_t rva = 0xFA28450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipExtraRank"; using Fn = Fn_get_EquipExtraRank; };
    ::System::UInt32 get_EquipExtraRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_EQUIPEXTRARANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_EQUIPEXTRARANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xFA28460u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ConfigID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_JsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonPath { static constexpr ::std::uintptr_t rva = 0xFA28590u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_JsonPath"; using Fn = Fn_get_JsonPath; };
    ::System::String* get_JsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_JSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_JSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_JsonPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_AIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIPath { static constexpr ::std::uintptr_t rva = 0xFA286E0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_AIPath"; using Fn = Fn_get_AIPath; };
    ::System::String* get_AIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_AIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_AIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_OverrideAIPaths = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideAIPaths { static constexpr ::std::uintptr_t rva = 0xFA28810u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_OverrideAIPaths"; using Fn = Fn_get_OverrideAIPaths; };
    ::Il2CppArray<::System::String*>* get_OverrideAIPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_OVERRIDEAIPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_OVERRIDEAIPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_OverrideAIPaths() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xFA28820u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_Rarity = ::RPG::GameCore::CombatPowerAvatarRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xFA28830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::CombatPowerAvatarRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CombatPowerAvatarRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillRowDatas = ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRowDatas { static constexpr ::std::uintptr_t rva = 0xFA28960u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_SkillRowDatas"; using Fn = Fn_get_SkillRowDatas; };
    ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* get_SkillRowDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_SKILLROWDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_SKILLROWDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* CallVirtual_get_SkillRowDatas() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_UltraSkillConfig = ::RPG::GameCore::AvatarUltraSkillConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillConfig { static constexpr ::std::uintptr_t rva = 0xFA28970u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_UltraSkillConfig"; using Fn = Fn_get_UltraSkillConfig; };
    ::RPG::GameCore::AvatarUltraSkillConfigRow* get_UltraSkillConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_ULTRASKILLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarUltraSkillConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_ULTRASKILLCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarUltraSkillConfigRow* CallVirtual_get_UltraSkillConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarUltraSkillConfigRow*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_UltraSkillType = ::RPG::GameCore::AvatarSpecialUltraType (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillType { static constexpr ::std::uintptr_t rva = 0xFA1D540u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_UltraSkillType"; using Fn = Fn_get_UltraSkillType; };
    ::RPG::GameCore::AvatarSpecialUltraType get_UltraSkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_ULTRASKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSpecialUltraType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_ULTRASKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarSpecialUltraType CallVirtual_get_UltraSkillType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarSpecialUltraType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_BattleEquipmentList = ::Il2CppArray<::JGGNIOIBDBC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEquipmentList { static constexpr ::std::uintptr_t rva = 0xFA28980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEquipmentList"; using Fn = Fn_get_BattleEquipmentList; };
    ::Il2CppArray<::JGGNIOIBDBC*>* get_BattleEquipmentList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_BATTLEEQUIPMENTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::JGGNIOIBDBC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_BATTLEEQUIPMENTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleRelicItemModule = ::NMBMHCNGCFG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleRelicItemModule { static constexpr ::std::uintptr_t rva = 0xFA28990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleRelicItemModule"; using Fn = Fn_get_BattleRelicItemModule; };
    ::NMBMHCNGCFG* get_BattleRelicItemModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_BATTLERELICITEMMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMBMHCNGCFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_BATTLERELICITEMMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xFA1D060u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::RPG::GameCore::FixPoint get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_MaxHP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_InitHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitHP { static constexpr ::std::uintptr_t rva = 0xFA289A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_InitHP"; using Fn = Fn_get_InitHP; };
    ::RPG::GameCore::FixPoint get_InitHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_INITHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_INITHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_InitHP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Attack = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attack { static constexpr ::std::uintptr_t rva = 0xFA1D5A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Attack"; using Fn = Fn_get_Attack; };
    ::RPG::GameCore::FixPoint get_Attack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_ATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_ATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_Attack() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Defence = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Defence { static constexpr ::std::uintptr_t rva = 0xFA1DA80u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Defence"; using Fn = Fn_get_Defence; };
    ::RPG::GameCore::FixPoint get_Defence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_DEFENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_DEFENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_Defence() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_Speed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0xFA1DF60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::RPG::GameCore::FixPoint get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_Speed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_CriticalChance = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CriticalChance { static constexpr ::std::uintptr_t rva = 0xFA1E440u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_CriticalChance"; using Fn = Fn_get_CriticalChance; };
    ::RPG::GameCore::FixPoint get_CriticalChance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_CRITICALCHANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_CRITICALCHANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_CriticalChance() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_CriticalDamage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CriticalDamage { static constexpr ::std::uintptr_t rva = 0xFA1E6B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_CriticalDamage"; using Fn = Fn_get_CriticalDamage; };
    ::RPG::GameCore::FixPoint get_CriticalDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_CRITICALDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_CRITICALDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_CriticalDamage() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_MinimumFatigueRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinimumFatigueRatio { static constexpr ::std::uintptr_t rva = 0xFA289B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_MinimumFatigueRatio"; using Fn = Fn_get_MinimumFatigueRatio; };
    ::RPG::GameCore::FixPoint get_MinimumFatigueRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_MINIMUMFATIGUERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_MINIMUMFATIGUERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_MinimumFatigueRatio() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_BaseAggro = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAggro { static constexpr ::std::uintptr_t rva = 0xFA28AE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_BaseAggro"; using Fn = Fn_get_BaseAggro; };
    ::RPG::GameCore::FixPoint get_BaseAggro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_BASEAGGRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_BASEAGGRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_BaseAggro() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_MaxStance = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStance { static constexpr ::std::uintptr_t rva = 0xFA28C10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_MaxStance"; using Fn = Fn_get_MaxStance; };
    ::RPG::GameCore::FixPoint get_MaxStance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_MAXSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_MAXSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_MaxStance() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_Resistance = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Resistance { static constexpr ::std::uintptr_t rva = 0xFA28C50u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Resistance"; using Fn = Fn_get_Resistance; };
    ::RPG::GameCore::FixPoint get_Resistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_RESISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_RESISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_Resistance() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_StatusProbability = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusProbability { static constexpr ::std::uintptr_t rva = 0xFA28C90u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_StatusProbability"; using Fn = Fn_get_StatusProbability; };
    ::RPG::GameCore::FixPoint get_StatusProbability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_STATUSPROBABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_STATUSPROBABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_StatusProbability() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_InitActionDelayRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitActionDelayRatio { static constexpr ::std::uintptr_t rva = 0xFA28CD0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_InitActionDelayRatio"; using Fn = Fn_get_InitActionDelayRatio; };
    ::RPG::GameCore::FixPoint get_InitActionDelayRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_INITACTIONDELAYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_INITACTIONDELAYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_InitActionDelayRatio() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xFA28D20u; static constexpr int slot = 43; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_get_CharacterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterName { static constexpr ::std::uintptr_t rva = 0xFA28D70u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_CharacterName"; using Fn = Fn_get_CharacterName; };
    ::RPG::Client::TextID get_CharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_CHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_CHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CharacterName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_get_Introduction = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Introduction { static constexpr ::std::uintptr_t rva = 0xFA28F00u; static constexpr int slot = 42; static constexpr ::std::string_view name = "get_Introduction"; using Fn = Fn_get_Introduction; };
    ::RPG::Client::TextID get_Introduction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_INTRODUCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_INTRODUCTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Introduction() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xFA28FB0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xFA29010u; static constexpr int slot = 45; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RoundIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_get_ActionIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionIconPath { static constexpr ::std::uintptr_t rva = 0xFA29070u; static constexpr int slot = 46; static constexpr ::std::string_view name = "get_ActionIconPath"; using Fn = Fn_get_ActionIconPath; };
    ::System::String* get_ActionIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_ACTIONICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_ACTIONICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ActionIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_get_SideAvatarHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SideAvatarHeadIconPath { static constexpr ::std::uintptr_t rva = 0xFA290D0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "get_SideAvatarHeadIconPath"; using Fn = Fn_get_SideAvatarHeadIconPath; };
    ::System::String* get_SideAvatarHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_SIDEAVATARHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_SIDEAVATARHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SideAvatarHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_get_WaitingAvatarHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingAvatarHeadIconPath { static constexpr ::std::uintptr_t rva = 0xFA29130u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_WaitingAvatarHeadIconPath"; using Fn = Fn_get_WaitingAvatarHeadIconPath; };
    ::System::String* get_WaitingAvatarHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_WAITINGAVATARHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_WAITINGAVATARHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_WaitingAvatarHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_get_AvatarSideIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarSideIconPath { static constexpr ::std::uintptr_t rva = 0xFA29190u; static constexpr int slot = 49; static constexpr ::std::string_view name = "get_AvatarSideIconPath"; using Fn = Fn_get_AvatarSideIconPath; };
    ::System::String* get_AvatarSideIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_AVATARSIDEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_AVATARSIDEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarSideIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_get_UltraSkillCutInPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillCutInPrefabPath { static constexpr ::std::uintptr_t rva = 0xFA291F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraSkillCutInPrefabPath"; using Fn = Fn_get_UltraSkillCutInPrefabPath; };
    ::System::String* get_UltraSkillCutInPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_ULTRASKILLCUTINPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_ULTRASKILLCUTINPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarMiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarMiniIconPath { static constexpr ::std::uintptr_t rva = 0xFA29250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarMiniIconPath"; using Fn = Fn_get_AvatarMiniIconPath; };
    ::System::String* get_AvatarMiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_AVATARMINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_AVATARMINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideDisplay = ::System::Void (*)(void*, ::PIOFBIDPBMI, const ::MethodInfo*);
    struct Hook_OverrideDisplay { static constexpr ::std::uintptr_t rva = 0xFA292A0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "OverrideDisplay"; using Fn = Fn_OverrideDisplay; };
    ::System::Void OverrideDisplay(::PIOFBIDPBMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_OVERRIDEDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIOFBIDPBMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_OVERRIDEDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OverrideDisplay(::PIOFBIDPBMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_get_NatureID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NatureID { static constexpr ::std::uintptr_t rva = 0xFA293A0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_NatureID"; using Fn = Fn_get_NatureID; };
    ::System::UInt32 get_NatureID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_NATUREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_NATUREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_NatureID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xFA294D0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_DamageType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_DamageTypeResistance = ::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageTypeResistance { static constexpr ::std::uintptr_t rva = 0xFA29610u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_DamageTypeResistance"; using Fn = Fn_get_DamageTypeResistance; };
    ::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* get_DamageTypeResistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_DAMAGETYPERESISTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_DAMAGETYPERESISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* CallVirtual_get_DamageTypeResistance() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_SPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPNeed { static constexpr ::std::uintptr_t rva = 0xFA29740u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_SPNeed"; using Fn = Fn_get_SPNeed; };
    ::RPG::GameCore::FixPoint get_SPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_SPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_SPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPNeed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_HaveActionDelay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveActionDelay { static constexpr ::std::uintptr_t rva = 0xFA29880u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_HaveActionDelay"; using Fn = Fn_get_HaveActionDelay; };
    ::System::Boolean get_HaveActionDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_HAVEACTIONDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_HAVEACTIONDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HaveActionDelay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_AvatarVOTag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarVOTag { static constexpr ::std::uintptr_t rva = 0xFA298E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AvatarVOTag"; using Fn = Fn_get_AvatarVOTag; };
    ::System::String* get_AvatarVOTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_AVATARVOTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_AVATARVOTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarVOTag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsAssistantAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAssistantAvatar { static constexpr ::std::uintptr_t rva = 0xFA29A10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsAssistantAvatar"; using Fn = Fn_get_IsAssistantAvatar; };
    ::System::Boolean get_IsAssistantAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_ISASSISTANTAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_ISASSISTANTAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAssistantAvatar() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OverrideData = ::System::Void (*)(void*, ::IDMGKNGKLDH, const ::MethodInfo*);
    struct Hook_OverrideData { static constexpr ::std::uintptr_t rva = 0xFA26A50u; static constexpr int slot = 51; static constexpr ::std::string_view name = "OverrideData"; using Fn = Fn_OverrideData; };
    ::System::Void OverrideData(::IDMGKNGKLDH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_OVERRIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDMGKNGKLDH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_OVERRIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OverrideData(::IDMGKNGKLDH a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_get_BaseTypeCollection = ::RPG::GameCore::AvatarBaseTypeCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseTypeCollection { static constexpr ::std::uintptr_t rva = 0xFA29A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_BaseTypeCollection"; using Fn = Fn_get_BaseTypeCollection; };
    ::RPG::GameCore::AvatarBaseTypeCollection* get_BaseTypeCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_BASETYPECOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarBaseTypeCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_BASETYPECOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarBaseTypeCollection* CallVirtual_get_BaseTypeCollection() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarBaseTypeCollection*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_BaseTypeCollection = ::System::Void (*)(void*, ::RPG::GameCore::AvatarBaseTypeCollection*, const ::MethodInfo*);
    struct Hook_set_BaseTypeCollection { static constexpr ::std::uintptr_t rva = 0xFA29A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseTypeCollection"; using Fn = Fn_set_BaseTypeCollection; };
    ::System::Void set_BaseTypeCollection(::RPG::GameCore::AvatarBaseTypeCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_SET_BASETYPECOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarBaseTypeCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_SET_BASETYPECOLLECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarBaseTypeMask = ::RPG::GameCore::AvatarBaseTypeMask (*)(void*, ::RPG::GameCore::AvatarBaseTypeKind, const ::MethodInfo*);
    struct Hook_GetAvatarBaseTypeMask { static constexpr ::std::uintptr_t rva = 0xFA29A40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetAvatarBaseTypeMask"; using Fn = Fn_GetAvatarBaseTypeMask; };
    ::RPG::GameCore::AvatarBaseTypeMask GetAvatarBaseTypeMask(::RPG::GameCore::AvatarBaseTypeKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETAVATARBASETYPEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarBaseTypeMask (*)(void*, ::RPG::GameCore::AvatarBaseTypeKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETAVATARBASETYPEMASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::AvatarBaseTypeMask CallVirtual_GetAvatarBaseTypeMask(::RPG::GameCore::AvatarBaseTypeKind a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarBaseTypeMask>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HasAvatarBaseType = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarBaseType, ::RPG::GameCore::AvatarBaseTypeKind, const ::MethodInfo*);
    struct Hook_HasAvatarBaseType { static constexpr ::std::uintptr_t rva = 0xFA21000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HasAvatarBaseType"; using Fn = Fn_HasAvatarBaseType; };
    ::System::Boolean HasAvatarBaseType(::RPG::GameCore::AvatarBaseType a1, ::RPG::GameCore::AvatarBaseTypeKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_HASAVATARBASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarBaseType, ::RPG::GameCore::AvatarBaseTypeKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_HASAVATARBASETYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasAvatarBaseType(::RPG::GameCore::AvatarBaseType a1, ::RPG::GameCore::AvatarBaseTypeKind a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xFA1F160u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_get_Avatar() {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_PreviewServantRowData = ::RPG::GameCore::ServantRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewServantRowData { static constexpr ::std::uintptr_t rva = 0xFA29AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewServantRowData"; using Fn = Fn_get_PreviewServantRowData; };
    ::RPG::GameCore::ServantRowData* get_PreviewServantRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GET_PREVIEWSERVANTROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ServantRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GET_PREVIEWSERVANTROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillRowData = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillRowData { static constexpr ::std::uintptr_t rva = 0xFA29CF0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "GetSkillRowData"; using Fn = Fn_GetSkillRowData; };
    ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETSKILLROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETSKILLROWDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::ICharacterSkillRowData* CallVirtual_GetSkillRowData(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ICharacterSkillRowData*>(reinterpret_cast<::Il2CppObject*>(this), 52, a1);
    }
    using Fn_GetSkillRowDataByName = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillRowDataByName { static constexpr ::std::uintptr_t rva = 0xFA29D40u; static constexpr int slot = 53; static constexpr ::std::string_view name = "GetSkillRowDataByName"; using Fn = Fn_GetSkillRowDataByName; };
    ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowDataByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETSKILLROWDATABYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETSKILLROWDATABYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::ICharacterSkillRowData* CallVirtual_GetSkillRowDataByName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ICharacterSkillRowData*>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
    using Fn_GetSkillRowDataByID = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkillRowDataByID { static constexpr ::std::uintptr_t rva = 0xFA29D90u; static constexpr int slot = 54; static constexpr ::std::string_view name = "GetSkillRowDataByID"; using Fn = Fn_GetSkillRowDataByID; };
    ::RPG::GameCore::ICharacterSkillRowData* GetSkillRowDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETSKILLROWDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETSKILLROWDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::ICharacterSkillRowData* CallVirtual_GetSkillRowDataByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ICharacterSkillRowData*>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_GetSkillTreeRowMap = ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AvatarSkillTreeRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillTreeRowMap { static constexpr ::std::uintptr_t rva = 0xFA20F10u; static constexpr int slot = 59; static constexpr ::std::string_view name = "GetSkillTreeRowMap"; using Fn = Fn_GetSkillTreeRowMap; };
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AvatarSkillTreeRow*>* GetSkillTreeRowMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEROWMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AvatarSkillTreeRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEROWMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AvatarSkillTreeRow*>* CallVirtual_GetSkillTreeRowMap() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AvatarSkillTreeRow*>*>(reinterpret_cast<::Il2CppObject*>(this), 59);
    }
    using Fn_GetRankRowMap = ::Il2CppDictionary<::RPG::GameCore::StringHash, ::RPG::GameCore::AvatarRankConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankRowMap { static constexpr ::std::uintptr_t rva = 0xFA20F60u; static constexpr int slot = 57; static constexpr ::std::string_view name = "GetRankRowMap"; using Fn = Fn_GetRankRowMap; };
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::RPG::GameCore::AvatarRankConfigRow*>* GetRankRowMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETRANKROWMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::StringHash, ::RPG::GameCore::AvatarRankConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETRANKROWMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::RPG::GameCore::AvatarRankConfigRow*>* CallVirtual_GetRankRowMap() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::RPG::GameCore::StringHash, ::RPG::GameCore::AvatarRankConfigRow*>*>(reinterpret_cast<::Il2CppObject*>(this), 57);
    }
    using Fn_GetExRankRowMap = ::Il2CppDictionary<::RPG::GameCore::StringHash, ::EIBJGIEGOML*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExRankRowMap { static constexpr ::std::uintptr_t rva = 0xFA20FB0u; static constexpr int slot = 58; static constexpr ::std::string_view name = "GetExRankRowMap"; using Fn = Fn_GetExRankRowMap; };
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::EIBJGIEGOML*>* GetExRankRowMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETEXRANKROWMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::StringHash, ::EIBJGIEGOML*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETEXRANKROWMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::EIBJGIEGOML*>* CallVirtual_GetExRankRowMap() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::RPG::GameCore::StringHash, ::EIBJGIEGOML*>*>(reinterpret_cast<::Il2CppObject*>(this), 58);
    }
    using Fn_GetSkillTreePropertyMap = ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillTreePropertyMap { static constexpr ::std::uintptr_t rva = 0xFA218C0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "GetSkillTreePropertyMap"; using Fn = Fn_GetSkillTreePropertyMap; };
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* GetSkillTreePropertyMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEPROPERTYMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEPROPERTYMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* CallVirtual_GetSkillTreePropertyMap() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 61);
    }
    using Fn_GetSkillTreeLevelMap = ::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillTreeLevelMap { static constexpr ::std::uintptr_t rva = 0xFA29DE0u; static constexpr int slot = 60; static constexpr ::std::string_view name = "GetSkillTreeLevelMap"; using Fn = Fn_GetSkillTreeLevelMap; };
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* GetSkillTreeLevelMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETSKILLTREELEVELMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETSKILLTREELEVELMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* CallVirtual_GetSkillTreeLevelMap() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::UInt32, ::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 60);
    }
    using Fn_GetSkillTreeRowByTriggerKey = ::RPG::GameCore::AvatarSkillTreeRow* (*)(void*, ::RPG::GameCore::AvatarSkillTreePointTriggerKey, const ::MethodInfo*);
    struct Hook_GetSkillTreeRowByTriggerKey { static constexpr ::std::uintptr_t rva = 0xFA21370u; static constexpr int slot = 62; static constexpr ::std::string_view name = "GetSkillTreeRowByTriggerKey"; using Fn = Fn_GetSkillTreeRowByTriggerKey; };
    ::RPG::GameCore::AvatarSkillTreeRow* GetSkillTreeRowByTriggerKey(::RPG::GameCore::AvatarSkillTreePointTriggerKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEROWBYTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkillTreeRow* (*)(void*, ::RPG::GameCore::AvatarSkillTreePointTriggerKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETSKILLTREEROWBYTRIGGERKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::AvatarSkillTreeRow* CallVirtual_GetSkillTreeRowByTriggerKey(::RPG::GameCore::AvatarSkillTreePointTriggerKey a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarSkillTreeRow*>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
    using Fn_GetRankConfigRowByTriggerKey = ::RPG::GameCore::AvatarRankConfigRow* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_GetRankConfigRowByTriggerKey { static constexpr ::std::uintptr_t rva = 0xFA214C0u; static constexpr int slot = 63; static constexpr ::std::string_view name = "GetRankConfigRowByTriggerKey"; using Fn = Fn_GetRankConfigRowByTriggerKey; };
    ::RPG::GameCore::AvatarRankConfigRow* GetRankConfigRowByTriggerKey(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETRANKCONFIGROWBYTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRankConfigRow* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETRANKCONFIGROWBYTRIGGERKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::AvatarRankConfigRow* CallVirtual_GetRankConfigRowByTriggerKey(::RPG::GameCore::StringHash a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarRankConfigRow*>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_GetExRankConfigRowByTriggerKey = ::EIBJGIEGOML* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_GetExRankConfigRowByTriggerKey { static constexpr ::std::uintptr_t rva = 0xFA29E30u; static constexpr int slot = 64; static constexpr ::std::string_view name = "GetExRankConfigRowByTriggerKey"; using Fn = Fn_GetExRankConfigRowByTriggerKey; };
    ::EIBJGIEGOML* GetExRankConfigRowByTriggerKey(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_GETEXRANKCONFIGROWBYTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIBJGIEGOML* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_GETEXRANKCONFIGROWBYTRIGGERKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EIBJGIEGOML* CallVirtual_GetExRankConfigRowByTriggerKey(::RPG::GameCore::StringHash a1) {
        return ::unitysdk::invoke_virtual<::EIBJGIEGOML*>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_m_SetupSkillList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_SetupSkillList { static constexpr ::std::uintptr_t rva = 0xFA26B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupSkillList"; using Fn = Fn_m_SetupSkillList; };
    ::System::Void m_SetupSkillList(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>* a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_SETUPSKILLLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_SETUPSKILLLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OverrideSkillHideInUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OverrideSkillHideInUI { static constexpr ::std::uintptr_t rva = 0xFA2A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OverrideSkillHideInUI"; using Fn = Fn_m_OverrideSkillHideInUI; };
    ::System::Void m_OverrideSkillHideInUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_OVERRIDESKILLHIDEINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_OVERRIDESKILLHIDEINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshShowExRankTag = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_RefreshShowExRankTag { static constexpr ::std::uintptr_t rva = 0xFA2AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshShowExRankTag"; using Fn = Fn_m_RefreshShowExRankTag; };
    ::System::Void m_RefreshShowExRankTag(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWDATA_REFRESHSHOWEXRANKTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWDATA_REFRESHSHOWEXRANKTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarRowData) == 0x160, "AvatarRowData size mismatch");
static_assert(offsetof(AvatarRowData, m_SpecialRow) == 0x10, "AvatarRowData.m_SpecialRow offset mismatch");
static_assert(offsetof(AvatarRowData, m_Json) == 0x18, "AvatarRowData.m_Json offset mismatch");
static_assert(offsetof(AvatarRowData, m_SkillRowDatas) == 0x20, "AvatarRowData.m_SkillRowDatas offset mismatch");
static_assert(offsetof(AvatarRowData, m_SkillTreeDataList) == 0x28, "AvatarRowData.m_SkillTreeDataList offset mismatch");
static_assert(offsetof(AvatarRowData, m_OverrideDisplay) == 0x30, "AvatarRowData.m_OverrideDisplay offset mismatch");
static_assert(offsetof(AvatarRowData, m_Avatar) == 0x98, "AvatarRowData.m_Avatar offset mismatch");
static_assert(offsetof(AvatarRowData, m_OverrideAIPaths) == 0xA0, "AvatarRowData.m_OverrideAIPaths offset mismatch");
static_assert(offsetof(AvatarRowData, m_SkillTreeSkillLevelMap) == 0xA8, "AvatarRowData.m_SkillTreeSkillLevelMap offset mismatch");
static_assert(offsetof(AvatarRowData, m_UltraSkillConfig) == 0xB0, "AvatarRowData.m_UltraSkillConfig offset mismatch");
static_assert(offsetof(AvatarRowData, m_BattleRelicItemModule) == 0xB8, "AvatarRowData.m_BattleRelicItemModule offset mismatch");
static_assert(offsetof(AvatarRowData, m_SkillChangeDataList) == 0xC0, "AvatarRowData.m_SkillChangeDataList offset mismatch");
static_assert(offsetof(AvatarRowData, m_ExRankConfigTriggerKeyMap) == 0xC8, "AvatarRowData.m_ExRankConfigTriggerKeyMap offset mismatch");
static_assert(offsetof(AvatarRowData, m_BaseTypeCollection_k_u_BackingField) == 0xD0, "AvatarRowData.m_BaseTypeCollection_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarRowData, m_Row) == 0xD8, "AvatarRowData.m_Row offset mismatch");
static_assert(offsetof(AvatarRowData, _plugin) == 0xE0, "AvatarRowData._plugin offset mismatch");
static_assert(offsetof(AvatarRowData, m_SkillTreeTriggerKeyMap) == 0xE8, "AvatarRowData.m_SkillTreeTriggerKeyMap offset mismatch");
static_assert(offsetof(AvatarRowData, m_ChangedSkillTreeDataList) == 0xF0, "AvatarRowData.m_ChangedSkillTreeDataList offset mismatch");
static_assert(offsetof(AvatarRowData, m_ENpcE07Config) == 0xF8, "AvatarRowData.m_ENpcE07Config offset mismatch");
static_assert(offsetof(AvatarRowData, m_PreviewServantRowData) == 0x100, "AvatarRowData.m_PreviewServantRowData offset mismatch");
static_assert(offsetof(AvatarRowData, m_BattleEquipmentList) == 0x108, "AvatarRowData.m_BattleEquipmentList offset mismatch");
static_assert(offsetof(AvatarRowData, m_SkillTreePropertyMap) == 0x110, "AvatarRowData.m_SkillTreePropertyMap offset mismatch");
static_assert(offsetof(AvatarRowData, m_RankConfigTriggerKeMap) == 0x118, "AvatarRowData.m_RankConfigTriggerKeMap offset mismatch");
static_assert(offsetof(AvatarRowData, m_PromotionRow) == 0x120, "AvatarRowData.m_PromotionRow offset mismatch");
static_assert(offsetof(AvatarRowData, m_OverrideData) == 0x128, "AvatarRowData.m_OverrideData offset mismatch");
static_assert(offsetof(AvatarRowData, m_EquipExtraRank) == 0x140, "AvatarRowData.m_EquipExtraRank offset mismatch");
static_assert(offsetof(AvatarRowData, m_EnhancedID) == 0x144, "AvatarRowData.m_EnhancedID offset mismatch");
static_assert(offsetof(AvatarRowData, m_Rank) == 0x148, "AvatarRowData.m_Rank offset mismatch");
static_assert(offsetof(AvatarRowData, m_Promotion) == 0x14C, "AvatarRowData.m_Promotion offset mismatch");
static_assert(offsetof(AvatarRowData, m_Level) == 0x150, "AvatarRowData.m_Level offset mismatch");
static_assert(offsetof(AvatarRowData, m_ExtraAvatarBaseType) == 0x154, "AvatarRowData.m_ExtraAvatarBaseType offset mismatch");
static_assert(offsetof(AvatarRowData, m_IsAssistantAvatar) == 0x158, "AvatarRowData.m_IsAssistantAvatar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
