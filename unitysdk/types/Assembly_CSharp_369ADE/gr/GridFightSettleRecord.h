#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSettleRankType.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/pe/PEIJNEFOCHI.h"

#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xE6113C0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_CREATE_OFFSET UNITYSDK_OFFSET(0xE611180)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TEAMREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE617BB0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ITEMREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE617BF0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TRAITREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE617C30)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETROLEBYUID_OFFSET UNITYSDK_OFFSET(0xE617C70)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETROLESBYID_OFFSET UNITYSDK_OFFSET(0xE617F50)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETFORGEBYUID_OFFSET UNITYSDK_OFFSET(0xE618050)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETNPCBYUID_OFFSET UNITYSDK_OFFSET(0xE6180A0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_ISROLEUNLOCK_OFFSET UNITYSDK_OFFSET(0xE618210)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETPROJBYUID_OFFSET UNITYSDK_OFFSET(0xE618270)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETPROJBYID_OFFSET UNITYSDK_OFFSET(0xE618370)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLROLES_OFFSET UNITYSDK_OFFSET(0xE618470)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLNPCS_OFFSET UNITYSDK_OFFSET(0xE6184C0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLFORGES_OFFSET UNITYSDK_OFFSET(0xE618500)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLPROJECTIONS_OFFSET UNITYSDK_OFFSET(0xE618590)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLMEMBERS_OFFSET UNITYSDK_OFFSET(0xE6185D0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_EXCEPTEDROLEIDS_OFFSET UNITYSDK_OFFSET(0xE618620)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_EXCEPTEDROLEIDS_OFFSET UNITYSDK_OFFSET(0xE618630)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AFFIXDATALIST_OFFSET UNITYSDK_OFFSET(0xE618640)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_BOSSINFOS_OFFSET UNITYSDK_OFFSET(0xE6188C0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETMEMBERSBYTRAITID_OFFSET UNITYSDK_OFFSET(0xE618A40)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETMEMBERBYPOS_OFFSET UNITYSDK_OFFSET(0xE618B70)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETEQUIPBYUID_OFFSET UNITYSDK_OFFSET(0xE618CE0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETEQUIPSBYID_OFFSET UNITYSDK_OFFSET(0xE618E50)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETCONSUMABLEBYID_OFFSET UNITYSDK_OFFSET(0xE618F40)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLEQUIPS_OFFSET UNITYSDK_OFFSET(0xE618F90)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLCONSUMABLES_OFFSET UNITYSDK_OFFSET(0xE618FE0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETTRAITBYID_OFFSET UNITYSDK_OFFSET(0xE619070)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLTRAITS_OFFSET UNITYSDK_OFFSET(0xE6191E0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE619220)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCRANK_OFFSET UNITYSDK_OFFSET(0xE611680)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCEQUIPS_OFFSET UNITYSDK_OFFSET(0xE611780)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCTEAM_OFFSET UNITYSDK_OFFSET(0xE612690)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_INITHACKEQUIPEFFECTS_OFFSET UNITYSDK_OFFSET(0xE6193F0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SORTROLE_OFFSET UNITYSDK_OFFSET(0xE6197A0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SORTNPC_OFFSET UNITYSDK_OFFSET(0xE619BF0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCTRAITS_OFFSET UNITYSDK_OFFSET(0xE611850)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCPORTALBUFFS_OFFSET UNITYSDK_OFFSET(0xE615010)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCPETPAL_OFFSET UNITYSDK_OFFSET(0xE6142E0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCSPOTLIGHTS_OFFSET UNITYSDK_OFFSET(0xE6148C0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_STAMPSPOTLIGHTSONDAMAGESTATISTICS_OFFSET UNITYSDK_OFFSET(0xE617570)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_STAMPAHAGROWTHLEVELS_OFFSET UNITYSDK_OFFSET(0xE6177D0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_HASSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE619F70)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETSPOTLIGHTID_OFFSET UNITYSDK_OFFSET(0xE619FD0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETSPOTLIGHTBINDINGS_OFFSET UNITYSDK_OFFSET(0xE61A060)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCAUGMENTS_OFFSET UNITYSDK_OFFSET(0xE615530)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCDAMAGESTATISTICS_OFFSET UNITYSDK_OFFSET(0xE615A50)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETFINISHEDDIVISIONID_OFFSET UNITYSDK_OFFSET(0xE61A0F0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCPRAYQUEST_OFFSET UNITYSDK_OFFSET(0xE6174B0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETROLESBYTRAIT_OFFSET UNITYSDK_OFFSET(0xE61A1E0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETBANROLEIDS_OFFSET UNITYSDK_OFFSET(0xE61AB30)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xE61AEB0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_REASON_OFFSET UNITYSDK_OFFSET(0xE61AF00)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_REASON_OFFSET UNITYSDK_OFFSET(0xE61AF10)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TOTALCOIN_OFFSET UNITYSDK_OFFSET(0xE61AF20)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TOTALCOIN_OFFSET UNITYSDK_OFFSET(0xE61AF30)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_LEFTHP_OFFSET UNITYSDK_OFFSET(0xE61AF40)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_LEFTHP_OFFSET UNITYSDK_OFFSET(0xE61AF50)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TOTALHP_OFFSET UNITYSDK_OFFSET(0xE61AF60)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TOTALHP_OFFSET UNITYSDK_OFFSET(0xE61AF70)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_RANKTYPE_OFFSET UNITYSDK_OFFSET(0xE61AF80)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_RANKTYPE_OFFSET UNITYSDK_OFFSET(0xE61AF90)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_RANK_OFFSET UNITYSDK_OFFSET(0xE61AFA0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_RANK_OFFSET UNITYSDK_OFFSET(0xE61AFB0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ENTEREDDIVISIONID_OFFSET UNITYSDK_OFFSET(0xE61AFC0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ENTEREDDIVISIONID_OFFSET UNITYSDK_OFFSET(0xE61AFD0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SEASONUID_OFFSET UNITYSDK_OFFSET(0xE61AFE0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_SEASONUID_OFFSET UNITYSDK_OFFSET(0xE61AFF0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_CONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xE61B000)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_CONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xE61B010)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_CONTEXTVALUE_OFFSET UNITYSDK_OFFSET(0xE61B020)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0xE619F10)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SUBSEASONID_OFFSET UNITYSDK_OFFSET(0xE61B030)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISCURSEASON_OFFSET UNITYSDK_OFFSET(0xE619A80)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDROUTEID_OFFSET UNITYSDK_OFFSET(0xE61B090)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_FINISHEDROUTEID_OFFSET UNITYSDK_OFFSET(0xE61B0A0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE61B0B0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_FINISHEDCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE61B0C0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDSECTIONID_OFFSET UNITYSDK_OFFSET(0xE61B0D0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_FINISHEDSECTIONID_OFFSET UNITYSDK_OFFSET(0xE61B0E0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_DIVISIONUPPROGRESS_OFFSET UNITYSDK_OFFSET(0xE61B0F0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_DIVISIONUPPROGRESS_OFFSET UNITYSDK_OFFSET(0xE61B100)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TEAMVALUE_OFFSET UNITYSDK_OFFSET(0xE61B110)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TEAMVALUE_OFFSET UNITYSDK_OFFSET(0xE61B120)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE61B130)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE61B140)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISOVERCHARGEMODE_OFFSET UNITYSDK_OFFSET(0xE61B150)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ISOVERCHARGEMODE_OFFSET UNITYSDK_OFFSET(0xE61B160)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISPROMOTION_OFFSET UNITYSDK_OFFSET(0xE61B170)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ISPROMOTION_OFFSET UNITYSDK_OFFSET(0xE61B180)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDDIVISIONID_OFFSET UNITYSDK_OFFSET(0xE61B190)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE61B1E0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE61B1F0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_NPCS_OFFSET UNITYSDK_OFFSET(0xE61B200)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_NPCS_OFFSET UNITYSDK_OFFSET(0xE61B210)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_PROJECTIONS_OFFSET UNITYSDK_OFFSET(0xE61B220)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_PROJECTIONS_OFFSET UNITYSDK_OFFSET(0xE61B230)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ROLES_OFFSET UNITYSDK_OFFSET(0xE617DF0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SEASONROLES_OFFSET UNITYSDK_OFFSET(0xE61B240)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_SEASONROLES_OFFSET UNITYSDK_OFFSET(0xE61B250)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TRIALROLEUIDS_OFFSET UNITYSDK_OFFSET(0xE61B260)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TRIALROLEUIDS_OFFSET UNITYSDK_OFFSET(0xE61B270)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TRAITS_OFFSET UNITYSDK_OFFSET(0xE61B280)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TRAITS_OFFSET UNITYSDK_OFFSET(0xE61B290)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AUGMENTS_OFFSET UNITYSDK_OFFSET(0xE61B2A0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_AUGMENTS_OFFSET UNITYSDK_OFFSET(0xE61B2B0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AUGMENTSWITHCONTEXT_OFFSET UNITYSDK_OFFSET(0xE61B2C0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_PORTALS_OFFSET UNITYSDK_OFFSET(0xE61B380)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_PORTALS_OFFSET UNITYSDK_OFFSET(0xE61B390)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_PETPALEFFECTS_OFFSET UNITYSDK_OFFSET(0xE61B3A0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_PETPALEFFECTS_OFFSET UNITYSDK_OFFSET(0xE61B3B0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SPOTLIGHTBYROLEID_OFFSET UNITYSDK_OFFSET(0xE61B3C0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_SPOTLIGHTBYROLEID_OFFSET UNITYSDK_OFFSET(0xE61B3D0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLSPOTLIGHTS_OFFSET UNITYSDK_OFFSET(0xE61B3E0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_QUEST_OFFSET UNITYSDK_OFFSET(0xE61B470)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_QUEST_OFFSET UNITYSDK_OFFSET(0xE61B480)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_DAMAGESTATISTICS_OFFSET UNITYSDK_OFFSET(0xE61B490)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_DAMAGESTATISTICS_OFFSET UNITYSDK_OFFSET(0xE61B4A0)
#define RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AUGMENTSWITHCONTEXT_B_178_0_OFFSET UNITYSDK_OFFSET(0xE61B4B0)

namespace RPG::Client {
namespace offsets {
struct GridFightSettleRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68103u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Projections_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Portals_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ModuleIDs = 0x28u;
    static constexpr ::std::size_t kField_m_BanRoleIds = 0x30u;
    static constexpr ::std::size_t kField_m_ContextData_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ExceptedRoleIDs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Traits_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_NPCs_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_DamageStatistics_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_SpotLightByRoleId_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Affixs = 0x68u;
    static constexpr ::std::size_t kField_m_Quest_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_Augments_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_BossInfo = 0x80u;
    static constexpr ::std::size_t kField_m_SeasonRoles_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_PetPalEffects_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_AllMembers = 0x98u;
    static constexpr ::std::size_t kField_m_ContextValue_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_Equips_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_TrialRoleUIDs_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_FinishedChapterID_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_FinishedSectionID_k_u_BackingField = 0xBCu;
    static constexpr ::std::size_t kField_m_TotalHP_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_EnteredDivisionID_k_u_BackingField = 0xC4u;
    static constexpr ::std::size_t kField_m_FinishedRouteID_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_TotalCoin_k_u_BackingField = 0xCCu;
    static constexpr ::std::size_t kField_m_DivisionUpProgress_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_LeftHP_k_u_BackingField = 0xD4u;
    static constexpr ::std::size_t kField_m_SeasonUID_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_TeamValue_k_u_BackingField = 0xDCu;
    static constexpr ::std::size_t kField_m_IsPromotion_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0xE1u;
    static constexpr ::std::size_t kField_m_IsOverChargeMode_k_u_BackingField = 0xE2u;
    static constexpr ::std::size_t kField_m_RankType_k_u_BackingField = 0xE4u;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6113C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE611180u;
    static constexpr ::std::uintptr_t kRva_get_TeamRepository = 0xE617BB0u;
    static constexpr int kSlot_get_TeamRepository = 4;
    static constexpr ::std::uintptr_t kRva_get_ItemRepository = 0xE617BF0u;
    static constexpr int kSlot_get_ItemRepository = 5;
    static constexpr ::std::uintptr_t kRva_get_TraitRepository = 0xE617C30u;
    static constexpr int kSlot_get_TraitRepository = 6;
    static constexpr ::std::uintptr_t kRva_GetRoleByUID = 0xE617C70u;
    static constexpr int kSlot_GetRoleByUID = 7;
    static constexpr ::std::uintptr_t kRva_GetRolesByID = 0xE617F50u;
    static constexpr int kSlot_GetRolesByID = 8;
    static constexpr ::std::uintptr_t kRva_GetForgeByUID = 0xE618050u;
    static constexpr int kSlot_GetForgeByUID = 9;
    static constexpr ::std::uintptr_t kRva_GetNPCByUID = 0xE6180A0u;
    static constexpr int kSlot_GetNPCByUID = 10;
    static constexpr ::std::uintptr_t kRva_IsRoleUnlock = 0xE618210u;
    static constexpr int kSlot_IsRoleUnlock = 20;
    static constexpr ::std::uintptr_t kRva_GetProjByUID = 0xE618270u;
    static constexpr int kSlot_GetProjByUID = 11;
    static constexpr ::std::uintptr_t kRva_GetProjByID = 0xE618370u;
    static constexpr int kSlot_GetProjByID = 12;
    static constexpr ::std::uintptr_t kRva_get_AllRoles = 0xE618470u;
    static constexpr int kSlot_get_AllRoles = 13;
    static constexpr ::std::uintptr_t kRva_get_AllNPCs = 0xE6184C0u;
    static constexpr int kSlot_get_AllNPCs = 15;
    static constexpr ::std::uintptr_t kRva_get_AllForges = 0xE618500u;
    static constexpr int kSlot_get_AllForges = 14;
    static constexpr ::std::uintptr_t kRva_get_AllProjections = 0xE618590u;
    static constexpr int kSlot_get_AllProjections = 16;
    static constexpr ::std::uintptr_t kRva_get_AllMembers = 0xE6185D0u;
    static constexpr int kSlot_get_AllMembers = 17;
    static constexpr ::std::uintptr_t kRva_get_ExceptedRoleIDs = 0xE618620u;
    static constexpr ::std::uintptr_t kRva_set_ExceptedRoleIDs = 0xE618630u;
    static constexpr ::std::uintptr_t kRva_get_AffixDataList = 0xE618640u;
    static constexpr ::std::uintptr_t kRva_get_BossInfos = 0xE6188C0u;
    static constexpr ::std::uintptr_t kRva_GetMembersByTraitID = 0xE618A40u;
    static constexpr int kSlot_GetMembersByTraitID = 18;
    static constexpr ::std::uintptr_t kRva_GetMemberByPos = 0xE618B70u;
    static constexpr int kSlot_GetMemberByPos = 19;
    static constexpr ::std::uintptr_t kRva_GetEquipByUID = 0xE618CE0u;
    static constexpr int kSlot_GetEquipByUID = 21;
    static constexpr ::std::uintptr_t kRva_GetEquipsByID = 0xE618E50u;
    static constexpr int kSlot_GetEquipsByID = 22;
    static constexpr ::std::uintptr_t kRva_GetConsumableByID = 0xE618F40u;
    static constexpr int kSlot_GetConsumableByID = 23;
    static constexpr ::std::uintptr_t kRva_get_AllEquips = 0xE618F90u;
    static constexpr int kSlot_get_AllEquips = 24;
    static constexpr ::std::uintptr_t kRva_get_AllConsumables = 0xE618FE0u;
    static constexpr int kSlot_get_AllConsumables = 25;
    static constexpr ::std::uintptr_t kRva_GetTraitByID = 0xE619070u;
    static constexpr int kSlot_GetTraitByID = 26;
    static constexpr ::std::uintptr_t kRva_get_AllTraits = 0xE6191E0u;
    static constexpr int kSlot_get_AllTraits = 27;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE619220u;
    static constexpr ::std::uintptr_t kRva_m_SyncRank = 0xE611680u;
    static constexpr ::std::uintptr_t kRva_m_SyncEquips = 0xE611780u;
    static constexpr ::std::uintptr_t kRva_m_SyncTeam = 0xE612690u;
    static constexpr ::std::uintptr_t kRva_m_InitHackEquipEffects = 0xE6193F0u;
    static constexpr ::std::uintptr_t kRva_m_SortRole = 0xE6197A0u;
    static constexpr ::std::uintptr_t kRva_m_SortNPC = 0xE619BF0u;
    static constexpr ::std::uintptr_t kRva_m_SyncTraits = 0xE611850u;
    static constexpr ::std::uintptr_t kRva_m_SyncPortalBuffs = 0xE615010u;
    static constexpr ::std::uintptr_t kRva_m_SyncPetPal = 0xE6142E0u;
    static constexpr ::std::uintptr_t kRva_m_SyncSpotLights = 0xE6148C0u;
    static constexpr ::std::uintptr_t kRva_m_StampSpotLightsOnDamageStatistics = 0xE617570u;
    static constexpr ::std::uintptr_t kRva_m_StampAhaGrowthLevels = 0xE6177D0u;
    static constexpr ::std::uintptr_t kRva_HasSpotLight = 0xE619F70u;
    static constexpr ::std::uintptr_t kRva_GetSpotLightId = 0xE619FD0u;
    static constexpr ::std::uintptr_t kRva_GetSpotLightBindings = 0xE61A060u;
    static constexpr ::std::uintptr_t kRva_m_SyncAugments = 0xE615530u;
    static constexpr ::std::uintptr_t kRva_m_SyncDamageStatistics = 0xE615A50u;
    static constexpr ::std::uintptr_t kRva_m_GetFinishedDivisionID = 0xE61A0F0u;
    static constexpr ::std::uintptr_t kRva_m_SyncPrayQuest = 0xE6174B0u;
    static constexpr ::std::uintptr_t kRva_GetRolesByTrait = 0xE61A1E0u;
    static constexpr int kSlot_GetRolesByTrait = 28;
    static constexpr ::std::uintptr_t kRva_GetBanRoleIDs = 0xE61AB30u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xE61AEB0u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xE61AF00u;
    static constexpr ::std::uintptr_t kRva_set_Reason = 0xE61AF10u;
    static constexpr ::std::uintptr_t kRva_get_TotalCoin = 0xE61AF20u;
    static constexpr ::std::uintptr_t kRva_set_TotalCoin = 0xE61AF30u;
    static constexpr ::std::uintptr_t kRva_get_LeftHP = 0xE61AF40u;
    static constexpr ::std::uintptr_t kRva_set_LeftHP = 0xE61AF50u;
    static constexpr ::std::uintptr_t kRva_get_TotalHP = 0xE61AF60u;
    static constexpr ::std::uintptr_t kRva_set_TotalHP = 0xE61AF70u;
    static constexpr ::std::uintptr_t kRva_get_RankType = 0xE61AF80u;
    static constexpr ::std::uintptr_t kRva_set_RankType = 0xE61AF90u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xE61AFA0u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xE61AFB0u;
    static constexpr ::std::uintptr_t kRva_get_EnteredDivisionID = 0xE61AFC0u;
    static constexpr ::std::uintptr_t kRva_set_EnteredDivisionID = 0xE61AFD0u;
    static constexpr ::std::uintptr_t kRva_get_SeasonUID = 0xE61AFE0u;
    static constexpr ::std::uintptr_t kRva_set_SeasonUID = 0xE61AFF0u;
    static constexpr ::std::uintptr_t kRva_get_ContextData = 0xE61B000u;
    static constexpr ::std::uintptr_t kRva_set_ContextData = 0xE61B010u;
    static constexpr ::std::uintptr_t kRva_get_ContextValue = 0xE61B020u;
    static constexpr ::std::uintptr_t kRva_get_SeasonID = 0xE619F10u;
    static constexpr ::std::uintptr_t kRva_get_SubSeasonID = 0xE61B030u;
    static constexpr ::std::uintptr_t kRva_get_IsCurSeason = 0xE619A80u;
    static constexpr ::std::uintptr_t kRva_get_FinishedRouteID = 0xE61B090u;
    static constexpr ::std::uintptr_t kRva_set_FinishedRouteID = 0xE61B0A0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedChapterID = 0xE61B0B0u;
    static constexpr ::std::uintptr_t kRva_set_FinishedChapterID = 0xE61B0C0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedSectionID = 0xE61B0D0u;
    static constexpr ::std::uintptr_t kRva_set_FinishedSectionID = 0xE61B0E0u;
    static constexpr ::std::uintptr_t kRva_get_DivisionUpProgress = 0xE61B0F0u;
    static constexpr ::std::uintptr_t kRva_set_DivisionUpProgress = 0xE61B100u;
    static constexpr ::std::uintptr_t kRva_get_TeamValue = 0xE61B110u;
    static constexpr ::std::uintptr_t kRva_set_TeamValue = 0xE61B120u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xE61B130u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xE61B140u;
    static constexpr ::std::uintptr_t kRva_get_IsOverChargeMode = 0xE61B150u;
    static constexpr ::std::uintptr_t kRva_set_IsOverChargeMode = 0xE61B160u;
    static constexpr ::std::uintptr_t kRva_get_IsPromotion = 0xE61B170u;
    static constexpr ::std::uintptr_t kRva_set_IsPromotion = 0xE61B180u;
    static constexpr ::std::uintptr_t kRva_get_FinishedDivisionID = 0xE61B190u;
    static constexpr ::std::uintptr_t kRva_get_Equips = 0xE61B1E0u;
    static constexpr ::std::uintptr_t kRva_set_Equips = 0xE61B1F0u;
    static constexpr ::std::uintptr_t kRva_get_NPCs = 0xE61B200u;
    static constexpr ::std::uintptr_t kRva_set_NPCs = 0xE61B210u;
    static constexpr ::std::uintptr_t kRva_get_Projections = 0xE61B220u;
    static constexpr ::std::uintptr_t kRva_set_Projections = 0xE61B230u;
    static constexpr ::std::uintptr_t kRva_get_Roles = 0xE617DF0u;
    static constexpr ::std::uintptr_t kRva_get_SeasonRoles = 0xE61B240u;
    static constexpr ::std::uintptr_t kRva_set_SeasonRoles = 0xE61B250u;
    static constexpr ::std::uintptr_t kRva_get_TrialRoleUIDs = 0xE61B260u;
    static constexpr ::std::uintptr_t kRva_set_TrialRoleUIDs = 0xE61B270u;
    static constexpr ::std::uintptr_t kRva_get_Traits = 0xE61B280u;
    static constexpr ::std::uintptr_t kRva_set_Traits = 0xE61B290u;
    static constexpr ::std::uintptr_t kRva_get_Augments = 0xE61B2A0u;
    static constexpr ::std::uintptr_t kRva_set_Augments = 0xE61B2B0u;
    static constexpr ::std::uintptr_t kRva_get_AugmentsWithContext = 0xE61B2C0u;
    static constexpr ::std::uintptr_t kRva_get_Portals = 0xE61B380u;
    static constexpr ::std::uintptr_t kRva_set_Portals = 0xE61B390u;
    static constexpr ::std::uintptr_t kRva_get_PetPalEffects = 0xE61B3A0u;
    static constexpr ::std::uintptr_t kRva_set_PetPalEffects = 0xE61B3B0u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightByRoleId = 0xE61B3C0u;
    static constexpr ::std::uintptr_t kRva_set_SpotLightByRoleId = 0xE61B3D0u;
    static constexpr ::std::uintptr_t kRva_get_AllSpotLights = 0xE61B3E0u;
    static constexpr ::std::uintptr_t kRva_get_Quest = 0xE61B470u;
    static constexpr ::std::uintptr_t kRva_set_Quest = 0xE61B480u;
    static constexpr ::std::uintptr_t kRva_get_DamageStatistics = 0xE61B490u;
    static constexpr ::std::uintptr_t kRva_set_DamageStatistics = 0xE61B4A0u;
    static constexpr ::std::uintptr_t kRva__get_AugmentsWithContext_b_u_178_0 = 0xE61B4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSettleRecord_TypeDefinitionIndex = 68103u;
#pragma pack(push, 1)
class GridFightSettleRecord : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightSettleRecord__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass32_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass32_0;
    using u_u_c_u_DisplayClass33_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass33_0;
    using u_u_c_u_DisplayClass34_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass34_0;
    using u_u_c_u_DisplayClass35_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass35_0;
    using u_u_c_u_DisplayClass41_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass47_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass47_0;
    using u_u_c_u_DisplayClass51_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass51_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::GridFightSettleRecord__u_u_c_u_DisplayClass8_0;
    ::RPG::Client::GridFightSettleRankConfig* m_Rank_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::GridFightProjection*>* m_Projections_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_Portals_k_u_BackingField; // 0x20
    ::Il2CppObject* m_ModuleIDs; // 0x28
    ::Il2CppList<::System::UInt32>* m_BanRoleIds; // 0x30
    ::CLFABOEKMJI* m_ContextData_k_u_BackingField; // 0x38
    ::Il2CppObject* m_ExceptedRoleIDs_k_u_BackingField; // 0x40
    ::Il2CppList<::RPG::Client::GridFightTrait*>* m_Traits_k_u_BackingField; // 0x48
    ::Il2CppList<::RPG::Client::GridFightNPC*>* m_NPCs_k_u_BackingField; // 0x50
    ::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>* m_DamageStatistics_k_u_BackingField; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_SpotLightByRoleId_k_u_BackingField; // 0x60
    ::Il2CppObject* m_Affixs; // 0x68
    ::RPG::Client::GridFightPrayQuest* m_Quest_k_u_BackingField; // 0x70
    ::Il2CppList<::System::UInt32>* m_Augments_k_u_BackingField; // 0x78
    ::KGMCLFHAJNJ* m_BossInfo; // 0x80
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* m_SeasonRoles_k_u_BackingField; // 0x88
    ::Il2CppList<::RPG::Client::GridFightPetPalEffect*>* m_PetPalEffects_k_u_BackingField; // 0x90
    ::Il2CppList<::RPG::Client::GridFightGridMember*>* m_AllMembers; // 0x98
    ::RPG::Client::GridFightContextValue* m_ContextValue_k_u_BackingField; // 0xA0
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_Equips_k_u_BackingField; // 0xA8
    ::Il2CppObject* m_TrialRoleUIDs_k_u_BackingField; // 0xB0
    ::System::UInt32 m_FinishedChapterID_k_u_BackingField; // 0xB8
    ::System::UInt32 m_FinishedSectionID_k_u_BackingField; // 0xBC
    ::System::UInt32 m_TotalHP_k_u_BackingField; // 0xC0
    ::System::UInt32 m_EnteredDivisionID_k_u_BackingField; // 0xC4
    ::System::UInt32 m_FinishedRouteID_k_u_BackingField; // 0xC8
    ::System::UInt32 m_TotalCoin_k_u_BackingField; // 0xCC
    ::System::UInt32 m_DivisionUpProgress_k_u_BackingField; // 0xD0
    ::System::Int32 m_LeftHP_k_u_BackingField; // 0xD4
    ::System::UInt32 m_SeasonUID_k_u_BackingField; // 0xD8
    ::System::UInt32 m_TeamValue_k_u_BackingField; // 0xDC
    ::System::Boolean m_IsPromotion_k_u_BackingField; // 0xE0
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0xE1
    ::System::Boolean m_IsOverChargeMode_k_u_BackingField; // 0xE2
    ::std::uint8_t _pad_0xE3[0x1];
    ::RPG::GameCore::GridFightSettleRankType m_RankType_k_u_BackingField; // 0xE4
    ::PEIJNEFOCHI m_Reason_k_u_BackingField; // 0xE8
    ::std::uint8_t _tail_pad_0xEC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6113C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightSettleRecord* (*)(::OEDHMAHDECC*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE611180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightSettleRecord* Create(::OEDHMAHDECC* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSettleRecord* (*)(::OEDHMAHDECC*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_TeamRepository = ::HEJJDLPNKMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamRepository { static constexpr ::std::uintptr_t rva = 0xE617BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TeamRepository"; using Fn = Fn_get_TeamRepository; };
    ::HEJJDLPNKMH* get_TeamRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TEAMREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEJJDLPNKMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TEAMREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEJJDLPNKMH* CallVirtual_get_TeamRepository() {
        return ::unitysdk::invoke_virtual<::HEJJDLPNKMH*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ItemRepository = ::HAGHIKLEKGO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRepository { static constexpr ::std::uintptr_t rva = 0xE617BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ItemRepository"; using Fn = Fn_get_ItemRepository; };
    ::HAGHIKLEKGO* get_ItemRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ITEMREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAGHIKLEKGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ITEMREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HAGHIKLEKGO* CallVirtual_get_ItemRepository() {
        return ::unitysdk::invoke_virtual<::HAGHIKLEKGO*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TraitRepository = ::OBDNIEDPENN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitRepository { static constexpr ::std::uintptr_t rva = 0xE617C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TraitRepository"; using Fn = Fn_get_TraitRepository; };
    ::OBDNIEDPENN* get_TraitRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TRAITREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBDNIEDPENN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TRAITREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OBDNIEDPENN* CallVirtual_get_TraitRepository() {
        return ::unitysdk::invoke_virtual<::OBDNIEDPENN*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetRoleByUID = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoleByUID { static constexpr ::std::uintptr_t rva = 0xE617C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRoleByUID"; using Fn = Fn_GetRoleByUID; };
    ::RPG::Client::GridFightRole* GetRoleByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETROLEBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETROLEBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightRole* CallVirtual_GetRoleByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRole*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetRolesByID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRolesByID { static constexpr ::std::uintptr_t rva = 0xE617F50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRolesByID"; using Fn = Fn_GetRolesByID; };
    ::Il2CppObject* GetRolesByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETROLESBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETROLESBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRolesByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetForgeByUID = ::RPG::Client::GridFightForgeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetForgeByUID { static constexpr ::std::uintptr_t rva = 0xE618050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetForgeByUID"; using Fn = Fn_GetForgeByUID; };
    ::RPG::Client::GridFightForgeItemData* GetForgeByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETFORGEBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETFORGEBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightForgeItemData* CallVirtual_GetForgeByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightForgeItemData*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetNPCByUID = ::RPG::Client::GridFightNPC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNPCByUID { static constexpr ::std::uintptr_t rva = 0xE6180A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetNPCByUID"; using Fn = Fn_GetNPCByUID; };
    ::RPG::Client::GridFightNPC* GetNPCByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETNPCBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightNPC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETNPCBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightNPC* CallVirtual_GetNPCByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightNPC*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_IsRoleUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoleUnlock { static constexpr ::std::uintptr_t rva = 0xE618210u; static constexpr int slot = 20; static constexpr ::std::string_view name = "IsRoleUnlock"; using Fn = Fn_IsRoleUnlock; };
    ::System::Boolean IsRoleUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_ISROLEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_ISROLEUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRoleUnlock(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_GetProjByUID = ::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProjByUID { static constexpr ::std::uintptr_t rva = 0xE618270u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetProjByUID"; using Fn = Fn_GetProjByUID; };
    ::RPG::Client::GridFightProjection* GetProjByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETPROJBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETPROJBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightProjection* CallVirtual_GetProjByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightProjection*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetProjByID = ::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProjByID { static constexpr ::std::uintptr_t rva = 0xE618370u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetProjByID"; using Fn = Fn_GetProjByID; };
    ::RPG::Client::GridFightProjection* GetProjByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETPROJBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETPROJBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightProjection* CallVirtual_GetProjByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightProjection*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_AllRoles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllRoles { static constexpr ::std::uintptr_t rva = 0xE618470u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_AllRoles"; using Fn = Fn_get_AllRoles; };
    ::Il2CppObject* get_AllRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllRoles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_AllNPCs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllNPCs { static constexpr ::std::uintptr_t rva = 0xE6184C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_AllNPCs"; using Fn = Fn_get_AllNPCs; };
    ::Il2CppObject* get_AllNPCs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLNPCS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLNPCS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllNPCs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_AllForges = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllForges { static constexpr ::std::uintptr_t rva = 0xE618500u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_AllForges"; using Fn = Fn_get_AllForges; };
    ::Il2CppObject* get_AllForges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLFORGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLFORGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllForges() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_AllProjections = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllProjections { static constexpr ::std::uintptr_t rva = 0xE618590u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_AllProjections"; using Fn = Fn_get_AllProjections; };
    ::Il2CppObject* get_AllProjections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLPROJECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLPROJECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllProjections() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_AllMembers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMembers { static constexpr ::std::uintptr_t rva = 0xE6185D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_AllMembers"; using Fn = Fn_get_AllMembers; };
    ::Il2CppObject* get_AllMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllMembers() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_ExceptedRoleIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExceptedRoleIDs { static constexpr ::std::uintptr_t rva = 0xE618620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExceptedRoleIDs"; using Fn = Fn_get_ExceptedRoleIDs; };
    ::Il2CppObject* get_ExceptedRoleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_EXCEPTEDROLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_EXCEPTEDROLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExceptedRoleIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ExceptedRoleIDs { static constexpr ::std::uintptr_t rva = 0xE618630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExceptedRoleIDs"; using Fn = Fn_set_ExceptedRoleIDs; };
    ::System::Void set_ExceptedRoleIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_EXCEPTEDROLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_EXCEPTEDROLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AffixDataList = ::Il2CppList<::RPG::Client::GridFightMonsterAffixConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffixDataList { static constexpr ::std::uintptr_t rva = 0xE618640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffixDataList"; using Fn = Fn_get_AffixDataList; };
    ::Il2CppList<::RPG::Client::GridFightMonsterAffixConfig*>* get_AffixDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AFFIXDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightMonsterAffixConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AFFIXDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossInfos = ::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossInfos { static constexpr ::std::uintptr_t rva = 0xE6188C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossInfos"; using Fn = Fn_get_BossInfos; };
    ::Il2CppList<::RPG::Client::GridFightMonsterData*>* get_BossInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_BOSSINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_BOSSINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMembersByTraitID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMembersByTraitID { static constexpr ::std::uintptr_t rva = 0xE618A40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetMembersByTraitID"; using Fn = Fn_GetMembersByTraitID; };
    ::Il2CppObject* GetMembersByTraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETMEMBERSBYTRAITID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETMEMBERSBYTRAITID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetMembersByTraitID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_GetMemberByPos = ::RPG::Client::GridFightGridMember* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMemberByPos { static constexpr ::std::uintptr_t rva = 0xE618B70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetMemberByPos"; using Fn = Fn_GetMemberByPos; };
    ::RPG::Client::GridFightGridMember* GetMemberByPos(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETMEMBERBYPOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMember* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETMEMBERBYPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightGridMember* CallVirtual_GetMemberByPos(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightGridMember*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GetEquipByUID = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipByUID { static constexpr ::std::uintptr_t rva = 0xE618CE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetEquipByUID"; using Fn = Fn_GetEquipByUID; };
    ::RPG::Client::GridFightEquipItemData* GetEquipByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETEQUIPBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETEQUIPBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipItemData* CallVirtual_GetEquipByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipItemData*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GetEquipsByID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipsByID { static constexpr ::std::uintptr_t rva = 0xE618E50u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetEquipsByID"; using Fn = Fn_GetEquipsByID; };
    ::Il2CppObject* GetEquipsByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETEQUIPSBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETEQUIPSBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEquipsByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_GetConsumableByID = ::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConsumableByID { static constexpr ::std::uintptr_t rva = 0xE618F40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetConsumableByID"; using Fn = Fn_GetConsumableByID; };
    ::RPG::Client::GridFightConsumableItemData* GetConsumableByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETCONSUMABLEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETCONSUMABLEBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightConsumableItemData* CallVirtual_GetConsumableByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightConsumableItemData*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_get_AllEquips = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllEquips { static constexpr ::std::uintptr_t rva = 0xE618F90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_AllEquips"; using Fn = Fn_get_AllEquips; };
    ::Il2CppObject* get_AllEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllEquips() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_AllConsumables = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllConsumables { static constexpr ::std::uintptr_t rva = 0xE618FE0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_AllConsumables"; using Fn = Fn_get_AllConsumables; };
    ::Il2CppObject* get_AllConsumables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLCONSUMABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLCONSUMABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllConsumables() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_GetTraitByID = ::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitByID { static constexpr ::std::uintptr_t rva = 0xE619070u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetTraitByID"; using Fn = Fn_GetTraitByID; };
    ::RPG::Client::GridFightTrait* GetTraitByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETTRAITBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETTRAITBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightTrait* CallVirtual_GetTraitByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTrait*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_AllTraits = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllTraits { static constexpr ::std::uintptr_t rva = 0xE6191E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_AllTraits"; using Fn = Fn_get_AllTraits; };
    ::Il2CppObject* get_AllTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllTraits() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE619220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncRank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncRank { static constexpr ::std::uintptr_t rva = 0xE611680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRank"; using Fn = Fn_m_SyncRank; };
    ::System::Void m_SyncRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCRANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncEquips = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncEquips { static constexpr ::std::uintptr_t rva = 0xE611780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncEquips"; using Fn = Fn_m_SyncEquips; };
    ::System::Void m_SyncEquips(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCEQUIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncTeam = ::System::Void (*)(void*, ::OEDHMAHDECC*, const ::MethodInfo*);
    struct Hook_m_SyncTeam { static constexpr ::std::uintptr_t rva = 0xE612690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTeam"; using Fn = Fn_m_SyncTeam; };
    ::System::Void m_SyncTeam(::OEDHMAHDECC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEDHMAHDECC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitHackEquipEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitHackEquipEffects { static constexpr ::std::uintptr_t rva = 0xE6193F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitHackEquipEffects"; using Fn = Fn_m_InitHackEquipEffects; };
    ::System::Void m_InitHackEquipEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_INITHACKEQUIPEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_INITHACKEQUIPEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortRole = ::System::Int32 (*)(void*, ::RPG::Client::GridFightSeasonRole*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook_m_SortRole { static constexpr ::std::uintptr_t rva = 0xE6197A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortRole"; using Fn = Fn_m_SortRole; };
    ::System::Int32 m_SortRole(::RPG::Client::GridFightSeasonRole* a1, ::RPG::Client::GridFightSeasonRole* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SORTROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightSeasonRole*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SORTROLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortNPC = ::System::Int32 (*)(void*, ::RPG::Client::GridFightNPC*, ::RPG::Client::GridFightNPC*, const ::MethodInfo*);
    struct Hook_m_SortNPC { static constexpr ::std::uintptr_t rva = 0xE619BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortNPC"; using Fn = Fn_m_SortNPC; };
    ::System::Int32 m_SortNPC(::RPG::Client::GridFightNPC* a1, ::RPG::Client::GridFightNPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SORTNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightNPC*, ::RPG::Client::GridFightNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SORTNPC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncTraits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncTraits { static constexpr ::std::uintptr_t rva = 0xE611850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTraits"; using Fn = Fn_m_SyncTraits; };
    ::System::Void m_SyncTraits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCTRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCTRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncPortalBuffs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncPortalBuffs { static constexpr ::std::uintptr_t rva = 0xE615010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPortalBuffs"; using Fn = Fn_m_SyncPortalBuffs; };
    ::System::Void m_SyncPortalBuffs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCPORTALBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCPORTALBUFFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncPetPal = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncPetPal { static constexpr ::std::uintptr_t rva = 0xE6142E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPetPal"; using Fn = Fn_m_SyncPetPal; };
    ::System::Void m_SyncPetPal(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCPETPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCPETPAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncSpotLights = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncSpotLights { static constexpr ::std::uintptr_t rva = 0xE6148C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSpotLights"; using Fn = Fn_m_SyncSpotLights; };
    ::System::Void m_SyncSpotLights(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCSPOTLIGHTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCSPOTLIGHTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StampSpotLightsOnDamageStatistics = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StampSpotLightsOnDamageStatistics { static constexpr ::std::uintptr_t rva = 0xE617570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StampSpotLightsOnDamageStatistics"; using Fn = Fn_m_StampSpotLightsOnDamageStatistics; };
    ::System::Void m_StampSpotLightsOnDamageStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_STAMPSPOTLIGHTSONDAMAGESTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_STAMPSPOTLIGHTSONDAMAGESTATISTICS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StampAhaGrowthLevels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StampAhaGrowthLevels { static constexpr ::std::uintptr_t rva = 0xE6177D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StampAhaGrowthLevels"; using Fn = Fn_m_StampAhaGrowthLevels; };
    ::System::Void m_StampAhaGrowthLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_STAMPAHAGROWTHLEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_STAMPAHAGROWTHLEVELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSpotLight = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasSpotLight { static constexpr ::std::uintptr_t rva = 0xE619F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSpotLight"; using Fn = Fn_HasSpotLight; };
    ::System::Boolean HasSpotLight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_HASSPOTLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_HASSPOTLIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpotLightId = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSpotLightId { static constexpr ::std::uintptr_t rva = 0xE619FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpotLightId"; using Fn = Fn_GetSpotLightId; };
    ::System::UInt32 GetSpotLightId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETSPOTLIGHTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETSPOTLIGHTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpotLightBindings = ::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpotLightBindings { static constexpr ::std::uintptr_t rva = 0xE61A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpotLightBindings"; using Fn = Fn_GetSpotLightBindings; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* GetSpotLightBindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETSPOTLIGHTBINDINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETSPOTLIGHTBINDINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncAugments = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncAugments { static constexpr ::std::uintptr_t rva = 0xE615530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAugments"; using Fn = Fn_m_SyncAugments; };
    ::System::Void m_SyncAugments(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCAUGMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCAUGMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncDamageStatistics = ::System::Void (*)(void*, ::OEDHMAHDECC*, const ::MethodInfo*);
    struct Hook_m_SyncDamageStatistics { static constexpr ::std::uintptr_t rva = 0xE615A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncDamageStatistics"; using Fn = Fn_m_SyncDamageStatistics; };
    ::System::Void m_SyncDamageStatistics(::OEDHMAHDECC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCDAMAGESTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEDHMAHDECC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCDAMAGESTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFinishedDivisionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFinishedDivisionID { static constexpr ::std::uintptr_t rva = 0xE61A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFinishedDivisionID"; using Fn = Fn_m_GetFinishedDivisionID; };
    ::System::UInt32 m_GetFinishedDivisionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETFINISHEDDIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETFINISHEDDIVISIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncPrayQuest = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncPrayQuest { static constexpr ::std::uintptr_t rva = 0xE6174B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPrayQuest"; using Fn = Fn_m_SyncPrayQuest; };
    ::System::Void m_SyncPrayQuest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCPRAYQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SYNCPRAYQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRolesByTrait = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRolesByTrait { static constexpr ::std::uintptr_t rva = 0xE61A1E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetRolesByTrait"; using Fn = Fn_GetRolesByTrait; };
    ::Il2CppObject* GetRolesByTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETROLESBYTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETROLESBYTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRolesByTrait(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_GetBanRoleIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetBanRoleIDs { static constexpr ::std::uintptr_t rva = 0xE61AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBanRoleIDs"; using Fn = Fn_GetBanRoleIDs; };
    ::System::Void GetBanRoleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETBANROLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GETBANROLEIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xE61AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reason = ::PEIJNEFOCHI (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xE61AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::PEIJNEFOCHI get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PEIJNEFOCHI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reason = ::System::Void (*)(void*, ::PEIJNEFOCHI, const ::MethodInfo*);
    struct Hook_set_Reason { static constexpr ::std::uintptr_t rva = 0xE61AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reason"; using Fn = Fn_set_Reason; };
    ::System::Void set_Reason(::PEIJNEFOCHI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_REASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEIJNEFOCHI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_REASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCoin { static constexpr ::std::uintptr_t rva = 0xE61AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCoin"; using Fn = Fn_get_TotalCoin; };
    ::System::UInt32 get_TotalCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TOTALCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TOTALCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalCoin { static constexpr ::std::uintptr_t rva = 0xE61AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCoin"; using Fn = Fn_set_TotalCoin; };
    ::System::Void set_TotalCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TOTALCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TOTALCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftHP { static constexpr ::std::uintptr_t rva = 0xE61AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftHP"; using Fn = Fn_get_LeftHP; };
    ::System::Int32 get_LeftHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_LEFTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_LEFTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LeftHP { static constexpr ::std::uintptr_t rva = 0xE61AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftHP"; using Fn = Fn_set_LeftHP; };
    ::System::Void set_LeftHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_LEFTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_LEFTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalHP { static constexpr ::std::uintptr_t rva = 0xE61AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalHP"; using Fn = Fn_get_TotalHP; };
    ::System::UInt32 get_TotalHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TOTALHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TOTALHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalHP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalHP { static constexpr ::std::uintptr_t rva = 0xE61AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalHP"; using Fn = Fn_set_TotalHP; };
    ::System::Void set_TotalHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TOTALHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TOTALHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankType = ::RPG::GameCore::GridFightSettleRankType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankType { static constexpr ::std::uintptr_t rva = 0xE61AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankType"; using Fn = Fn_get_RankType; };
    ::RPG::GameCore::GridFightSettleRankType get_RankType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_RANKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightSettleRankType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_RANKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightSettleRankType, const ::MethodInfo*);
    struct Hook_set_RankType { static constexpr ::std::uintptr_t rva = 0xE61AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankType"; using Fn = Fn_set_RankType; };
    ::System::Void set_RankType(::RPG::GameCore::GridFightSettleRankType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_RANKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightSettleRankType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_RANKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::RPG::Client::GridFightSettleRankConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xE61AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::RPG::Client::GridFightSettleRankConfig* get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_RANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSettleRankConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::RPG::Client::GridFightSettleRankConfig*, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xE61AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::RPG::Client::GridFightSettleRankConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightSettleRankConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnteredDivisionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnteredDivisionID { static constexpr ::std::uintptr_t rva = 0xE61AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnteredDivisionID"; using Fn = Fn_get_EnteredDivisionID; };
    ::System::UInt32 get_EnteredDivisionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ENTEREDDIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ENTEREDDIVISIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnteredDivisionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnteredDivisionID { static constexpr ::std::uintptr_t rva = 0xE61AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnteredDivisionID"; using Fn = Fn_set_EnteredDivisionID; };
    ::System::Void set_EnteredDivisionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ENTEREDDIVISIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ENTEREDDIVISIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonUID { static constexpr ::std::uintptr_t rva = 0xE61AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonUID"; using Fn = Fn_get_SeasonUID; };
    ::System::UInt32 get_SeasonUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SEASONUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SEASONUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SeasonUID { static constexpr ::std::uintptr_t rva = 0xE61AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonUID"; using Fn = Fn_set_SeasonUID; };
    ::System::Void set_SeasonUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_SEASONUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_SEASONUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContextData = ::CLFABOEKMJI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContextData { static constexpr ::std::uintptr_t rva = 0xE61B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContextData"; using Fn = Fn_get_ContextData; };
    ::CLFABOEKMJI* get_ContextData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_CONTEXTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFABOEKMJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_CONTEXTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContextData = ::System::Void (*)(void*, ::CLFABOEKMJI*, const ::MethodInfo*);
    struct Hook_set_ContextData { static constexpr ::std::uintptr_t rva = 0xE61B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContextData"; using Fn = Fn_set_ContextData; };
    ::System::Void set_ContextData(::CLFABOEKMJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_CONTEXTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLFABOEKMJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_CONTEXTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContextValue = ::RPG::Client::GridFightContextValue* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContextValue { static constexpr ::std::uintptr_t rva = 0xE61B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContextValue"; using Fn = Fn_get_ContextValue; };
    ::RPG::Client::GridFightContextValue* get_ContextValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_CONTEXTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightContextValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_CONTEXTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonID { static constexpr ::std::uintptr_t rva = 0xE619F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonID"; using Fn = Fn_get_SeasonID; };
    ::System::UInt32 get_SeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubSeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubSeasonID { static constexpr ::std::uintptr_t rva = 0xE61B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubSeasonID"; using Fn = Fn_get_SubSeasonID; };
    ::System::UInt32 get_SubSeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SUBSEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SUBSEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurSeason = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurSeason { static constexpr ::std::uintptr_t rva = 0xE619A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurSeason"; using Fn = Fn_get_IsCurSeason; };
    ::System::Boolean get_IsCurSeason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISCURSEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISCURSEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedRouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedRouteID { static constexpr ::std::uintptr_t rva = 0xE61B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedRouteID"; using Fn = Fn_get_FinishedRouteID; };
    ::System::UInt32 get_FinishedRouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedRouteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedRouteID { static constexpr ::std::uintptr_t rva = 0xE61B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedRouteID"; using Fn = Fn_set_FinishedRouteID; };
    ::System::Void set_FinishedRouteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_FINISHEDROUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_FINISHEDROUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedChapterID { static constexpr ::std::uintptr_t rva = 0xE61B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedChapterID"; using Fn = Fn_get_FinishedChapterID; };
    ::System::UInt32 get_FinishedChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedChapterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedChapterID { static constexpr ::std::uintptr_t rva = 0xE61B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedChapterID"; using Fn = Fn_set_FinishedChapterID; };
    ::System::Void set_FinishedChapterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_FINISHEDCHAPTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_FINISHEDCHAPTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedSectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedSectionID { static constexpr ::std::uintptr_t rva = 0xE61B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedSectionID"; using Fn = Fn_get_FinishedSectionID; };
    ::System::UInt32 get_FinishedSectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDSECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDSECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedSectionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedSectionID { static constexpr ::std::uintptr_t rva = 0xE61B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedSectionID"; using Fn = Fn_set_FinishedSectionID; };
    ::System::Void set_FinishedSectionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_FINISHEDSECTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_FINISHEDSECTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionUpProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionUpProgress { static constexpr ::std::uintptr_t rva = 0xE61B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionUpProgress"; using Fn = Fn_get_DivisionUpProgress; };
    ::System::UInt32 get_DivisionUpProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_DIVISIONUPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_DIVISIONUPPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionUpProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DivisionUpProgress { static constexpr ::std::uintptr_t rva = 0xE61B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionUpProgress"; using Fn = Fn_set_DivisionUpProgress; };
    ::System::Void set_DivisionUpProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_DIVISIONUPPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_DIVISIONUPPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamValue { static constexpr ::std::uintptr_t rva = 0xE61B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamValue"; using Fn = Fn_get_TeamValue; };
    ::System::UInt32 get_TeamValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TEAMVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TEAMVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TeamValue { static constexpr ::std::uintptr_t rva = 0xE61B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamValue"; using Fn = Fn_set_TeamValue; };
    ::System::Void set_TeamValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TEAMVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TEAMVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xE61B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xE61B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOverChargeMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverChargeMode { static constexpr ::std::uintptr_t rva = 0xE61B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverChargeMode"; using Fn = Fn_get_IsOverChargeMode; };
    ::System::Boolean get_IsOverChargeMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISOVERCHARGEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISOVERCHARGEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOverChargeMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOverChargeMode { static constexpr ::std::uintptr_t rva = 0xE61B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOverChargeMode"; using Fn = Fn_set_IsOverChargeMode; };
    ::System::Void set_IsOverChargeMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ISOVERCHARGEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ISOVERCHARGEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPromotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPromotion { static constexpr ::std::uintptr_t rva = 0xE61B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPromotion"; using Fn = Fn_get_IsPromotion; };
    ::System::Boolean get_IsPromotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ISPROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPromotion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPromotion { static constexpr ::std::uintptr_t rva = 0xE61B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPromotion"; using Fn = Fn_set_IsPromotion; };
    ::System::Void set_IsPromotion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ISPROMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_ISPROMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedDivisionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedDivisionID { static constexpr ::std::uintptr_t rva = 0xE61B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedDivisionID"; using Fn = Fn_get_FinishedDivisionID; };
    ::System::UInt32 get_FinishedDivisionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDDIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_FINISHEDDIVISIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Equips = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equips { static constexpr ::std::uintptr_t rva = 0xE61B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equips"; using Fn = Fn_get_Equips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_Equips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_EQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_EQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Equips = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*);
    struct Hook_set_Equips { static constexpr ::std::uintptr_t rva = 0xE61B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Equips"; using Fn = Fn_set_Equips; };
    ::System::Void set_Equips(::Il2CppList<::RPG::Client::GridFightEquipItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_EQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_EQUIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NPCs = ::Il2CppList<::RPG::Client::GridFightNPC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCs { static constexpr ::std::uintptr_t rva = 0xE61B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCs"; using Fn = Fn_get_NPCs; };
    ::Il2CppList<::RPG::Client::GridFightNPC*>* get_NPCs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_NPCS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightNPC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_NPCS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NPCs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightNPC*>*, const ::MethodInfo*);
    struct Hook_set_NPCs { static constexpr ::std::uintptr_t rva = 0xE61B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NPCs"; using Fn = Fn_set_NPCs; };
    ::System::Void set_NPCs(::Il2CppList<::RPG::Client::GridFightNPC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_NPCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightNPC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_NPCS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Projections = ::Il2CppList<::RPG::Client::GridFightProjection*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Projections { static constexpr ::std::uintptr_t rva = 0xE61B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Projections"; using Fn = Fn_get_Projections; };
    ::Il2CppList<::RPG::Client::GridFightProjection*>* get_Projections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_PROJECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightProjection*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_PROJECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Projections = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightProjection*>*, const ::MethodInfo*);
    struct Hook_set_Projections { static constexpr ::std::uintptr_t rva = 0xE61B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Projections"; using Fn = Fn_set_Projections; };
    ::System::Void set_Projections(::Il2CppList<::RPG::Client::GridFightProjection*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_PROJECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightProjection*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_PROJECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Roles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Roles { static constexpr ::std::uintptr_t rva = 0xE617DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Roles"; using Fn = Fn_get_Roles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* get_Roles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeasonRoles = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonRoles { static constexpr ::std::uintptr_t rva = 0xE61B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonRoles"; using Fn = Fn_get_SeasonRoles; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* get_SeasonRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SEASONROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SEASONROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonRoles = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightSeasonRole*>*, const ::MethodInfo*);
    struct Hook_set_SeasonRoles { static constexpr ::std::uintptr_t rva = 0xE61B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonRoles"; using Fn = Fn_set_SeasonRoles; };
    ::System::Void set_SeasonRoles(::Il2CppList<::RPG::Client::GridFightSeasonRole*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_SEASONROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightSeasonRole*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_SEASONROLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrialRoleUIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialRoleUIDs { static constexpr ::std::uintptr_t rva = 0xE61B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialRoleUIDs"; using Fn = Fn_get_TrialRoleUIDs; };
    ::Il2CppObject* get_TrialRoleUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TRIALROLEUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TRIALROLEUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrialRoleUIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TrialRoleUIDs { static constexpr ::std::uintptr_t rva = 0xE61B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrialRoleUIDs"; using Fn = Fn_set_TrialRoleUIDs; };
    ::System::Void set_TrialRoleUIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TRIALROLEUIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TRIALROLEUIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Traits = ::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traits { static constexpr ::std::uintptr_t rva = 0xE61B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traits"; using Fn = Fn_get_Traits; };
    ::Il2CppList<::RPG::Client::GridFightTrait*>* get_Traits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_TRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Traits = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightTrait*>*, const ::MethodInfo*);
    struct Hook_set_Traits { static constexpr ::std::uintptr_t rva = 0xE61B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Traits"; using Fn = Fn_set_Traits; };
    ::System::Void set_Traits(::Il2CppList<::RPG::Client::GridFightTrait*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightTrait*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_TRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Augments = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Augments { static constexpr ::std::uintptr_t rva = 0xE61B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Augments"; using Fn = Fn_get_Augments; };
    ::Il2CppList<::System::UInt32>* get_Augments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AUGMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AUGMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Augments = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Augments { static constexpr ::std::uintptr_t rva = 0xE61B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Augments"; using Fn = Fn_set_Augments; };
    ::System::Void set_Augments(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_AUGMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_AUGMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AugmentsWithContext = ::Il2CppList<::RPG::Client::GridFightAugment*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AugmentsWithContext { static constexpr ::std::uintptr_t rva = 0xE61B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AugmentsWithContext"; using Fn = Fn_get_AugmentsWithContext; };
    ::Il2CppList<::RPG::Client::GridFightAugment*>* get_AugmentsWithContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AUGMENTSWITHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightAugment*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AUGMENTSWITHCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Portals = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Portals { static constexpr ::std::uintptr_t rva = 0xE61B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Portals"; using Fn = Fn_get_Portals; };
    ::Il2CppList<::System::UInt32>* get_Portals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_PORTALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_PORTALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Portals = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Portals { static constexpr ::std::uintptr_t rva = 0xE61B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Portals"; using Fn = Fn_set_Portals; };
    ::System::Void set_Portals(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_PORTALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_PORTALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PetPalEffects = ::Il2CppList<::RPG::Client::GridFightPetPalEffect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalEffects { static constexpr ::std::uintptr_t rva = 0xE61B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalEffects"; using Fn = Fn_get_PetPalEffects; };
    ::Il2CppList<::RPG::Client::GridFightPetPalEffect*>* get_PetPalEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_PETPALEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightPetPalEffect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_PETPALEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetPalEffects = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightPetPalEffect*>*, const ::MethodInfo*);
    struct Hook_set_PetPalEffects { static constexpr ::std::uintptr_t rva = 0xE61B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetPalEffects"; using Fn = Fn_set_PetPalEffects; };
    ::System::Void set_PetPalEffects(::Il2CppList<::RPG::Client::GridFightPetPalEffect*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_PETPALEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightPetPalEffect*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_PETPALEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpotLightByRoleId = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightByRoleId { static constexpr ::std::uintptr_t rva = 0xE61B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightByRoleId"; using Fn = Fn_get_SpotLightByRoleId; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_SpotLightByRoleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SPOTLIGHTBYROLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_SPOTLIGHTBYROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpotLightByRoleId = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SpotLightByRoleId { static constexpr ::std::uintptr_t rva = 0xE61B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpotLightByRoleId"; using Fn = Fn_set_SpotLightByRoleId; };
    ::System::Void set_SpotLightByRoleId(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_SPOTLIGHTBYROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_SPOTLIGHTBYROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllSpotLights = ::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllSpotLights { static constexpr ::std::uintptr_t rva = 0xE61B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllSpotLights"; using Fn = Fn_get_AllSpotLights; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* get_AllSpotLights(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLSPOTLIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_ALLSPOTLIGHTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quest = ::RPG::Client::GridFightPrayQuest* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quest { static constexpr ::std::uintptr_t rva = 0xE61B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quest"; using Fn = Fn_get_Quest; };
    ::RPG::Client::GridFightPrayQuest* get_Quest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_QUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPrayQuest* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_QUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Quest = ::System::Void (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*);
    struct Hook_set_Quest { static constexpr ::std::uintptr_t rva = 0xE61B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Quest"; using Fn = Fn_set_Quest; };
    ::System::Void set_Quest(::RPG::Client::GridFightPrayQuest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_QUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_QUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageStatistics = ::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageStatistics { static constexpr ::std::uintptr_t rva = 0xE61B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageStatistics"; using Fn = Fn_get_DamageStatistics; };
    ::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>* get_DamageStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_DAMAGESTATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_DAMAGESTATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageStatistics = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>*, const ::MethodInfo*);
    struct Hook_set_DamageStatistics { static constexpr ::std::uintptr_t rva = 0xE61B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageStatistics"; using Fn = Fn_set_DamageStatistics; };
    ::System::Void set_DamageStatistics(::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_DAMAGESTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_SET_DAMAGESTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AugmentsWithContext_b_u_178_0 = ::RPG::Client::GridFightAugment* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_AugmentsWithContext_b_u_178_0 { static constexpr ::std::uintptr_t rva = 0xE61B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AugmentsWithContext>b__178_0"; using Fn = Fn__get_AugmentsWithContext_b_u_178_0; };
    ::RPG::Client::GridFightAugment* _get_AugmentsWithContext_b_u_178_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AUGMENTSWITHCONTEXT_B_178_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugment* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSETTLERECORD_GET_AUGMENTSWITHCONTEXT_B_178_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSettleRecord) == 0xF0, "GridFightSettleRecord size mismatch");
static_assert(offsetof(GridFightSettleRecord, m_Rank_k_u_BackingField) == 0x10, "GridFightSettleRecord.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_Projections_k_u_BackingField) == 0x18, "GridFightSettleRecord.m_Projections_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_Portals_k_u_BackingField) == 0x20, "GridFightSettleRecord.m_Portals_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_ModuleIDs) == 0x28, "GridFightSettleRecord.m_ModuleIDs offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_BanRoleIds) == 0x30, "GridFightSettleRecord.m_BanRoleIds offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_ContextData_k_u_BackingField) == 0x38, "GridFightSettleRecord.m_ContextData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_ExceptedRoleIDs_k_u_BackingField) == 0x40, "GridFightSettleRecord.m_ExceptedRoleIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_Traits_k_u_BackingField) == 0x48, "GridFightSettleRecord.m_Traits_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_NPCs_k_u_BackingField) == 0x50, "GridFightSettleRecord.m_NPCs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_DamageStatistics_k_u_BackingField) == 0x58, "GridFightSettleRecord.m_DamageStatistics_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_SpotLightByRoleId_k_u_BackingField) == 0x60, "GridFightSettleRecord.m_SpotLightByRoleId_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_Affixs) == 0x68, "GridFightSettleRecord.m_Affixs offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_Quest_k_u_BackingField) == 0x70, "GridFightSettleRecord.m_Quest_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_Augments_k_u_BackingField) == 0x78, "GridFightSettleRecord.m_Augments_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_BossInfo) == 0x80, "GridFightSettleRecord.m_BossInfo offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_SeasonRoles_k_u_BackingField) == 0x88, "GridFightSettleRecord.m_SeasonRoles_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_PetPalEffects_k_u_BackingField) == 0x90, "GridFightSettleRecord.m_PetPalEffects_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_AllMembers) == 0x98, "GridFightSettleRecord.m_AllMembers offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_ContextValue_k_u_BackingField) == 0xA0, "GridFightSettleRecord.m_ContextValue_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_Equips_k_u_BackingField) == 0xA8, "GridFightSettleRecord.m_Equips_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_TrialRoleUIDs_k_u_BackingField) == 0xB0, "GridFightSettleRecord.m_TrialRoleUIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_FinishedChapterID_k_u_BackingField) == 0xB8, "GridFightSettleRecord.m_FinishedChapterID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_FinishedSectionID_k_u_BackingField) == 0xBC, "GridFightSettleRecord.m_FinishedSectionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_TotalHP_k_u_BackingField) == 0xC0, "GridFightSettleRecord.m_TotalHP_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_EnteredDivisionID_k_u_BackingField) == 0xC4, "GridFightSettleRecord.m_EnteredDivisionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_FinishedRouteID_k_u_BackingField) == 0xC8, "GridFightSettleRecord.m_FinishedRouteID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_TotalCoin_k_u_BackingField) == 0xCC, "GridFightSettleRecord.m_TotalCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_DivisionUpProgress_k_u_BackingField) == 0xD0, "GridFightSettleRecord.m_DivisionUpProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_LeftHP_k_u_BackingField) == 0xD4, "GridFightSettleRecord.m_LeftHP_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_SeasonUID_k_u_BackingField) == 0xD8, "GridFightSettleRecord.m_SeasonUID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_TeamValue_k_u_BackingField) == 0xDC, "GridFightSettleRecord.m_TeamValue_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_IsPromotion_k_u_BackingField) == 0xE0, "GridFightSettleRecord.m_IsPromotion_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_IsFinished_k_u_BackingField) == 0xE1, "GridFightSettleRecord.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_IsOverChargeMode_k_u_BackingField) == 0xE2, "GridFightSettleRecord.m_IsOverChargeMode_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_RankType_k_u_BackingField) == 0xE4, "GridFightSettleRecord.m_RankType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSettleRecord, m_Reason_k_u_BackingField) == 0xE8, "GridFightSettleRecord.m_Reason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
