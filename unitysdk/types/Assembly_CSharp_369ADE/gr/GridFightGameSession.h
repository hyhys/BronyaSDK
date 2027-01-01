#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightEntranceType.h"

#define RPG_CLIENT_GRIDFIGHTGAMESESSION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4CCBE0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_CURSESSION_OFFSET UNITYSDK_OFFSET(0xE4CCB00)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_INIT_OFFSET UNITYSDK_OFFSET(0xE4CD270)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TEAMREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE4CF030)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ITEMREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE4CF070)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TRAITREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE4CF0C0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNC_OFFSET UNITYSDK_OFFSET(0xE4CF110)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0xE4CF1E0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE4D1DE0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE4D1EF0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_STARTBATTLE_OFFSET UNITYSDK_OFFSET(0xE4D2BD0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_ENTERSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE4D2EF0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_REPLACESPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE4D3110)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_ONBATTLEFINISH_OFFSET UNITYSDK_OFFSET(0xE4D3210)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_CLEARBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xE4D2E90)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_CLEARBATTLEGAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xE4D1E90)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_ONSETTLEFINISH_OFFSET UNITYSDK_OFFSET(0xE4D32B0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_ONAVATARDATACHANGED_OFFSET UNITYSDK_OFFSET(0xE4D33A0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEBYSOURCE_OFFSET UNITYSDK_OFFSET(0xE4D25F0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_PROCESSUPDATEINFO_OFFSET UNITYSDK_OFFSET(0xE4D3430)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCITEMINFO_OFFSET UNITYSDK_OFFSET(0xE4D0900)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xE4D0970)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCROLESHOPINFO_OFFSET UNITYSDK_OFFSET(0xE4D0A30)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCGRIDINFO_OFFSET UNITYSDK_OFFSET(0xE4D0AB0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCTRAITINFO_OFFSET UNITYSDK_OFFSET(0xE4D0B20)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCSTAGEINFO_OFFSET UNITYSDK_OFFSET(0xE4D0BB0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCTUTORIALUNLOCKINFO_OFFSET UNITYSDK_OFFSET(0xE4D19E0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCCONTEXTVALUE_OFFSET UNITYSDK_OFFSET(0xE4D08A0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPRAYQUEST_OFFSET UNITYSDK_OFFSET(0xE4D1AB0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE4D1B10)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPETPAL_OFFSET UNITYSDK_OFFSET(0xE4D1B80)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPENDINGACTION_OFFSET UNITYSDK_OFFSET(0xE4D0E40)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPORTALINFO_OFFSET UNITYSDK_OFFSET(0xE4D0C20)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCAUGMENTINFO_OFFSET UNITYSDK_OFFSET(0xE4D0D60)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCBOUNUSINFO_OFFSET UNITYSDK_OFFSET(0xE4D0DD0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCDRAFTINFO_OFFSET UNITYSDK_OFFSET(0xE4D0C90)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCSTTINFO_OFFSET UNITYSDK_OFFSET(0xE4D0CE0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCMODIFIERINFO_OFFSET UNITYSDK_OFFSET(0xE4D1BF0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_INITROLEEFFECT_OFFSET UNITYSDK_OFFSET(0xE4D1D80)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEGRIDEFFECT_OFFSET UNITYSDK_OFFSET(0xE4D1C60)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATESOUNDEFFECT_OFFSET UNITYSDK_OFFSET(0xE4D1CC0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATETRAITBUFFEFFECT_OFFSET UNITYSDK_OFFSET(0xE4D1D20)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEROLEEFFECT_OFFSET UNITYSDK_OFFSET(0xE4D2AA0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEROLEPROPERTYMODIFIER_OFFSET UNITYSDK_OFFSET(0xE4D2B00)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_COMPAREWITHCURTEAM_OFFSET UNITYSDK_OFFSET(0xE4D61E0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_ADDSTARCHANGEDROLETOBATTLECHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xE4D7D10)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_ADDROLEIDCHANGEDROLETOBATTLECHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xE4D8AB0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_ADDEQUIPTOBATTLECHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xE4D8350)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_BUILDDISPLAYROLEFORNEWEQUIP_OFFSET UNITYSDK_OFFSET(0xE4D90F0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_INUPDATEPROCESS_OFFSET UNITYSDK_OFFSET(0xE4D94C0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_INUPDATEPROCESS_OFFSET UNITYSDK_OFFSET(0xE4D94D0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0xE4D94E0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_SEASONID_OFFSET UNITYSDK_OFFSET(0xE4D94F0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SESSIONSEASON_OFFSET UNITYSDK_OFFSET(0xE4D9500)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ENTRANCETYPE_OFFSET UNITYSDK_OFFSET(0xE4D9600)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_ENTRANCETYPE_OFFSET UNITYSDK_OFFSET(0xE4D9610)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_DIVISIONID_OFFSET UNITYSDK_OFFSET(0xE4D9620)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_DIVISIONID_OFFSET UNITYSDK_OFFSET(0xE4D9630)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALPROGRESSID_OFFSET UNITYSDK_OFFSET(0xE4D9640)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_TUTORIALPROGRESSID_OFFSET UNITYSDK_OFFSET(0xE4D9650)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_DIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xE4D9660)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISPROMOTION_OFFSET UNITYSDK_OFFSET(0xE4D9700)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SESSIONUID_OFFSET UNITYSDK_OFFSET(0xE4D98F0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_SESSIONUID_OFFSET UNITYSDK_OFFSET(0xE4D9900)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISOVERCHARGEMODE_OFFSET UNITYSDK_OFFSET(0xE4D9910)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_ISOVERCHARGEMODE_OFFSET UNITYSDK_OFFSET(0xE4D9920)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_CONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xE4D9930)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_CONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xE4D9940)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE4D9950)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISINITIALSYNCING_OFFSET UNITYSDK_OFFSET(0xE4D9B50)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_ISINITIALSYNCING_OFFSET UNITYSDK_OFFSET(0xE4D9B60)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_MODIFIER_OFFSET UNITYSDK_OFFSET(0xE4D9B70)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALUNLOCKDATA_OFFSET UNITYSDK_OFFSET(0xE4D9B80)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PENDINGSELECTION_OFFSET UNITYSDK_OFFSET(0xE4D9B90)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PREPPENDINGACTION_OFFSET UNITYSDK_OFFSET(0xE4D9BA0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PENDINGPRESENTATIONQUEUE_OFFSET UNITYSDK_OFFSET(0xE4D9BB0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ITEMINFO_OFFSET UNITYSDK_OFFSET(0xE4D9BC0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0xE4D9BD0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ROLESHOP_OFFSET UNITYSDK_OFFSET(0xE4D9BE0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_GAMETRAIT_OFFSET UNITYSDK_OFFSET(0xE4D9BF0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xE4D9C00)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xE4D9C10)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PORTAL_OFFSET UNITYSDK_OFFSET(0xE4D9C20)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BONUS_OFFSET UNITYSDK_OFFSET(0xE4D9C30)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_AUGMENT_OFFSET UNITYSDK_OFFSET(0xE4D9C40)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ORB_OFFSET UNITYSDK_OFFSET(0xE4D9C50)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BATTLESTT_OFFSET UNITYSDK_OFFSET(0xE4D9C60)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_CONTEXTVALUE_OFFSET UNITYSDK_OFFSET(0xE4D9C70)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TRACK_OFFSET UNITYSDK_OFFSET(0xE4D9C80)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALMANAGER_OFFSET UNITYSDK_OFFSET(0xE4D9C90)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALDATA_OFFSET UNITYSDK_OFFSET(0xE4D9B00)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ASSISTANT_OFFSET UNITYSDK_OFFSET(0xE4D9CA0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PRAYQUESTS_OFFSET UNITYSDK_OFFSET(0xE4D9CB0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE4D9CC0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PETPAL_OFFSET UNITYSDK_OFFSET(0xE4D9CD0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BATTLERESULT_OFFSET UNITYSDK_OFFSET(0xE4D9CE0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_BATTLERESULT_OFFSET UNITYSDK_OFFSET(0xE4D9CF0)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SETTLERESULT_OFFSET UNITYSDK_OFFSET(0xE4D9D00)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_SETTLERESULT_OFFSET UNITYSDK_OFFSET(0xE4D9D10)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_WAITMANUALQUITESETTLE_OFFSET UNITYSDK_OFFSET(0xE4D9D20)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_WAITMANUALQUITESETTLE_OFFSET UNITYSDK_OFFSET(0xE4D9D30)
#define RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BATTLEGAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xE4D9D40)

namespace RPG::Client {
namespace offsets {
struct GridFightGameSession_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67600u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Modifier_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TutorialManager_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SpotLight_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Augment_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RoleShop_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SettleResult_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BattleStt_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PetPal_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TutorialUnlockData_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_GridFightBattleGameContext = 0x58u;
    static constexpr ::std::size_t kField_m_PrepPendingAction_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Orb_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Team_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_PendingPresentationQueue_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_GameEventData = 0x80u;
    static constexpr ::std::size_t kField_m_Track_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_Bonus_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_BattleResult_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_ContextData_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_Stage_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_ContextValue_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_ItemInfo_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_PendingSelection_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_Player_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_Assistant_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_PrayQuests_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_Portal_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_GameTrait_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_UpdateSummary = 0xF0u;
    static constexpr ::std::size_t kField_m_SeasonID_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_SessionUID_k_u_BackingField = 0xFCu;
    static constexpr ::std::size_t kField_m_EntranceType_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_m_TutorialProgressID_k_u_BackingField = 0x104u;
    static constexpr ::std::size_t kField_m_DivisionID_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_WaitManualQuiteSettle_k_u_BackingField = 0x10Cu;
    static constexpr ::std::size_t kField_m_IsOverChargeMode_k_u_BackingField = 0x10Du;
    static constexpr ::std::size_t kField_m_IsInitialSyncing_k_u_BackingField = 0x10Eu;
    static constexpr ::std::size_t kField_m_InUpdateProcess_k_u_BackingField = 0x10Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4CCBE0u;
    static constexpr ::std::uintptr_t kRva_get_CurSession = 0xE4CCB00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE4CD270u;
    static constexpr ::std::uintptr_t kRva_get_TeamRepository = 0xE4CF030u;
    static constexpr int kSlot_get_TeamRepository = 4;
    static constexpr ::std::uintptr_t kRva_get_ItemRepository = 0xE4CF070u;
    static constexpr int kSlot_get_ItemRepository = 5;
    static constexpr ::std::uintptr_t kRva_get_TraitRepository = 0xE4CF0C0u;
    static constexpr int kSlot_get_TraitRepository = 6;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE4CF110u;
    static constexpr ::std::uintptr_t kRva_m_SyncInternal = 0xE4CF1E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE4D1DE0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE4D1EF0u;
    static constexpr ::std::uintptr_t kRva_StartBattle = 0xE4D2BD0u;
    static constexpr ::std::uintptr_t kRva_EnterSpotLight = 0xE4D2EF0u;
    static constexpr ::std::uintptr_t kRva_ReplaceSpotLight = 0xE4D3110u;
    static constexpr ::std::uintptr_t kRva_OnBattleFinish = 0xE4D3210u;
    static constexpr ::std::uintptr_t kRva_ClearBattleResult = 0xE4D2E90u;
    static constexpr ::std::uintptr_t kRva_ClearBattleGameContext = 0xE4D1E90u;
    static constexpr ::std::uintptr_t kRva_OnSettleFinish = 0xE4D32B0u;
    static constexpr ::std::uintptr_t kRva_OnAvatarDataChanged = 0xE4D33A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBySource = 0xE4D25F0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessUpdateInfo = 0xE4D3430u;
    static constexpr ::std::uintptr_t kRva_m_SyncItemInfo = 0xE4D0900u;
    static constexpr ::std::uintptr_t kRva_m_SyncPlayerInfo = 0xE4D0970u;
    static constexpr ::std::uintptr_t kRva_m_SyncRoleShopInfo = 0xE4D0A30u;
    static constexpr ::std::uintptr_t kRva_m_SyncGridInfo = 0xE4D0AB0u;
    static constexpr ::std::uintptr_t kRva_m_SyncTraitInfo = 0xE4D0B20u;
    static constexpr ::std::uintptr_t kRva_m_SyncStageInfo = 0xE4D0BB0u;
    static constexpr ::std::uintptr_t kRva_m_SyncTutorialUnlockInfo = 0xE4D19E0u;
    static constexpr ::std::uintptr_t kRva_m_SyncContextValue = 0xE4D08A0u;
    static constexpr ::std::uintptr_t kRva_m_SyncPrayQuest = 0xE4D1AB0u;
    static constexpr ::std::uintptr_t kRva_m_SyncSpotLight = 0xE4D1B10u;
    static constexpr ::std::uintptr_t kRva_m_SyncPetPal = 0xE4D1B80u;
    static constexpr ::std::uintptr_t kRva_m_SyncPendingAction = 0xE4D0E40u;
    static constexpr ::std::uintptr_t kRva_m_SyncPortalInfo = 0xE4D0C20u;
    static constexpr ::std::uintptr_t kRva_m_SyncAugmentInfo = 0xE4D0D60u;
    static constexpr ::std::uintptr_t kRva_m_SyncBounusInfo = 0xE4D0DD0u;
    static constexpr ::std::uintptr_t kRva_m_SyncDraftInfo = 0xE4D0C90u;
    static constexpr ::std::uintptr_t kRva_m_SyncSttInfo = 0xE4D0CE0u;
    static constexpr ::std::uintptr_t kRva_m_SyncModifierInfo = 0xE4D1BF0u;
    static constexpr ::std::uintptr_t kRva_m_InitRoleEffect = 0xE4D1D80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGridEffect = 0xE4D1C60u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSoundEffect = 0xE4D1CC0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTraitBuffEffect = 0xE4D1D20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRoleEffect = 0xE4D2AA0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRolePropertyModifier = 0xE4D2B00u;
    static constexpr ::std::uintptr_t kRva_CompareWithCurTeam = 0xE4D61E0u;
    static constexpr ::std::uintptr_t kRva_m_AddStarChangedRoleToBattleChangeEvent = 0xE4D7D10u;
    static constexpr ::std::uintptr_t kRva_m_AddRoleIDChangedRoleToBattleChangeEvent = 0xE4D8AB0u;
    static constexpr ::std::uintptr_t kRva_m_AddEquipToBattleChangeEvent = 0xE4D8350u;
    static constexpr ::std::uintptr_t kRva_m_BuildDisplayRoleForNewEquip = 0xE4D90F0u;
    static constexpr ::std::uintptr_t kRva_get_InUpdateProcess = 0xE4D94C0u;
    static constexpr ::std::uintptr_t kRva_set_InUpdateProcess = 0xE4D94D0u;
    static constexpr ::std::uintptr_t kRva_get_SeasonID = 0xE4D94E0u;
    static constexpr ::std::uintptr_t kRva_set_SeasonID = 0xE4D94F0u;
    static constexpr ::std::uintptr_t kRva_get_SessionSeason = 0xE4D9500u;
    static constexpr ::std::uintptr_t kRva_get_EntranceType = 0xE4D9600u;
    static constexpr ::std::uintptr_t kRva_set_EntranceType = 0xE4D9610u;
    static constexpr ::std::uintptr_t kRva_get_DivisionID = 0xE4D9620u;
    static constexpr ::std::uintptr_t kRva_set_DivisionID = 0xE4D9630u;
    static constexpr ::std::uintptr_t kRva_get_TutorialProgressID = 0xE4D9640u;
    static constexpr ::std::uintptr_t kRva_set_TutorialProgressID = 0xE4D9650u;
    static constexpr ::std::uintptr_t kRva_get_DivisionLevel = 0xE4D9660u;
    static constexpr ::std::uintptr_t kRva_get_IsPromotion = 0xE4D9700u;
    static constexpr ::std::uintptr_t kRva_get_SessionUID = 0xE4D98F0u;
    static constexpr ::std::uintptr_t kRva_set_SessionUID = 0xE4D9900u;
    static constexpr ::std::uintptr_t kRva_get_IsOverChargeMode = 0xE4D9910u;
    static constexpr ::std::uintptr_t kRva_set_IsOverChargeMode = 0xE4D9920u;
    static constexpr ::std::uintptr_t kRva_get_ContextData = 0xE4D9930u;
    static constexpr ::std::uintptr_t kRva_set_ContextData = 0xE4D9940u;
    static constexpr ::std::uintptr_t kRva_get_IsTutorial = 0xE4D9950u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialSyncing = 0xE4D9B50u;
    static constexpr ::std::uintptr_t kRva_set_IsInitialSyncing = 0xE4D9B60u;
    static constexpr ::std::uintptr_t kRva_get_Modifier = 0xE4D9B70u;
    static constexpr ::std::uintptr_t kRva_get_TutorialUnlockData = 0xE4D9B80u;
    static constexpr ::std::uintptr_t kRva_get_PendingSelection = 0xE4D9B90u;
    static constexpr ::std::uintptr_t kRva_get_PrepPendingAction = 0xE4D9BA0u;
    static constexpr ::std::uintptr_t kRva_get_PendingPresentationQueue = 0xE4D9BB0u;
    static constexpr ::std::uintptr_t kRva_get_ItemInfo = 0xE4D9BC0u;
    static constexpr ::std::uintptr_t kRva_get_Player = 0xE4D9BD0u;
    static constexpr ::std::uintptr_t kRva_get_RoleShop = 0xE4D9BE0u;
    static constexpr ::std::uintptr_t kRva_get_GameTrait = 0xE4D9BF0u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xE4D9C00u;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0xE4D9C10u;
    static constexpr ::std::uintptr_t kRva_get_Portal = 0xE4D9C20u;
    static constexpr ::std::uintptr_t kRva_get_Bonus = 0xE4D9C30u;
    static constexpr ::std::uintptr_t kRva_get_Augment = 0xE4D9C40u;
    static constexpr ::std::uintptr_t kRva_get_Orb = 0xE4D9C50u;
    static constexpr ::std::uintptr_t kRva_get_BattleStt = 0xE4D9C60u;
    static constexpr ::std::uintptr_t kRva_get_ContextValue = 0xE4D9C70u;
    static constexpr ::std::uintptr_t kRva_get_Track = 0xE4D9C80u;
    static constexpr ::std::uintptr_t kRva_get_TutorialManager = 0xE4D9C90u;
    static constexpr ::std::uintptr_t kRva_get_TutorialData = 0xE4D9B00u;
    static constexpr ::std::uintptr_t kRva_get_Assistant = 0xE4D9CA0u;
    static constexpr ::std::uintptr_t kRva_get_PrayQuests = 0xE4D9CB0u;
    static constexpr ::std::uintptr_t kRva_get_SpotLight = 0xE4D9CC0u;
    static constexpr ::std::uintptr_t kRva_get_PetPal = 0xE4D9CD0u;
    static constexpr ::std::uintptr_t kRva_get_BattleResult = 0xE4D9CE0u;
    static constexpr ::std::uintptr_t kRva_set_BattleResult = 0xE4D9CF0u;
    static constexpr ::std::uintptr_t kRva_get_SettleResult = 0xE4D9D00u;
    static constexpr ::std::uintptr_t kRva_set_SettleResult = 0xE4D9D10u;
    static constexpr ::std::uintptr_t kRva_get_WaitManualQuiteSettle = 0xE4D9D20u;
    static constexpr ::std::uintptr_t kRva_set_WaitManualQuiteSettle = 0xE4D9D30u;
    static constexpr ::std::uintptr_t kRva_get_BattleGameContext = 0xE4D9D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameSession_TypeDefinitionIndex = 67600u;
#pragma pack(push, 1)
class GridFightGameSession : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightGameSession__u_u_c;
    using u_u_c_u_22_1 = ::RPG::Client::GridFightGameSession__u_u_c_u_22_1;
    using u_u_c_u_DisplayClass49_0 = ::RPG::Client::GridFightGameSession__u_u_c_u_DisplayClass49_0;
    using u_u_c_u_DisplayClass49_1 = ::RPG::Client::GridFightGameSession__u_u_c_u_DisplayClass49_1;
    using u_u_c_u_DisplayClass50_0 = ::RPG::Client::GridFightGameSession__u_u_c_u_DisplayClass50_0;
    using u_u_c_u_DisplayClass51_0 = ::RPG::Client::GridFightGameSession__u_u_c_u_DisplayClass51_0;
    ::RPG::Client::GridFightModifierInfo* m_Modifier_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightTutorialManager* m_TutorialManager_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightSpotLightManager* m_SpotLight_k_u_BackingField; // 0x20
    ::RPG::Client::GridFightAugmentInfo* m_Augment_k_u_BackingField; // 0x28
    ::RPG::Client::GridFightRoleShop* m_RoleShop_k_u_BackingField; // 0x30
    ::RPG::Client::GridFightSettleResultInfo* m_SettleResult_k_u_BackingField; // 0x38
    ::RPG::Client::GridFightBattleSttInfo* m_BattleStt_k_u_BackingField; // 0x40
    ::RPG::Client::GridFightPetPalEffectRepository* m_PetPal_k_u_BackingField; // 0x48
    ::CMCJGOBHEMN* m_TutorialUnlockData_k_u_BackingField; // 0x50
    ::RPG::Client::GridFightBattleGameContext* m_GridFightBattleGameContext; // 0x58
    ::RPG::Client::GridFightPendingActionManager* m_PrepPendingAction_k_u_BackingField; // 0x60
    ::RPG::Client::GridFightOrbServerData* m_Orb_k_u_BackingField; // 0x68
    ::RPG::Client::GridFightTeam* m_Team_k_u_BackingField; // 0x70
    ::RPG::Client::GridFightPendingPresentationQueue* m_PendingPresentationQueue_k_u_BackingField; // 0x78
    ::RPG::Client::GridFightGameEventData* m_GameEventData; // 0x80
    ::RPG::Client::GridFightTrack* m_Track_k_u_BackingField; // 0x88
    ::RPG::Client::GridFightBonusServerData* m_Bonus_k_u_BackingField; // 0x90
    ::RPG::Client::GridFightBattleResultInfo* m_BattleResult_k_u_BackingField; // 0x98
    ::CLFABOEKMJI* m_ContextData_k_u_BackingField; // 0xA0
    ::RPG::Client::GridFightStage* m_Stage_k_u_BackingField; // 0xA8
    ::RPG::Client::GridFightContextValue* m_ContextValue_k_u_BackingField; // 0xB0
    ::RPG::Client::GridFightItemInfo* m_ItemInfo_k_u_BackingField; // 0xB8
    ::RPG::Client::GridFightPendingSelection* m_PendingSelection_k_u_BackingField; // 0xC0
    ::RPG::Client::GridFightPlayer* m_Player_k_u_BackingField; // 0xC8
    ::RPG::Client::GridFightAssistant* m_Assistant_k_u_BackingField; // 0xD0
    ::RPG::Client::GridFightPrayQuestManager* m_PrayQuests_k_u_BackingField; // 0xD8
    ::RPG::Client::GridFightPortalServerData* m_Portal_k_u_BackingField; // 0xE0
    ::RPG::Client::GridFightGameTrait* m_GameTrait_k_u_BackingField; // 0xE8
    ::NDGFICEEICD* m_UpdateSummary; // 0xF0
    ::System::UInt32 m_SeasonID_k_u_BackingField; // 0xF8
    ::System::UInt32 m_SessionUID_k_u_BackingField; // 0xFC
    ::RPG::Client::GridFightEntranceType m_EntranceType_k_u_BackingField; // 0x100
    ::System::UInt32 m_TutorialProgressID_k_u_BackingField; // 0x104
    ::System::UInt32 m_DivisionID_k_u_BackingField; // 0x108
    ::System::Boolean m_WaitManualQuiteSettle_k_u_BackingField; // 0x10C
    ::System::Boolean m_IsOverChargeMode_k_u_BackingField; // 0x10D
    ::System::Boolean m_IsInitialSyncing_k_u_BackingField; // 0x10E
    ::System::Boolean m_InUpdateProcess_k_u_BackingField; // 0x10F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4CCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurSession = ::RPG::Client::GridFightGameSession* (*)(const ::MethodInfo*);
    struct Hook_get_CurSession { static constexpr ::std::uintptr_t rva = 0xE4CCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSession"; using Fn = Fn_get_CurSession; };
    static ::RPG::Client::GridFightGameSession* get_CurSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_CURSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameSession* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_CURSESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE4CD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamRepository = ::HEJJDLPNKMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamRepository { static constexpr ::std::uintptr_t rva = 0xE4CF030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TeamRepository"; using Fn = Fn_get_TeamRepository; };
    ::HEJJDLPNKMH* get_TeamRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TEAMREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEJJDLPNKMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TEAMREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEJJDLPNKMH* CallVirtual_get_TeamRepository() {
        return ::unitysdk::invoke_virtual<::HEJJDLPNKMH*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ItemRepository = ::HAGHIKLEKGO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRepository { static constexpr ::std::uintptr_t rva = 0xE4CF070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ItemRepository"; using Fn = Fn_get_ItemRepository; };
    ::HAGHIKLEKGO* get_ItemRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ITEMREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAGHIKLEKGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ITEMREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HAGHIKLEKGO* CallVirtual_get_ItemRepository() {
        return ::unitysdk::invoke_virtual<::HAGHIKLEKGO*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TraitRepository = ::OBDNIEDPENN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitRepository { static constexpr ::std::uintptr_t rva = 0xE4CF0C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TraitRepository"; using Fn = Fn_get_TraitRepository; };
    ::OBDNIEDPENN* get_TraitRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TRAITREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBDNIEDPENN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TRAITREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OBDNIEDPENN* CallVirtual_get_TraitRepository() {
        return ::unitysdk::invoke_virtual<::OBDNIEDPENN*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MPIMAEMCEFH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE4CF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MPIMAEMCEFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPIMAEMCEFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncInternal = ::System::Void (*)(void*, ::MPIMAEMCEFH*, const ::MethodInfo*);
    struct Hook_m_SyncInternal { static constexpr ::std::uintptr_t rva = 0xE4CF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncInternal"; using Fn = Fn_m_SyncInternal; };
    ::System::Void m_SyncInternal(::MPIMAEMCEFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPIMAEMCEFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE4D1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::OILCMCPNBEO*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE4D1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::OILCMCPNBEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OILCMCPNBEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartBattle { static constexpr ::std::uintptr_t rva = 0xE4D2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBattle"; using Fn = Fn_StartBattle; };
    ::System::Void StartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_STARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_STARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterSpotLight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterSpotLight { static constexpr ::std::uintptr_t rva = 0xE4D2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterSpotLight"; using Fn = Fn_EnterSpotLight; };
    ::System::Void EnterSpotLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_ENTERSPOTLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_ENTERSPOTLIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReplaceSpotLight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReplaceSpotLight { static constexpr ::std::uintptr_t rva = 0xE4D3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceSpotLight"; using Fn = Fn_ReplaceSpotLight; };
    ::System::Void ReplaceSpotLight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_REPLACESPOTLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_REPLACESPOTLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBattleFinish = ::System::Void (*)(void*, ::ELDJBEKOLHB*, const ::MethodInfo*);
    struct Hook_OnBattleFinish { static constexpr ::std::uintptr_t rva = 0xE4D3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleFinish"; using Fn = Fn_OnBattleFinish; };
    ::System::Void OnBattleFinish(::ELDJBEKOLHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_ONBATTLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELDJBEKOLHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_ONBATTLEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearBattleResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBattleResult { static constexpr ::std::uintptr_t rva = 0xE4D2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBattleResult"; using Fn = Fn_ClearBattleResult; };
    ::System::Void ClearBattleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_CLEARBATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_CLEARBATTLERESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearBattleGameContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBattleGameContext { static constexpr ::std::uintptr_t rva = 0xE4D1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBattleGameContext"; using Fn = Fn_ClearBattleGameContext; };
    ::System::Void ClearBattleGameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_CLEARBATTLEGAMECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_CLEARBATTLEGAMECONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSettleFinish = ::System::Void (*)(void*, ::OLPFMPIKIPK*, const ::MethodInfo*);
    struct Hook_OnSettleFinish { static constexpr ::std::uintptr_t rva = 0xE4D32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSettleFinish"; using Fn = Fn_OnSettleFinish; };
    ::System::Void OnSettleFinish(::OLPFMPIKIPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_ONSETTLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLPFMPIKIPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_ONSETTLEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAvatarDataChanged = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnAvatarDataChanged { static constexpr ::std::uintptr_t rva = 0xE4D33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAvatarDataChanged"; using Fn = Fn_OnAvatarDataChanged; };
    ::System::Void OnAvatarDataChanged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_ONAVATARDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_ONAVATARDATACHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateBySource = ::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*);
    struct Hook_m_UpdateBySource { static constexpr ::std::uintptr_t rva = 0xE4D25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBySource"; using Fn = Fn_m_UpdateBySource; };
    ::System::Void m_UpdateBySource(::ABPLALCHNFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEBYSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEBYSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessUpdateInfo = ::System::Void (*)(void*, ::KFNCAIHIHCM*, const ::MethodInfo*);
    struct Hook_m_ProcessUpdateInfo { static constexpr ::std::uintptr_t rva = 0xE4D3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessUpdateInfo"; using Fn = Fn_m_ProcessUpdateInfo; };
    ::System::Void m_ProcessUpdateInfo(::KFNCAIHIHCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_PROCESSUPDATEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFNCAIHIHCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_PROCESSUPDATEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncItemInfo = ::System::Void (*)(void*, ::CONONEALNOF*, const ::MethodInfo*);
    struct Hook_m_SyncItemInfo { static constexpr ::std::uintptr_t rva = 0xE4D0900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncItemInfo"; using Fn = Fn_m_SyncItemInfo; };
    ::System::Void m_SyncItemInfo(::CONONEALNOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCITEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CONONEALNOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCITEMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncPlayerInfo = ::System::Void (*)(void*, ::NIHNGPKHEPC*, const ::MethodInfo*);
    struct Hook_m_SyncPlayerInfo { static constexpr ::std::uintptr_t rva = 0xE4D0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPlayerInfo"; using Fn = Fn_m_SyncPlayerInfo; };
    ::System::Void m_SyncPlayerInfo(::NIHNGPKHEPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIHNGPKHEPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPLAYERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRoleShopInfo = ::System::Void (*)(void*, ::POCJDMMANBM*, const ::MethodInfo*);
    struct Hook_m_SyncRoleShopInfo { static constexpr ::std::uintptr_t rva = 0xE4D0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRoleShopInfo"; using Fn = Fn_m_SyncRoleShopInfo; };
    ::System::Void m_SyncRoleShopInfo(::POCJDMMANBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCROLESHOPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POCJDMMANBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCROLESHOPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGridInfo = ::System::Void (*)(void*, ::HKFECLCHBFJ*, const ::MethodInfo*);
    struct Hook_m_SyncGridInfo { static constexpr ::std::uintptr_t rva = 0xE4D0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGridInfo"; using Fn = Fn_m_SyncGridInfo; };
    ::System::Void m_SyncGridInfo(::HKFECLCHBFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCGRIDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKFECLCHBFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCGRIDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncTraitInfo = ::System::Void (*)(void*, ::FFOGFOBHDEK*, const ::MethodInfo*);
    struct Hook_m_SyncTraitInfo { static constexpr ::std::uintptr_t rva = 0xE4D0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTraitInfo"; using Fn = Fn_m_SyncTraitInfo; };
    ::System::Void m_SyncTraitInfo(::FFOGFOBHDEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCTRAITINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFOGFOBHDEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCTRAITINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncStageInfo = ::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*);
    struct Hook_m_SyncStageInfo { static constexpr ::std::uintptr_t rva = 0xE4D0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStageInfo"; using Fn = Fn_m_SyncStageInfo; };
    ::System::Void m_SyncStageInfo(::BEEFLEJAOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCSTAGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCSTAGEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncTutorialUnlockInfo = ::System::Void (*)(void*, ::NIHNGPKHEPC*, const ::MethodInfo*);
    struct Hook_m_SyncTutorialUnlockInfo { static constexpr ::std::uintptr_t rva = 0xE4D19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTutorialUnlockInfo"; using Fn = Fn_m_SyncTutorialUnlockInfo; };
    ::System::Void m_SyncTutorialUnlockInfo(::NIHNGPKHEPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCTUTORIALUNLOCKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIHNGPKHEPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCTUTORIALUNLOCKINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncContextValue = ::System::Void (*)(void*, ::FIIJNPBFJBG*, const ::MethodInfo*);
    struct Hook_m_SyncContextValue { static constexpr ::std::uintptr_t rva = 0xE4D08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncContextValue"; using Fn = Fn_m_SyncContextValue; };
    ::System::Void m_SyncContextValue(::FIIJNPBFJBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCCONTEXTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIIJNPBFJBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCCONTEXTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncPrayQuest = ::System::Void (*)(void*, ::MCNFDKKKABH*, const ::MethodInfo*);
    struct Hook_m_SyncPrayQuest { static constexpr ::std::uintptr_t rva = 0xE4D1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPrayQuest"; using Fn = Fn_m_SyncPrayQuest; };
    ::System::Void m_SyncPrayQuest(::MCNFDKKKABH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPRAYQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCNFDKKKABH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPRAYQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncSpotLight = ::System::Void (*)(void*, ::GNOBLNOCEHA*, const ::MethodInfo*);
    struct Hook_m_SyncSpotLight { static constexpr ::std::uintptr_t rva = 0xE4D1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSpotLight"; using Fn = Fn_m_SyncSpotLight; };
    ::System::Void m_SyncSpotLight(::GNOBLNOCEHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCSPOTLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNOBLNOCEHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCSPOTLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncPetPal = ::System::Void (*)(void*, ::FBKIFPOEGGO*, const ::MethodInfo*);
    struct Hook_m_SyncPetPal { static constexpr ::std::uintptr_t rva = 0xE4D1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPetPal"; using Fn = Fn_m_SyncPetPal; };
    ::System::Void m_SyncPetPal(::FBKIFPOEGGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPETPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBKIFPOEGGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPETPAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncPendingAction = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_m_SyncPendingAction { static constexpr ::std::uintptr_t rva = 0xE4D0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPendingAction"; using Fn = Fn_m_SyncPendingAction; };
    ::System::Void m_SyncPendingAction(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPENDINGACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPENDINGACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncPortalInfo = ::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*);
    struct Hook_m_SyncPortalInfo { static constexpr ::std::uintptr_t rva = 0xE4D0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPortalInfo"; using Fn = Fn_m_SyncPortalInfo; };
    ::System::Void m_SyncPortalInfo(::BEEFLEJAOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPORTALINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCPORTALINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAugmentInfo = ::System::Void (*)(void*, ::KGFNICBCMOA*, const ::MethodInfo*);
    struct Hook_m_SyncAugmentInfo { static constexpr ::std::uintptr_t rva = 0xE4D0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAugmentInfo"; using Fn = Fn_m_SyncAugmentInfo; };
    ::System::Void m_SyncAugmentInfo(::KGFNICBCMOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCAUGMENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGFNICBCMOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCAUGMENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncBounusInfo = ::System::Void (*)(void*, ::DBONCGFHHDN*, const ::MethodInfo*);
    struct Hook_m_SyncBounusInfo { static constexpr ::std::uintptr_t rva = 0xE4D0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncBounusInfo"; using Fn = Fn_m_SyncBounusInfo; };
    ::System::Void m_SyncBounusInfo(::DBONCGFHHDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCBOUNUSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBONCGFHHDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCBOUNUSINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncDraftInfo = ::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*);
    struct Hook_m_SyncDraftInfo { static constexpr ::std::uintptr_t rva = 0xE4D0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncDraftInfo"; using Fn = Fn_m_SyncDraftInfo; };
    ::System::Void m_SyncDraftInfo(::BEEFLEJAOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCDRAFTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCDRAFTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncSttInfo = ::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*);
    struct Hook_m_SyncSttInfo { static constexpr ::std::uintptr_t rva = 0xE4D0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSttInfo"; using Fn = Fn_m_SyncSttInfo; };
    ::System::Void m_SyncSttInfo(::BEEFLEJAOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCSTTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCSTTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncModifierInfo = ::System::Void (*)(void*, ::HKDACEAEDDE*, const ::MethodInfo*);
    struct Hook_m_SyncModifierInfo { static constexpr ::std::uintptr_t rva = 0xE4D1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncModifierInfo"; using Fn = Fn_m_SyncModifierInfo; };
    ::System::Void m_SyncModifierInfo(::HKDACEAEDDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCMODIFIERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKDACEAEDDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SYNCMODIFIERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRoleEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRoleEffect { static constexpr ::std::uintptr_t rva = 0xE4D1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRoleEffect"; using Fn = Fn_m_InitRoleEffect; };
    ::System::Void m_InitRoleEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_INITROLEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_INITROLEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateGridEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateGridEffect { static constexpr ::std::uintptr_t rva = 0xE4D1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGridEffect"; using Fn = Fn_m_UpdateGridEffect; };
    ::System::Void m_UpdateGridEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEGRIDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEGRIDEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSoundEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSoundEffect { static constexpr ::std::uintptr_t rva = 0xE4D1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSoundEffect"; using Fn = Fn_m_UpdateSoundEffect; };
    ::System::Void m_UpdateSoundEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATESOUNDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATESOUNDEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTraitBuffEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateTraitBuffEffect { static constexpr ::std::uintptr_t rva = 0xE4D1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTraitBuffEffect"; using Fn = Fn_m_UpdateTraitBuffEffect; };
    ::System::Void m_UpdateTraitBuffEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATETRAITBUFFEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATETRAITBUFFEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRoleEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRoleEffect { static constexpr ::std::uintptr_t rva = 0xE4D2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRoleEffect"; using Fn = Fn_m_UpdateRoleEffect; };
    ::System::Void m_UpdateRoleEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEROLEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEROLEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRolePropertyModifier = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRolePropertyModifier { static constexpr ::std::uintptr_t rva = 0xE4D2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRolePropertyModifier"; using Fn = Fn_m_UpdateRolePropertyModifier; };
    ::System::Void m_UpdateRolePropertyModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEROLEPROPERTYMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_UPDATEROLEPROPERTYMODIFIER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareWithCurTeam = ::System::Boolean (*)(void*, ::NGIPBCJPFPG*, ::RPG::Client::GridFightTeamChangeEvent**, const ::MethodInfo*);
    struct Hook_CompareWithCurTeam { static constexpr ::std::uintptr_t rva = 0xE4D61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareWithCurTeam"; using Fn = Fn_CompareWithCurTeam; };
    ::System::Boolean CompareWithCurTeam(::NGIPBCJPFPG* a1, ::RPG::Client::GridFightTeamChangeEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_COMPAREWITHCURTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGIPBCJPFPG*, ::RPG::Client::GridFightTeamChangeEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_COMPAREWITHCURTEAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddStarChangedRoleToBattleChangeEvent = ::System::Void (*)(void*, ::RPG::Client::GridFightTeamChangeEvent*, ::BJGJBNJDLIK*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_AddStarChangedRoleToBattleChangeEvent { static constexpr ::std::uintptr_t rva = 0xE4D7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddStarChangedRoleToBattleChangeEvent"; using Fn = Fn_m_AddStarChangedRoleToBattleChangeEvent; };
    ::System::Void m_AddStarChangedRoleToBattleChangeEvent(::RPG::Client::GridFightTeamChangeEvent* a1, ::BJGJBNJDLIK* a2, ::RPG::Client::GridFightRole* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_ADDSTARCHANGEDROLETOBATTLECHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTeamChangeEvent*, ::BJGJBNJDLIK*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_ADDSTARCHANGEDROLETOBATTLECHANGEEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddRoleIDChangedRoleToBattleChangeEvent = ::System::Void (*)(void*, ::RPG::Client::GridFightTeamChangeEvent*, ::RPG::Client::GridFightRole*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddRoleIDChangedRoleToBattleChangeEvent { static constexpr ::std::uintptr_t rva = 0xE4D8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddRoleIDChangedRoleToBattleChangeEvent"; using Fn = Fn_m_AddRoleIDChangedRoleToBattleChangeEvent; };
    ::System::Void m_AddRoleIDChangedRoleToBattleChangeEvent(::RPG::Client::GridFightTeamChangeEvent* a1, ::RPG::Client::GridFightRole* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_ADDROLEIDCHANGEDROLETOBATTLECHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTeamChangeEvent*, ::RPG::Client::GridFightRole*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_ADDROLEIDCHANGEDROLETOBATTLECHANGEEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddEquipToBattleChangeEvent = ::System::Void (*)(void*, ::RPG::Client::GridFightTeamChangeEvent*, ::BJGJBNJDLIK*, ::ACFLKPFDHIM*, ::System::Int32, ::RPG::Client::GridFightRole*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddEquipToBattleChangeEvent { static constexpr ::std::uintptr_t rva = 0xE4D8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddEquipToBattleChangeEvent"; using Fn = Fn_m_AddEquipToBattleChangeEvent; };
    ::System::Void m_AddEquipToBattleChangeEvent(::RPG::Client::GridFightTeamChangeEvent* a1, ::BJGJBNJDLIK* a2, ::ACFLKPFDHIM* a3, ::System::Int32 a4, ::RPG::Client::GridFightRole* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_ADDEQUIPTOBATTLECHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTeamChangeEvent*, ::BJGJBNJDLIK*, ::ACFLKPFDHIM*, ::System::Int32, ::RPG::Client::GridFightRole*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_ADDEQUIPTOBATTLECHANGEEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_BuildDisplayRoleForNewEquip = ::RPG::Client::GridFightRole* (*)(::BJGJBNJDLIK*, ::RPG::Client::GridFightRole*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildDisplayRoleForNewEquip { static constexpr ::std::uintptr_t rva = 0xE4D90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildDisplayRoleForNewEquip"; using Fn = Fn_m_BuildDisplayRoleForNewEquip; };
    static ::RPG::Client::GridFightRole* m_BuildDisplayRoleForNewEquip(::BJGJBNJDLIK* a1, ::RPG::Client::GridFightRole* a2, ::System::Int32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_BUILDDISPLAYROLEFORNEWEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(::BJGJBNJDLIK*, ::RPG::Client::GridFightRole*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_BUILDDISPLAYROLEFORNEWEQUIP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_InUpdateProcess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InUpdateProcess { static constexpr ::std::uintptr_t rva = 0xE4D94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InUpdateProcess"; using Fn = Fn_get_InUpdateProcess; };
    ::System::Boolean get_InUpdateProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_INUPDATEPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_INUPDATEPROCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InUpdateProcess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InUpdateProcess { static constexpr ::std::uintptr_t rva = 0xE4D94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InUpdateProcess"; using Fn = Fn_set_InUpdateProcess; };
    ::System::Void set_InUpdateProcess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_INUPDATEPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_INUPDATEPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonID { static constexpr ::std::uintptr_t rva = 0xE4D94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonID"; using Fn = Fn_get_SeasonID; };
    ::System::UInt32 get_SeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SeasonID { static constexpr ::std::uintptr_t rva = 0xE4D94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonID"; using Fn = Fn_set_SeasonID; };
    ::System::Void set_SeasonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_SEASONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_SEASONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SessionSeason = ::RPG::Client::GridFightSeason* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SessionSeason { static constexpr ::std::uintptr_t rva = 0xE4D9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SessionSeason"; using Fn = Fn_get_SessionSeason; };
    ::RPG::Client::GridFightSeason* get_SessionSeason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SESSIONSEASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSeason* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SESSIONSEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntranceType = ::RPG::Client::GridFightEntranceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceType { static constexpr ::std::uintptr_t rva = 0xE4D9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntranceType"; using Fn = Fn_get_EntranceType; };
    ::RPG::Client::GridFightEntranceType get_EntranceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ENTRANCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEntranceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ENTRANCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntranceType = ::System::Void (*)(void*, ::RPG::Client::GridFightEntranceType, const ::MethodInfo*);
    struct Hook_set_EntranceType { static constexpr ::std::uintptr_t rva = 0xE4D9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntranceType"; using Fn = Fn_set_EntranceType; };
    ::System::Void set_EntranceType(::RPG::Client::GridFightEntranceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_ENTRANCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEntranceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_ENTRANCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionID { static constexpr ::std::uintptr_t rva = 0xE4D9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionID"; using Fn = Fn_get_DivisionID; };
    ::System::UInt32 get_DivisionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_DIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_DIVISIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DivisionID { static constexpr ::std::uintptr_t rva = 0xE4D9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionID"; using Fn = Fn_set_DivisionID; };
    ::System::Void set_DivisionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_DIVISIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_DIVISIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TutorialProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialProgressID { static constexpr ::std::uintptr_t rva = 0xE4D9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialProgressID"; using Fn = Fn_get_TutorialProgressID; };
    ::System::UInt32 get_TutorialProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALPROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALPROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TutorialProgressID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TutorialProgressID { static constexpr ::std::uintptr_t rva = 0xE4D9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TutorialProgressID"; using Fn = Fn_set_TutorialProgressID; };
    ::System::Void set_TutorialProgressID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_TUTORIALPROGRESSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_TUTORIALPROGRESSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionLevel { static constexpr ::std::uintptr_t rva = 0xE4D9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionLevel"; using Fn = Fn_get_DivisionLevel; };
    ::System::UInt32 get_DivisionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_DIVISIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_DIVISIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPromotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPromotion { static constexpr ::std::uintptr_t rva = 0xE4D9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPromotion"; using Fn = Fn_get_IsPromotion; };
    ::System::Boolean get_IsPromotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISPROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SessionUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SessionUID { static constexpr ::std::uintptr_t rva = 0xE4D98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SessionUID"; using Fn = Fn_get_SessionUID; };
    ::System::UInt32 get_SessionUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SESSIONUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SESSIONUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SessionUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SessionUID { static constexpr ::std::uintptr_t rva = 0xE4D9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SessionUID"; using Fn = Fn_set_SessionUID; };
    ::System::Void set_SessionUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_SESSIONUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_SESSIONUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOverChargeMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverChargeMode { static constexpr ::std::uintptr_t rva = 0xE4D9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverChargeMode"; using Fn = Fn_get_IsOverChargeMode; };
    ::System::Boolean get_IsOverChargeMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISOVERCHARGEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISOVERCHARGEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOverChargeMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOverChargeMode { static constexpr ::std::uintptr_t rva = 0xE4D9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOverChargeMode"; using Fn = Fn_set_IsOverChargeMode; };
    ::System::Void set_IsOverChargeMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_ISOVERCHARGEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_ISOVERCHARGEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContextData = ::CLFABOEKMJI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContextData { static constexpr ::std::uintptr_t rva = 0xE4D9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContextData"; using Fn = Fn_get_ContextData; };
    ::CLFABOEKMJI* get_ContextData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_CONTEXTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFABOEKMJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_CONTEXTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContextData = ::System::Void (*)(void*, ::CLFABOEKMJI*, const ::MethodInfo*);
    struct Hook_set_ContextData { static constexpr ::std::uintptr_t rva = 0xE4D9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContextData"; using Fn = Fn_set_ContextData; };
    ::System::Void set_ContextData(::CLFABOEKMJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_CONTEXTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLFABOEKMJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_CONTEXTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTutorial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTutorial { static constexpr ::std::uintptr_t rva = 0xE4D9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTutorial"; using Fn = Fn_get_IsTutorial; };
    ::System::Boolean get_IsTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISTUTORIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInitialSyncing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialSyncing { static constexpr ::std::uintptr_t rva = 0xE4D9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialSyncing"; using Fn = Fn_get_IsInitialSyncing; };
    ::System::Boolean get_IsInitialSyncing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISINITIALSYNCING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ISINITIALSYNCING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInitialSyncing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInitialSyncing { static constexpr ::std::uintptr_t rva = 0xE4D9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInitialSyncing"; using Fn = Fn_set_IsInitialSyncing; };
    ::System::Void set_IsInitialSyncing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_ISINITIALSYNCING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_ISINITIALSYNCING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Modifier = ::RPG::Client::GridFightModifierInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Modifier { static constexpr ::std::uintptr_t rva = 0xE4D9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Modifier"; using Fn = Fn_get_Modifier; };
    ::RPG::Client::GridFightModifierInfo* get_Modifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_MODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightModifierInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_MODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialUnlockData = ::CMCJGOBHEMN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialUnlockData { static constexpr ::std::uintptr_t rva = 0xE4D9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialUnlockData"; using Fn = Fn_get_TutorialUnlockData; };
    ::CMCJGOBHEMN* get_TutorialUnlockData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALUNLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMCJGOBHEMN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALUNLOCKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PendingSelection = ::RPG::Client::GridFightPendingSelection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingSelection { static constexpr ::std::uintptr_t rva = 0xE4D9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingSelection"; using Fn = Fn_get_PendingSelection; };
    ::RPG::Client::GridFightPendingSelection* get_PendingSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PENDINGSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPendingSelection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PENDINGSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrepPendingAction = ::RPG::Client::GridFightPendingActionManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrepPendingAction { static constexpr ::std::uintptr_t rva = 0xE4D9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrepPendingAction"; using Fn = Fn_get_PrepPendingAction; };
    ::RPG::Client::GridFightPendingActionManager* get_PrepPendingAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PREPPENDINGACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPendingActionManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PREPPENDINGACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PendingPresentationQueue = ::RPG::Client::GridFightPendingPresentationQueue* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingPresentationQueue { static constexpr ::std::uintptr_t rva = 0xE4D9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingPresentationQueue"; using Fn = Fn_get_PendingPresentationQueue; };
    ::RPG::Client::GridFightPendingPresentationQueue* get_PendingPresentationQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PENDINGPRESENTATIONQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPendingPresentationQueue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PENDINGPRESENTATIONQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemInfo = ::RPG::Client::GridFightItemInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemInfo { static constexpr ::std::uintptr_t rva = 0xE4D9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemInfo"; using Fn = Fn_get_ItemInfo; };
    ::RPG::Client::GridFightItemInfo* get_ItemInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ITEMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ITEMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Player = ::RPG::Client::GridFightPlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Player { static constexpr ::std::uintptr_t rva = 0xE4D9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Player"; using Fn = Fn_get_Player; };
    ::RPG::Client::GridFightPlayer* get_Player(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleShop = ::RPG::Client::GridFightRoleShop* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleShop { static constexpr ::std::uintptr_t rva = 0xE4D9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleShop"; using Fn = Fn_get_RoleShop; };
    ::RPG::Client::GridFightRoleShop* get_RoleShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ROLESHOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleShop* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ROLESHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameTrait = ::RPG::Client::GridFightGameTrait* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameTrait { static constexpr ::std::uintptr_t rva = 0xE4D9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameTrait"; using Fn = Fn_get_GameTrait; };
    ::RPG::Client::GridFightGameTrait* get_GameTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_GAMETRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameTrait* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_GAMETRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Team = ::RPG::Client::GridFightTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xE4D9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::Client::GridFightTeam* get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stage = ::RPG::Client::GridFightStage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0xE4D9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::RPG::Client::GridFightStage* get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_STAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightStage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Portal = ::RPG::Client::GridFightPortalServerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Portal { static constexpr ::std::uintptr_t rva = 0xE4D9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Portal"; using Fn = Fn_get_Portal; };
    ::RPG::Client::GridFightPortalServerData* get_Portal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PORTAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPortalServerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PORTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bonus = ::RPG::Client::GridFightBonusServerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bonus { static constexpr ::std::uintptr_t rva = 0xE4D9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bonus"; using Fn = Fn_get_Bonus; };
    ::RPG::Client::GridFightBonusServerData* get_Bonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BONUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusServerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Augment = ::RPG::Client::GridFightAugmentInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Augment { static constexpr ::std::uintptr_t rva = 0xE4D9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Augment"; using Fn = Fn_get_Augment; };
    ::RPG::Client::GridFightAugmentInfo* get_Augment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_AUGMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugmentInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_AUGMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Orb = ::RPG::Client::GridFightOrbServerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Orb { static constexpr ::std::uintptr_t rva = 0xE4D9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Orb"; using Fn = Fn_get_Orb; };
    ::RPG::Client::GridFightOrbServerData* get_Orb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ORB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightOrbServerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ORB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleStt = ::RPG::Client::GridFightBattleSttInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleStt { static constexpr ::std::uintptr_t rva = 0xE4D9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleStt"; using Fn = Fn_get_BattleStt; };
    ::RPG::Client::GridFightBattleSttInfo* get_BattleStt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BATTLESTT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBattleSttInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BATTLESTT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContextValue = ::RPG::Client::GridFightContextValue* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContextValue { static constexpr ::std::uintptr_t rva = 0xE4D9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContextValue"; using Fn = Fn_get_ContextValue; };
    ::RPG::Client::GridFightContextValue* get_ContextValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_CONTEXTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightContextValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_CONTEXTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Track = ::RPG::Client::GridFightTrack* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Track { static constexpr ::std::uintptr_t rva = 0xE4D9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Track"; using Fn = Fn_get_Track; };
    ::RPG::Client::GridFightTrack* get_Track(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialManager = ::RPG::Client::GridFightTutorialManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialManager { static constexpr ::std::uintptr_t rva = 0xE4D9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialManager"; using Fn = Fn_get_TutorialManager; };
    ::RPG::Client::GridFightTutorialManager* get_TutorialManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTutorialManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialData = ::RPG::Client::IGridFightTutorialData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialData { static constexpr ::std::uintptr_t rva = 0xE4D9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialData"; using Fn = Fn_get_TutorialData; };
    ::RPG::Client::IGridFightTutorialData* get_TutorialData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTutorialData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_TUTORIALDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Assistant = ::RPG::Client::GridFightAssistant* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Assistant { static constexpr ::std::uintptr_t rva = 0xE4D9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Assistant"; using Fn = Fn_get_Assistant; };
    ::RPG::Client::GridFightAssistant* get_Assistant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ASSISTANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAssistant* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_ASSISTANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrayQuests = ::RPG::Client::GridFightPrayQuestManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrayQuests { static constexpr ::std::uintptr_t rva = 0xE4D9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrayQuests"; using Fn = Fn_get_PrayQuests; };
    ::RPG::Client::GridFightPrayQuestManager* get_PrayQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PRAYQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPrayQuestManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PRAYQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpotLight = ::RPG::Client::GridFightSpotLightManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLight { static constexpr ::std::uintptr_t rva = 0xE4D9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLight"; using Fn = Fn_get_SpotLight; };
    ::RPG::Client::GridFightSpotLightManager* get_SpotLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SPOTLIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SPOTLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetPal = ::RPG::Client::GridFightPetPalEffectRepository* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPal { static constexpr ::std::uintptr_t rva = 0xE4D9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPal"; using Fn = Fn_get_PetPal; };
    ::RPG::Client::GridFightPetPalEffectRepository* get_PetPal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PETPAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalEffectRepository* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_PETPAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleResult = ::RPG::Client::GridFightBattleResultInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleResult { static constexpr ::std::uintptr_t rva = 0xE4D9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleResult"; using Fn = Fn_get_BattleResult; };
    ::RPG::Client::GridFightBattleResultInfo* get_BattleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BATTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBattleResultInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BATTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleResult = ::System::Void (*)(void*, ::RPG::Client::GridFightBattleResultInfo*, const ::MethodInfo*);
    struct Hook_set_BattleResult { static constexpr ::std::uintptr_t rva = 0xE4D9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleResult"; using Fn = Fn_set_BattleResult; };
    ::System::Void set_BattleResult(::RPG::Client::GridFightBattleResultInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_BATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBattleResultInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_BATTLERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettleResult = ::RPG::Client::GridFightSettleResultInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleResult { static constexpr ::std::uintptr_t rva = 0xE4D9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleResult"; using Fn = Fn_get_SettleResult; };
    ::RPG::Client::GridFightSettleResultInfo* get_SettleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SETTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSettleResultInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_SETTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleResult = ::System::Void (*)(void*, ::RPG::Client::GridFightSettleResultInfo*, const ::MethodInfo*);
    struct Hook_set_SettleResult { static constexpr ::std::uintptr_t rva = 0xE4D9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleResult"; using Fn = Fn_set_SettleResult; };
    ::System::Void set_SettleResult(::RPG::Client::GridFightSettleResultInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_SETTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightSettleResultInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_SETTLERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitManualQuiteSettle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitManualQuiteSettle { static constexpr ::std::uintptr_t rva = 0xE4D9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitManualQuiteSettle"; using Fn = Fn_get_WaitManualQuiteSettle; };
    ::System::Boolean get_WaitManualQuiteSettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_WAITMANUALQUITESETTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_WAITMANUALQUITESETTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitManualQuiteSettle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WaitManualQuiteSettle { static constexpr ::std::uintptr_t rva = 0xE4D9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitManualQuiteSettle"; using Fn = Fn_set_WaitManualQuiteSettle; };
    ::System::Void set_WaitManualQuiteSettle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_WAITMANUALQUITESETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_SET_WAITMANUALQUITESETTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleGameContext = ::RPG::Client::GridFightBattleGameContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleGameContext { static constexpr ::std::uintptr_t rva = 0xE4D9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleGameContext"; using Fn = Fn_get_BattleGameContext; };
    ::RPG::Client::GridFightBattleGameContext* get_BattleGameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BATTLEGAMECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBattleGameContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMESESSION_GET_BATTLEGAMECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameSession) == 0x110, "GridFightGameSession size mismatch");
static_assert(offsetof(GridFightGameSession, m_Modifier_k_u_BackingField) == 0x10, "GridFightGameSession.m_Modifier_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_TutorialManager_k_u_BackingField) == 0x18, "GridFightGameSession.m_TutorialManager_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_SpotLight_k_u_BackingField) == 0x20, "GridFightGameSession.m_SpotLight_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_Augment_k_u_BackingField) == 0x28, "GridFightGameSession.m_Augment_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_RoleShop_k_u_BackingField) == 0x30, "GridFightGameSession.m_RoleShop_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_SettleResult_k_u_BackingField) == 0x38, "GridFightGameSession.m_SettleResult_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_BattleStt_k_u_BackingField) == 0x40, "GridFightGameSession.m_BattleStt_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_PetPal_k_u_BackingField) == 0x48, "GridFightGameSession.m_PetPal_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_TutorialUnlockData_k_u_BackingField) == 0x50, "GridFightGameSession.m_TutorialUnlockData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_GridFightBattleGameContext) == 0x58, "GridFightGameSession.m_GridFightBattleGameContext offset mismatch");
static_assert(offsetof(GridFightGameSession, m_PrepPendingAction_k_u_BackingField) == 0x60, "GridFightGameSession.m_PrepPendingAction_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_Orb_k_u_BackingField) == 0x68, "GridFightGameSession.m_Orb_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_Team_k_u_BackingField) == 0x70, "GridFightGameSession.m_Team_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_PendingPresentationQueue_k_u_BackingField) == 0x78, "GridFightGameSession.m_PendingPresentationQueue_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_GameEventData) == 0x80, "GridFightGameSession.m_GameEventData offset mismatch");
static_assert(offsetof(GridFightGameSession, m_Track_k_u_BackingField) == 0x88, "GridFightGameSession.m_Track_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_Bonus_k_u_BackingField) == 0x90, "GridFightGameSession.m_Bonus_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_BattleResult_k_u_BackingField) == 0x98, "GridFightGameSession.m_BattleResult_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_ContextData_k_u_BackingField) == 0xA0, "GridFightGameSession.m_ContextData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_Stage_k_u_BackingField) == 0xA8, "GridFightGameSession.m_Stage_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_ContextValue_k_u_BackingField) == 0xB0, "GridFightGameSession.m_ContextValue_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_ItemInfo_k_u_BackingField) == 0xB8, "GridFightGameSession.m_ItemInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_PendingSelection_k_u_BackingField) == 0xC0, "GridFightGameSession.m_PendingSelection_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_Player_k_u_BackingField) == 0xC8, "GridFightGameSession.m_Player_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_Assistant_k_u_BackingField) == 0xD0, "GridFightGameSession.m_Assistant_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_PrayQuests_k_u_BackingField) == 0xD8, "GridFightGameSession.m_PrayQuests_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_Portal_k_u_BackingField) == 0xE0, "GridFightGameSession.m_Portal_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_GameTrait_k_u_BackingField) == 0xE8, "GridFightGameSession.m_GameTrait_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_UpdateSummary) == 0xF0, "GridFightGameSession.m_UpdateSummary offset mismatch");
static_assert(offsetof(GridFightGameSession, m_SeasonID_k_u_BackingField) == 0xF8, "GridFightGameSession.m_SeasonID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_SessionUID_k_u_BackingField) == 0xFC, "GridFightGameSession.m_SessionUID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_EntranceType_k_u_BackingField) == 0x100, "GridFightGameSession.m_EntranceType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_TutorialProgressID_k_u_BackingField) == 0x104, "GridFightGameSession.m_TutorialProgressID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_DivisionID_k_u_BackingField) == 0x108, "GridFightGameSession.m_DivisionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_WaitManualQuiteSettle_k_u_BackingField) == 0x10C, "GridFightGameSession.m_WaitManualQuiteSettle_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_IsOverChargeMode_k_u_BackingField) == 0x10D, "GridFightGameSession.m_IsOverChargeMode_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_IsInitialSyncing_k_u_BackingField) == 0x10E, "GridFightGameSession.m_IsInitialSyncing_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameSession, m_InUpdateProcess_k_u_BackingField) == 0x10F, "GridFightGameSession.m_InUpdateProcess_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
