#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE62DF70)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE62E0B0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_REPLACECNTUSED_OFFSET UNITYSDK_OFFSET(0xE622780)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_REPLACECNTUSED_OFFSET UNITYSDK_OFFSET(0xE622790)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_REPLACECNTTOTAL_OFFSET UNITYSDK_OFFSET(0xE6227A0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_REPLACECNTTOTAL_OFFSET UNITYSDK_OFFSET(0xE6227B0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_FREEREFRESHCNTUSED_OFFSET UNITYSDK_OFFSET(0xE6227C0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_FREEREFRESHCNTUSED_OFFSET UNITYSDK_OFFSET(0xE6227D0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_FREEREFRESHCNTTOTAL_OFFSET UNITYSDK_OFFSET(0xE6227E0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_FREEREFRESHCNTTOTAL_OFFSET UNITYSDK_OFFSET(0xE6227F0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE622800)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE622810)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_INFECTEDROLEUIDS_OFFSET UNITYSDK_OFFSET(0xE622820)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_TRACKS_OFFSET UNITYSDK_OFFSET(0xE622860)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISTRACKFULL_OFFSET UNITYSDK_OFFSET(0xE6228A0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISROLEINFECTED_OFFSET UNITYSDK_OFFSET(0xE622900)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_SELECTION_OFFSET UNITYSDK_OFFSET(0xE622960)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_HASSELECTION_OFFSET UNITYSDK_OFFSET(0xE622AB0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISSELECTIONPAUSED_OFFSET UNITYSDK_OFFSET(0xE622B00)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_HASRETURNPREPARATION_OFFSET UNITYSDK_OFFSET(0xE622B80)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_HASRETURNPREPARATION_OFFSET UNITYSDK_OFFSET(0xE622B90)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNC_OFFSET UNITYSDK_OFFSET(0xE622BA0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCTRACKS_OFFSET UNITYSDK_OFFSET(0xE623630)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCFORCEREMOVED_OFFSET UNITYSDK_OFFSET(0xE6236A0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCTRACKS_OFFSET_2 UNITYSDK_OFFSET(0xE623110)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETTRACK_OFFSET UNITYSDK_OFFSET(0xE623730)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CANADDTRACK_OFFSET UNITYSDK_OFFSET(0xE623810)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISTRACKED_OFFSET UNITYSDK_OFFSET(0xE6238B0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISTRACKED_OFFSET_2 UNITYSDK_OFFSET(0xE623D60)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETSPOTLIGHTTRACKHIT_OFFSET UNITYSDK_OFFSET(0xE624300)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRACK_OFFSET UNITYSDK_OFFSET(0xE624970)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRACK_OFFSET_2 UNITYSDK_OFFSET(0xE625180)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CANCELTRACK_OFFSET UNITYSDK_OFFSET(0xE625200)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CANCELTRACK_OFFSET_2 UNITYSDK_OFFSET(0xE6252B0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCGUIDETRACKS_OFFSET UNITYSDK_OFFSET(0xE625430)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CLONEGROUPS_OFFSET UNITYSDK_OFFSET(0xE624E70)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SENDROLETRACKUPDATE_OFFSET UNITYSDK_OFFSET(0xE625030)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CREATEROLETRACKUPDATE_OFFSET UNITYSDK_OFFSET(0xE626CB0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCREPLACECNT_OFFSET UNITYSDK_OFFSET(0xE627320)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCFREEREFRESHCNT_OFFSET UNITYSDK_OFFSET(0xE627390)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCRETURNPREPARATION_OFFSET UNITYSDK_OFFSET(0xE627400)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_BINDMODIFIER_OFFSET UNITYSDK_OFFSET(0xE627460)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ONMODIFIERCHANGED_OFFSET UNITYSDK_OFFSET(0xE6284B0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_REBUILDINFECTEDROLEUIDS_OFFSET UNITYSDK_OFFSET(0xE627670)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_NOTIFYDATACHANGEDWHENPREPREADY_OFFSET UNITYSDK_OFFSET(0xE628560)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ADDORUPDATE_OFFSET UNITYSDK_OFFSET(0xE628790)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE628960)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CREATEENTRY_OFFSET UNITYSDK_OFFSET(0xE6288C0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_REMOVE_OFFSET UNITYSDK_OFFSET(0xE628AB0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_HASSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE628B50)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_HASSPOTLIGHTBYUID_OFFSET UNITYSDK_OFFSET(0xE628C40)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISINSPOTLIGHTDISPLAY_OFFSET UNITYSDK_OFFSET(0xE628D30)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISINSPOTLIGHTDISPLAYBYROLEID_OFFSET UNITYSDK_OFFSET(0xE628D80)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETACTIVESPOTLIGHTCONFIGBYROLEID_OFFSET UNITYSDK_OFFSET(0xE628DD0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETACTIVESPOTLIGHTBINDINGBYROLEID_OFFSET UNITYSDK_OFFSET(0xE629010)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETEXTRADESCTEXT_OFFSET UNITYSDK_OFFSET(0xE629350)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETEXTRADESCTEXT_OFFSET_2 UNITYSDK_OFFSET(0xE6293B0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRYGETLOCKSTARUPFIRSTPARAM_OFFSET UNITYSDK_OFFSET(0xE629C00)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_REPLACEFIRSTPARAM_OFFSET UNITYSDK_OFFSET(0xE629E50)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SHOULDSHOWTRAITLAYERBUFFMARK_OFFSET UNITYSDK_OFFSET(0xE62A040)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SHOULDSHOWTRAITLAYERBUFFMARKONBOARD_OFFSET UNITYSDK_OFFSET(0xE62A6C0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISBOUNDROLEONBOARD_OFFSET UNITYSDK_OFFSET(0xE62A4B0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETAHAMAXSTAROPTIONNAME_OFFSET UNITYSDK_OFFSET(0xE62A9A0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETAHAMAXSTAROPTIONDESC_OFFSET UNITYSDK_OFFSET(0xE62AA60)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETAHAMAXSTAROPTIONICONPATH_OFFSET UNITYSDK_OFFSET(0xE62AB70)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_FILLREMARKPARAMS_OFFSET UNITYSDK_OFFSET(0xE629EF0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETSPOTLIGHTUNLOCKNODE_OFFSET UNITYSDK_OFFSET(0xE62AC10)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_REPLACECNTREMAIN_OFFSET UNITYSDK_OFFSET(0xE62B290)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_HASMOONGAMESPOTLIGHTEFFECT_OFFSET UNITYSDK_OFFSET(0xE62B2E0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMESPOTLIGHTID_OFFSET UNITYSDK_OFFSET(0xE62B4D0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMESPOTLIGHTROLEID_OFFSET UNITYSDK_OFFSET(0xE62B6D0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMESPOTLIGHTUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE62B730)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISMOONGAMESPOTLIGHTACTIVEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xE62B790)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISMOONGAMESPOTLIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0xE62B7F0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISMOONGAMEGOLDORHIGHERACTIVATED_OFFSET UNITYSDK_OFFSET(0xE62B920)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_SHOULDDEFERMOONGAMEGOLDICONSHOW_OFFSET UNITYSDK_OFFSET(0xE62B980)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_PULLPENDINGMOONGAMEGOLDENHANCEUIDS_OFFSET UNITYSDK_OFFSET(0xE62B9E0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCMOONGAMEGOLDENHANCESHOW_OFFSET UNITYSDK_OFFSET(0xE62BA90)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETMOONGAMESHOWMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE62BAF0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMETRAITICONPATH_OFFSET UNITYSDK_OFFSET(0xE62BBA0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISMOONGAMESPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE62BD60)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETBINDINGSFORCHANGEDIALOG_OFFSET UNITYSDK_OFFSET(0xE62BEB0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETMOONGAMEBINDING_OFFSET UNITYSDK_OFFSET(0xE62C9F0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRYGETMOONGAMEENTRY_OFFSET UNITYSDK_OFFSET(0xE62B840)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETMOONGAMESPOTLIGHTEFFECT_OFFSET UNITYSDK_OFFSET(0xE62B530)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETBINDINGS_OFFSET UNITYSDK_OFFSET(0xE62BFE0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETENEMYDIFFSPOTLIGHTCONFIGS_OFFSET UNITYSDK_OFFSET(0xE62CFE0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRYCOLLECTENEMYDIFFSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE62D450)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_BUILDBINDINGS_OFFSET UNITYSDK_OFFSET(0xE62D660)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68155u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tracks = 0x10u;
    static constexpr ::std::size_t kField_m_InfectedRoleUIDs = 0x18u;
    static constexpr ::std::size_t kField_m_SpotLightsByUniqueId = 0x20u;
    static constexpr ::std::size_t kField_m_ForceRemovedSpotLightIDs = 0x28u;
    static constexpr ::std::size_t kField_m_BoundModifier = 0x30u;
    static constexpr ::std::size_t kField_m_ReplaceCntUsed_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ReplaceCntTotal_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_HasReturnPreparation_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_FreeRefreshCntUsed_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_FreeRefreshCntTotal_k_u_BackingField = 0x48u;
    static constexpr ::std::uint32_t kStatic_m_RemarkParamRegex = 0x1E130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE62DF70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE62E0B0u;
    static constexpr ::std::uintptr_t kRva_get_ReplaceCntUsed = 0xE622780u;
    static constexpr ::std::uintptr_t kRva_set_ReplaceCntUsed = 0xE622790u;
    static constexpr ::std::uintptr_t kRva_get_ReplaceCntTotal = 0xE6227A0u;
    static constexpr ::std::uintptr_t kRva_set_ReplaceCntTotal = 0xE6227B0u;
    static constexpr ::std::uintptr_t kRva_get_FreeRefreshCntUsed = 0xE6227C0u;
    static constexpr ::std::uintptr_t kRva_set_FreeRefreshCntUsed = 0xE6227D0u;
    static constexpr ::std::uintptr_t kRva_get_FreeRefreshCntTotal = 0xE6227E0u;
    static constexpr ::std::uintptr_t kRva_set_FreeRefreshCntTotal = 0xE6227F0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE622800u;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xE622810u;
    static constexpr ::std::uintptr_t kRva_get_InfectedRoleUIDs = 0xE622820u;
    static constexpr ::std::uintptr_t kRva_get_Tracks = 0xE622860u;
    static constexpr ::std::uintptr_t kRva_get_IsTrackFull = 0xE6228A0u;
    static constexpr ::std::uintptr_t kRva_IsRoleInfected = 0xE622900u;
    static constexpr ::std::uintptr_t kRva_get_Selection = 0xE622960u;
    static constexpr ::std::uintptr_t kRva_get_HasSelection = 0xE622AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelectionPaused = 0xE622B00u;
    static constexpr ::std::uintptr_t kRva_get_HasReturnPreparation = 0xE622B80u;
    static constexpr ::std::uintptr_t kRva_set_HasReturnPreparation = 0xE622B90u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE622BA0u;
    static constexpr ::std::uintptr_t kRva_SyncTracks = 0xE623630u;
    static constexpr ::std::uintptr_t kRva_SyncForceRemoved = 0xE6236A0u;
    static constexpr ::std::uintptr_t kRva_m_SyncTracks = 0xE623110u;
    static constexpr ::std::uintptr_t kRva_GetTrack = 0xE623730u;
    static constexpr ::std::uintptr_t kRva_CanAddTrack = 0xE623810u;
    static constexpr ::std::uintptr_t kRva_IsTracked = 0xE6238B0u;
    static constexpr ::std::uintptr_t kRva_IsTracked_2 = 0xE623D60u;
    static constexpr ::std::uintptr_t kRva_GetSpotLightTrackHit = 0xE624300u;
    static constexpr ::std::uintptr_t kRva_Track = 0xE624970u;
    static constexpr ::std::uintptr_t kRva_Track_2 = 0xE625180u;
    static constexpr ::std::uintptr_t kRva_CancelTrack = 0xE625200u;
    static constexpr ::std::uintptr_t kRva_CancelTrack_2 = 0xE6252B0u;
    static constexpr ::std::uintptr_t kRva_SyncGuideTracks = 0xE625430u;
    static constexpr ::std::uintptr_t kRva_m_CloneGroups = 0xE624E70u;
    static constexpr ::std::uintptr_t kRva_m_SendRoleTrackUpdate = 0xE625030u;
    static constexpr ::std::uintptr_t kRva_m_CreateRoleTrackUpdate = 0xE626CB0u;
    static constexpr ::std::uintptr_t kRva_SyncReplaceCnt = 0xE627320u;
    static constexpr ::std::uintptr_t kRva_SyncFreeRefreshCnt = 0xE627390u;
    static constexpr ::std::uintptr_t kRva_SyncReturnPreparation = 0xE627400u;
    static constexpr ::std::uintptr_t kRva_BindModifier = 0xE627460u;
    static constexpr ::std::uintptr_t kRva_m_OnModifierChanged = 0xE6284B0u;
    static constexpr ::std::uintptr_t kRva_m_RebuildInfectedRoleUIDs = 0xE627670u;
    static constexpr ::std::uintptr_t kRva_m_NotifyDataChangedWhenPrepReady = 0xE628560u;
    static constexpr ::std::uintptr_t kRva_AddOrUpdate = 0xE628790u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE628960u;
    static constexpr ::std::uintptr_t kRva_m_CreateEntry = 0xE6288C0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0xE628AB0u;
    static constexpr ::std::uintptr_t kRva_HasSpotLight = 0xE628B50u;
    static constexpr ::std::uintptr_t kRva_HasSpotLightByUID = 0xE628C40u;
    static constexpr ::std::uintptr_t kRva_IsInSpotLightDisplay = 0xE628D30u;
    static constexpr ::std::uintptr_t kRva_IsInSpotLightDisplayByRoleId = 0xE628D80u;
    static constexpr ::std::uintptr_t kRva_GetActiveSpotLightConfigByRoleId = 0xE628DD0u;
    static constexpr ::std::uintptr_t kRva_GetActiveSpotLightBindingByRoleId = 0xE629010u;
    static constexpr ::std::uintptr_t kRva_GetExtraDescText = 0xE629350u;
    static constexpr ::std::uintptr_t kRva_GetExtraDescText_2 = 0xE6293B0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetLockStarUpFirstParam = 0xE629C00u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceFirstParam = 0xE629E50u;
    static constexpr ::std::uintptr_t kRva_ShouldShowTraitLayerBuffMark = 0xE62A040u;
    static constexpr ::std::uintptr_t kRva_ShouldShowTraitLayerBuffMarkOnBoard = 0xE62A6C0u;
    static constexpr ::std::uintptr_t kRva_m_IsBoundRoleOnBoard = 0xE62A4B0u;
    static constexpr ::std::uintptr_t kRva_GetAhaMaxStarOptionName = 0xE62A9A0u;
    static constexpr ::std::uintptr_t kRva_GetAhaMaxStarOptionDesc = 0xE62AA60u;
    static constexpr ::std::uintptr_t kRva_GetAhaMaxStarOptionIconPath = 0xE62AB70u;
    static constexpr ::std::uintptr_t kRva_m_FillRemarkParams = 0xE629EF0u;
    static constexpr ::std::uintptr_t kRva_GetSpotLightUnlockNode = 0xE62AC10u;
    static constexpr ::std::uintptr_t kRva_get_ReplaceCntRemain = 0xE62B290u;
    static constexpr ::std::uintptr_t kRva_get_HasMoonGameSpotLightEffect = 0xE62B2E0u;
    static constexpr ::std::uintptr_t kRva_get_MoonGameSpotLightId = 0xE62B4D0u;
    static constexpr ::std::uintptr_t kRva_get_MoonGameSpotLightRoleId = 0xE62B6D0u;
    static constexpr ::std::uintptr_t kRva_get_MoonGameSpotLightUniqueId = 0xE62B730u;
    static constexpr ::std::uintptr_t kRva_get_IsMoonGameSpotLightActiveFromServer = 0xE62B790u;
    static constexpr ::std::uintptr_t kRva_get_IsMoonGameSpotLightActive = 0xE62B7F0u;
    static constexpr ::std::uintptr_t kRva_get_IsMoonGameGoldOrHigherActivated = 0xE62B920u;
    static constexpr ::std::uintptr_t kRva_get_ShouldDeferMoonGameGoldIconShow = 0xE62B980u;
    static constexpr ::std::uintptr_t kRva_PullPendingMoonGameGoldEnhanceUIDs = 0xE62B9E0u;
    static constexpr ::std::uintptr_t kRva_SyncMoonGameGoldEnhanceShow = 0xE62BA90u;
    static constexpr ::std::uintptr_t kRva_GetMoonGameShowMemberUIDs = 0xE62BAF0u;
    static constexpr ::std::uintptr_t kRva_get_MoonGameTraitIconPath = 0xE62BBA0u;
    static constexpr ::std::uintptr_t kRva_IsMoonGameSpotLight = 0xE62BD60u;
    static constexpr ::std::uintptr_t kRva_GetBindingsForChangeDialog = 0xE62BEB0u;
    static constexpr ::std::uintptr_t kRva_GetMoonGameBinding = 0xE62C9F0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetMoonGameEntry = 0xE62B840u;
    static constexpr ::std::uintptr_t kRva_m_GetMoonGameSpotLightEffect = 0xE62B530u;
    static constexpr ::std::uintptr_t kRva_GetBindings = 0xE62BFE0u;
    static constexpr ::std::uintptr_t kRva_GetEnemyDiffSpotLightConfigs = 0xE62CFE0u;
    static constexpr ::std::uintptr_t kRva_m_TryCollectEnemyDiffSpotLight = 0xE62D450u;
    static constexpr ::std::uintptr_t kRva_BuildBindings = 0xE62D660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightManager_TypeDefinitionIndex = 68155u;
#pragma pack(push, 1)
class GridFightSpotLightManager : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightSpotLightManager__u_u_c;
    using u_u_c_u_DisplayClass118_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass118_0;
    using u_u_c_u_DisplayClass45_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass45_0;
    using u_u_c_u_DisplayClass45_1 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass45_1;
    using u_u_c_u_DisplayClass45_2 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass45_2;
    using u_u_c_u_DisplayClass46_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass46_0;
    using u_u_c_u_DisplayClass51_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass51_0;
    using u_u_c_u_DisplayClass54_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass54_0;
    using u_u_c_u_DisplayClass55_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass55_0;
    using u_u_c_u_DisplayClass70_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass70_0;
    using u_u_c_u_DisplayClass71_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass71_0;
    using u_u_c_u_DisplayClass74_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass74_0;
    using u_u_c_u_DisplayClass75_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass75_0;
    using u_u_c_u_DisplayClass83_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass83_0;
    using u_u_c_u_DisplayClass85_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass85_0;
    using u_u_c_u_DisplayClass92_0 = ::RPG::Client::GridFightSpotLightManager__u_u_c_u_DisplayClass92_0;
    ::Il2CppList<::RPG::Client::GridFightSpotLightTrack*>* m_Tracks; // 0x10
    ::Il2CppObject* m_InfectedRoleUIDs; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::ACNDKIFJLJC*>* m_SpotLightsByUniqueId; // 0x20
    ::Il2CppList<::System::UInt32>* m_ForceRemovedSpotLightIDs; // 0x28
    ::RPG::Client::GridFightModifierInfo* m_BoundModifier; // 0x30
    ::System::UInt32 m_ReplaceCntUsed_k_u_BackingField; // 0x38
    ::System::UInt32 m_ReplaceCntTotal_k_u_BackingField; // 0x3C
    ::System::Boolean m_HasReturnPreparation_k_u_BackingField; // 0x40
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 m_FreeRefreshCntUsed_k_u_BackingField; // 0x44
    ::System::UInt32 m_FreeRefreshCntTotal_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_RemarkParamRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager_TypeDefinitionIndex, 0x1E130u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE62DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE62E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ReplaceCntUsed = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplaceCntUsed { static constexpr ::std::uintptr_t rva = 0xE622780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplaceCntUsed"; using Fn = Fn_get_ReplaceCntUsed; };
    ::System::UInt32 get_ReplaceCntUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_REPLACECNTUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_REPLACECNTUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplaceCntUsed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReplaceCntUsed { static constexpr ::std::uintptr_t rva = 0xE622790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplaceCntUsed"; using Fn = Fn_set_ReplaceCntUsed; };
    ::System::Void set_ReplaceCntUsed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_REPLACECNTUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_REPLACECNTUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplaceCntTotal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplaceCntTotal { static constexpr ::std::uintptr_t rva = 0xE6227A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplaceCntTotal"; using Fn = Fn_get_ReplaceCntTotal; };
    ::System::UInt32 get_ReplaceCntTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_REPLACECNTTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_REPLACECNTTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplaceCntTotal = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReplaceCntTotal { static constexpr ::std::uintptr_t rva = 0xE6227B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplaceCntTotal"; using Fn = Fn_set_ReplaceCntTotal; };
    ::System::Void set_ReplaceCntTotal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_REPLACECNTTOTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_REPLACECNTTOTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FreeRefreshCntUsed = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeRefreshCntUsed { static constexpr ::std::uintptr_t rva = 0xE6227C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeRefreshCntUsed"; using Fn = Fn_get_FreeRefreshCntUsed; };
    ::System::UInt32 get_FreeRefreshCntUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_FREEREFRESHCNTUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_FREEREFRESHCNTUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FreeRefreshCntUsed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FreeRefreshCntUsed { static constexpr ::std::uintptr_t rva = 0xE6227D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreeRefreshCntUsed"; using Fn = Fn_set_FreeRefreshCntUsed; };
    ::System::Void set_FreeRefreshCntUsed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_FREEREFRESHCNTUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_FREEREFRESHCNTUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FreeRefreshCntTotal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeRefreshCntTotal { static constexpr ::std::uintptr_t rva = 0xE6227E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeRefreshCntTotal"; using Fn = Fn_get_FreeRefreshCntTotal; };
    ::System::UInt32 get_FreeRefreshCntTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_FREEREFRESHCNTTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_FREEREFRESHCNTTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FreeRefreshCntTotal = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FreeRefreshCntTotal { static constexpr ::std::uintptr_t rva = 0xE6227F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreeRefreshCntTotal"; using Fn = Fn_set_FreeRefreshCntTotal; };
    ::System::Void set_FreeRefreshCntTotal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_FREEREFRESHCNTTOTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_FREEREFRESHCNTTOTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE622800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xE622810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InfectedRoleUIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InfectedRoleUIDs { static constexpr ::std::uintptr_t rva = 0xE622820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InfectedRoleUIDs"; using Fn = Fn_get_InfectedRoleUIDs; };
    ::Il2CppObject* get_InfectedRoleUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_INFECTEDROLEUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_INFECTEDROLEUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tracks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tracks { static constexpr ::std::uintptr_t rva = 0xE622860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tracks"; using Fn = Fn_get_Tracks; };
    ::Il2CppObject* get_Tracks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_TRACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_TRACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrackFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrackFull { static constexpr ::std::uintptr_t rva = 0xE6228A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrackFull"; using Fn = Fn_get_IsTrackFull; };
    ::System::Boolean get_IsTrackFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISTRACKFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISTRACKFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRoleInfected = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoleInfected { static constexpr ::std::uintptr_t rva = 0xE622900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoleInfected"; using Fn = Fn_IsRoleInfected; };
    ::System::Boolean IsRoleInfected(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISROLEINFECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISROLEINFECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Selection = ::RPG::Client::GridFightSpotLightSelectAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Selection { static constexpr ::std::uintptr_t rva = 0xE622960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Selection"; using Fn = Fn_get_Selection; };
    ::RPG::Client::GridFightSpotLightSelectAction* get_Selection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_SELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightSelectAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_SELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSelection { static constexpr ::std::uintptr_t rva = 0xE622AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSelection"; using Fn = Fn_get_HasSelection; };
    ::System::Boolean get_HasSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_HASSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_HASSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelectionPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelectionPaused { static constexpr ::std::uintptr_t rva = 0xE622B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelectionPaused"; using Fn = Fn_get_IsSelectionPaused; };
    ::System::Boolean get_IsSelectionPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISSELECTIONPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISSELECTIONPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasReturnPreparation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasReturnPreparation { static constexpr ::std::uintptr_t rva = 0xE622B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasReturnPreparation"; using Fn = Fn_get_HasReturnPreparation; };
    ::System::Boolean get_HasReturnPreparation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_HASRETURNPREPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_HASRETURNPREPARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasReturnPreparation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasReturnPreparation { static constexpr ::std::uintptr_t rva = 0xE622B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasReturnPreparation"; using Fn = Fn_set_HasReturnPreparation; };
    ::System::Void set_HasReturnPreparation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_HASRETURNPREPARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SET_HASRETURNPREPARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GNOBLNOCEHA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE622BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GNOBLNOCEHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNOBLNOCEHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTracks = ::System::Void (*)(void*, ::FFECECBAEEH*, const ::MethodInfo*);
    struct Hook_SyncTracks { static constexpr ::std::uintptr_t rva = 0xE623630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTracks"; using Fn = Fn_SyncTracks; };
    ::System::Void SyncTracks(::FFECECBAEEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCTRACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFECECBAEEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCTRACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncForceRemoved = ::System::Void (*)(void*, ::CEGNNCDOEPL*, const ::MethodInfo*);
    struct Hook_SyncForceRemoved { static constexpr ::std::uintptr_t rva = 0xE6236A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncForceRemoved"; using Fn = Fn_SyncForceRemoved; };
    ::System::Void SyncForceRemoved(::CEGNNCDOEPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCFORCEREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEGNNCDOEPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCFORCEREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncTracks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncTracks { static constexpr ::std::uintptr_t rva = 0xE623110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTracks"; using Fn = Fn_m_SyncTracks; };
    ::System::Void m_SyncTracks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCTRACKS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCTRACKS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrack = ::RPG::Client::GridFightSpotLightTrack* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrack { static constexpr ::std::uintptr_t rva = 0xE623730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrack"; using Fn = Fn_GetTrack; };
    ::RPG::Client::GridFightSpotLightTrack* GetTrack(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightTrack* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETTRACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanAddTrack = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanAddTrack { static constexpr ::std::uintptr_t rva = 0xE623810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanAddTrack"; using Fn = Fn_CanAddTrack; };
    ::System::Boolean CanAddTrack(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CANADDTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CANADDTRACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTracked = ::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsTracked { static constexpr ::std::uintptr_t rva = 0xE6238B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTracked"; using Fn = Fn_IsTracked; };
    ::System::Boolean IsTracked(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISTRACKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISTRACKED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTracked_2 = ::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, ::DFNHMOGNJGJ, const ::MethodInfo*);
    struct Hook_IsTracked_2 { static constexpr ::std::uintptr_t rva = 0xE623D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTracked"; using Fn = Fn_IsTracked_2; };
    ::System::Boolean IsTracked_2(::System::UInt32 a1, ::Il2CppObject* a2, ::DFNHMOGNJGJ a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISTRACKED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, ::DFNHMOGNJGJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISTRACKED_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSpotLightTrackHit = ::RPG::Client::GridFightSpotLightTrackHit* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSpotLightTrackHit { static constexpr ::std::uintptr_t rva = 0xE624300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpotLightTrackHit"; using Fn = Fn_GetSpotLightTrackHit; };
    ::RPG::Client::GridFightSpotLightTrackHit* GetSpotLightTrackHit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETSPOTLIGHTTRACKHIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightTrackHit* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETSPOTLIGHTTRACKHIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Track = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::DFNHMOGNJGJ, const ::MethodInfo*);
    struct Hook_Track { static constexpr ::std::uintptr_t rva = 0xE624970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Track"; using Fn = Fn_Track; };
    ::System::Void Track(::System::UInt32 a1, ::Il2CppObject* a2, ::DFNHMOGNJGJ a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::DFNHMOGNJGJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Track_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::DFNHMOGNJGJ, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Track_2 { static constexpr ::std::uintptr_t rva = 0xE625180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Track"; using Fn = Fn_Track_2; };
    ::System::Void Track_2(::System::UInt32 a1, ::Il2CppObject* a2, ::DFNHMOGNJGJ a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::DFNHMOGNJGJ, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRACK_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CancelTrack = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CancelTrack { static constexpr ::std::uintptr_t rva = 0xE625200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelTrack"; using Fn = Fn_CancelTrack; };
    ::System::Void CancelTrack(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CANCELTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CANCELTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelTrack_2 = ::System::Void (*)(void*, ::System::UInt32, ::DFNHMOGNJGJ, const ::MethodInfo*);
    struct Hook_CancelTrack_2 { static constexpr ::std::uintptr_t rva = 0xE6252B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelTrack"; using Fn = Fn_CancelTrack_2; };
    ::System::Void CancelTrack_2(::System::UInt32 a1, ::DFNHMOGNJGJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CANCELTRACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::DFNHMOGNJGJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CANCELTRACK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncGuideTracks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncGuideTracks { static constexpr ::std::uintptr_t rva = 0xE625430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGuideTracks"; using Fn = Fn_SyncGuideTracks; };
    ::System::Void SyncGuideTracks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCGUIDETRACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCGUIDETRACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CloneGroups = ::Il2CppList<::RPG::Client::GridFightSpotLightTrackGroup*>* (*)(::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*);
    struct Hook_m_CloneGroups { static constexpr ::std::uintptr_t rva = 0xE624E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloneGroups"; using Fn = Fn_m_CloneGroups; };
    static ::Il2CppList<::RPG::Client::GridFightSpotLightTrackGroup*>* m_CloneGroups(::RPG::Client::GridFightSpotLightTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CLONEGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightTrackGroup*>* (*)(::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CLONEGROUPS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SendRoleTrackUpdate = ::System::Void (*)(::System::UInt32, ::Il2CppObject*, ::System::Boolean, ::DFNHMOGNJGJ, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SendRoleTrackUpdate { static constexpr ::std::uintptr_t rva = 0xE625030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendRoleTrackUpdate"; using Fn = Fn_m_SendRoleTrackUpdate; };
    static ::System::Void m_SendRoleTrackUpdate(::System::UInt32 a1, ::Il2CppObject* a2, ::System::Boolean a3, ::DFNHMOGNJGJ a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SENDROLETRACKUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppObject*, ::System::Boolean, ::DFNHMOGNJGJ, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SENDROLETRACKUPDATE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CreateRoleTrackUpdate = ::BMHEAGKIILO* (*)(::System::UInt32, ::Il2CppObject*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateRoleTrackUpdate { static constexpr ::std::uintptr_t rva = 0xE626CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRoleTrackUpdate"; using Fn = Fn_m_CreateRoleTrackUpdate; };
    static ::BMHEAGKIILO* m_CreateRoleTrackUpdate(::System::UInt32 a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CREATEROLETRACKUPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMHEAGKIILO* (*)(::System::UInt32, ::Il2CppObject*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CREATEROLETRACKUPDATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SyncReplaceCnt = ::System::Void (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*);
    struct Hook_SyncReplaceCnt { static constexpr ::std::uintptr_t rva = 0xE627320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncReplaceCnt"; using Fn = Fn_SyncReplaceCnt; };
    ::System::Void SyncReplaceCnt(::EMOGKOKPCAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCREPLACECNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCREPLACECNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFreeRefreshCnt = ::System::Void (*)(void*, ::CPOHGANENDF*, const ::MethodInfo*);
    struct Hook_SyncFreeRefreshCnt { static constexpr ::std::uintptr_t rva = 0xE627390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFreeRefreshCnt"; using Fn = Fn_SyncFreeRefreshCnt; };
    ::System::Void SyncFreeRefreshCnt(::CPOHGANENDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCFREEREFRESHCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPOHGANENDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCFREEREFRESHCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncReturnPreparation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncReturnPreparation { static constexpr ::std::uintptr_t rva = 0xE627400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncReturnPreparation"; using Fn = Fn_SyncReturnPreparation; };
    ::System::Void SyncReturnPreparation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCRETURNPREPARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCRETURNPREPARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindModifier = ::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*);
    struct Hook_BindModifier { static constexpr ::std::uintptr_t rva = 0xE627460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindModifier"; using Fn = Fn_BindModifier; };
    ::System::Void BindModifier(::RPG::Client::GridFightModifierInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_BINDMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_BINDMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnModifierChanged = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_m_OnModifierChanged { static constexpr ::std::uintptr_t rva = 0xE6284B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModifierChanged"; using Fn = Fn_m_OnModifierChanged; };
    ::System::Void m_OnModifierChanged(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ONMODIFIERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ONMODIFIERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RebuildInfectedRoleUIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RebuildInfectedRoleUIDs { static constexpr ::std::uintptr_t rva = 0xE627670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildInfectedRoleUIDs"; using Fn = Fn_m_RebuildInfectedRoleUIDs; };
    ::System::Void m_RebuildInfectedRoleUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_REBUILDINFECTEDROLEUIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_REBUILDINFECTEDROLEUIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyDataChangedWhenPrepReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyDataChangedWhenPrepReady { static constexpr ::std::uintptr_t rva = 0xE628560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyDataChangedWhenPrepReady"; using Fn = Fn_m_NotifyDataChangedWhenPrepReady; };
    ::System::Void m_NotifyDataChangedWhenPrepReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_NOTIFYDATACHANGEDWHENPREPREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_NOTIFYDATACHANGEDWHENPREPREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOrUpdate = ::System::Void (*)(void*, ::FMBACDOFCAL*, const ::MethodInfo*);
    struct Hook_AddOrUpdate { static constexpr ::std::uintptr_t rva = 0xE628790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOrUpdate"; using Fn = Fn_AddOrUpdate; };
    ::System::Void AddOrUpdate(::FMBACDOFCAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ADDORUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMBACDOFCAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ADDORUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::FMBACDOFCAL*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE628960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::FMBACDOFCAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMBACDOFCAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateEntry = ::ACNDKIFJLJC* (*)(::FMBACDOFCAL*, const ::MethodInfo*);
    struct Hook_m_CreateEntry { static constexpr ::std::uintptr_t rva = 0xE6288C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEntry"; using Fn = Fn_m_CreateEntry; };
    static ::ACNDKIFJLJC* m_CreateEntry(::FMBACDOFCAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CREATEENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACNDKIFJLJC* (*)(::FMBACDOFCAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_CREATEENTRY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::FMBACDOFCAL*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0xE628AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::FMBACDOFCAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMBACDOFCAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSpotLight = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasSpotLight { static constexpr ::std::uintptr_t rva = 0xE628B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSpotLight"; using Fn = Fn_HasSpotLight; };
    ::System::Boolean HasSpotLight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_HASSPOTLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_HASSPOTLIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSpotLightByUID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasSpotLightByUID { static constexpr ::std::uintptr_t rva = 0xE628C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSpotLightByUID"; using Fn = Fn_HasSpotLightByUID; };
    ::System::Boolean HasSpotLightByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_HASSPOTLIGHTBYUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_HASSPOTLIGHTBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInSpotLightDisplay = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInSpotLightDisplay { static constexpr ::std::uintptr_t rva = 0xE628D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSpotLightDisplay"; using Fn = Fn_IsInSpotLightDisplay; };
    ::System::Boolean IsInSpotLightDisplay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISINSPOTLIGHTDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISINSPOTLIGHTDISPLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInSpotLightDisplayByRoleId = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInSpotLightDisplayByRoleId { static constexpr ::std::uintptr_t rva = 0xE628D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSpotLightDisplayByRoleId"; using Fn = Fn_IsInSpotLightDisplayByRoleId; };
    ::System::Boolean IsInSpotLightDisplayByRoleId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISINSPOTLIGHTDISPLAYBYROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISINSPOTLIGHTDISPLAYBYROLEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveSpotLightConfigByRoleId = ::RPG::Client::GridFightSpotLightConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActiveSpotLightConfigByRoleId { static constexpr ::std::uintptr_t rva = 0xE628DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveSpotLightConfigByRoleId"; using Fn = Fn_GetActiveSpotLightConfigByRoleId; };
    ::RPG::Client::GridFightSpotLightConfig* GetActiveSpotLightConfigByRoleId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETACTIVESPOTLIGHTCONFIGBYROLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETACTIVESPOTLIGHTCONFIGBYROLEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveSpotLightBindingByRoleId = ::RPG::Client::GridFightSpotLightBinding* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActiveSpotLightBindingByRoleId { static constexpr ::std::uintptr_t rva = 0xE629010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveSpotLightBindingByRoleId"; using Fn = Fn_GetActiveSpotLightBindingByRoleId; };
    ::RPG::Client::GridFightSpotLightBinding* GetActiveSpotLightBindingByRoleId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETACTIVESPOTLIGHTBINDINGBYROLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightBinding* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETACTIVESPOTLIGHTBINDINGBYROLEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExtraDescText = ::System::String* (*)(void*, ::System::UInt32, ::RPG::Client::GridFightRoleConfig*, const ::MethodInfo*);
    struct Hook_GetExtraDescText { static constexpr ::std::uintptr_t rva = 0xE629350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraDescText"; using Fn = Fn_GetExtraDescText; };
    ::System::String* GetExtraDescText(::System::UInt32 a1, ::RPG::Client::GridFightRoleConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETEXTRADESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::RPG::Client::GridFightRoleConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETEXTRADESCTEXT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetExtraDescText_2 = ::System::String* (*)(void*, ::System::UInt32, ::RPG::Client::GridFightRoleConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetExtraDescText_2 { static constexpr ::std::uintptr_t rva = 0xE6293B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraDescText"; using Fn = Fn_GetExtraDescText_2; };
    ::System::String* GetExtraDescText_2(::System::UInt32 a1, ::RPG::Client::GridFightRoleConfig* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETEXTRADESCTEXT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::RPG::Client::GridFightRoleConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETEXTRADESCTEXT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryGetLockStarUpFirstParam = ::System::Boolean (*)(::System::Boolean, ::RPG::Client::GridFightRoleConfig*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_m_TryGetLockStarUpFirstParam { static constexpr ::std::uintptr_t rva = 0xE629C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetLockStarUpFirstParam"; using Fn = Fn_m_TryGetLockStarUpFirstParam; };
    static ::System::Boolean m_TryGetLockStarUpFirstParam(::System::Boolean a1, ::RPG::Client::GridFightRoleConfig* a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRYGETLOCKSTARUPFIRSTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::RPG::Client::GridFightRoleConfig*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRYGETLOCKSTARUPFIRSTPARAM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ReplaceFirstParam = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_ReplaceFirstParam { static constexpr ::std::uintptr_t rva = 0xE629E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReplaceFirstParam"; using Fn = Fn_m_ReplaceFirstParam; };
    static ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ReplaceFirstParam(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_REPLACEFIRSTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_REPLACEFIRSTPARAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShouldShowTraitLayerBuffMark = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShouldShowTraitLayerBuffMark { static constexpr ::std::uintptr_t rva = 0xE62A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowTraitLayerBuffMark"; using Fn = Fn_ShouldShowTraitLayerBuffMark; };
    ::System::Boolean ShouldShowTraitLayerBuffMark(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SHOULDSHOWTRAITLAYERBUFFMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SHOULDSHOWTRAITLAYERBUFFMARK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShouldShowTraitLayerBuffMarkOnBoard = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShouldShowTraitLayerBuffMarkOnBoard { static constexpr ::std::uintptr_t rva = 0xE62A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowTraitLayerBuffMarkOnBoard"; using Fn = Fn_ShouldShowTraitLayerBuffMarkOnBoard; };
    ::System::Boolean ShouldShowTraitLayerBuffMarkOnBoard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SHOULDSHOWTRAITLAYERBUFFMARKONBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SHOULDSHOWTRAITLAYERBUFFMARKONBOARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsBoundRoleOnBoard = ::System::Boolean (*)(::ACNDKIFJLJC*, const ::MethodInfo*);
    struct Hook_m_IsBoundRoleOnBoard { static constexpr ::std::uintptr_t rva = 0xE62A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBoundRoleOnBoard"; using Fn = Fn_m_IsBoundRoleOnBoard; };
    static ::System::Boolean m_IsBoundRoleOnBoard(::ACNDKIFJLJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISBOUNDROLEONBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ACNDKIFJLJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISBOUNDROLEONBOARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAhaMaxStarOptionName = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAhaMaxStarOptionName { static constexpr ::std::uintptr_t rva = 0xE62A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAhaMaxStarOptionName"; using Fn = Fn_GetAhaMaxStarOptionName; };
    ::System::String* GetAhaMaxStarOptionName(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETAHAMAXSTAROPTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETAHAMAXSTAROPTIONNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAhaMaxStarOptionDesc = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAhaMaxStarOptionDesc { static constexpr ::std::uintptr_t rva = 0xE62AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAhaMaxStarOptionDesc"; using Fn = Fn_GetAhaMaxStarOptionDesc; };
    ::System::String* GetAhaMaxStarOptionDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETAHAMAXSTAROPTIONDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETAHAMAXSTAROPTIONDESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAhaMaxStarOptionIconPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAhaMaxStarOptionIconPath { static constexpr ::std::uintptr_t rva = 0xE62AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAhaMaxStarOptionIconPath"; using Fn = Fn_GetAhaMaxStarOptionIconPath; };
    ::System::String* GetAhaMaxStarOptionIconPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETAHAMAXSTAROPTIONICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETAHAMAXSTAROPTIONICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FillRemarkParams = ::System::String* (*)(::System::String*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_m_FillRemarkParams { static constexpr ::std::uintptr_t rva = 0xE629EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillRemarkParams"; using Fn = Fn_m_FillRemarkParams; };
    static ::System::String* m_FillRemarkParams(::System::String* a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_FILLREMARKPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_FILLREMARKPARAMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSpotLightUnlockNode = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSpotLightUnlockNode { static constexpr ::std::uintptr_t rva = 0xE62AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpotLightUnlockNode"; using Fn = Fn_GetSpotLightUnlockNode; };
    ::Il2CppObject* GetSpotLightUnlockNode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETSPOTLIGHTUNLOCKNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETSPOTLIGHTUNLOCKNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplaceCntRemain = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplaceCntRemain { static constexpr ::std::uintptr_t rva = 0xE62B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplaceCntRemain"; using Fn = Fn_get_ReplaceCntRemain; };
    ::System::Int32 get_ReplaceCntRemain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_REPLACECNTREMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_REPLACECNTREMAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasMoonGameSpotLightEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMoonGameSpotLightEffect { static constexpr ::std::uintptr_t rva = 0xE62B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMoonGameSpotLightEffect"; using Fn = Fn_get_HasMoonGameSpotLightEffect; };
    ::System::Boolean get_HasMoonGameSpotLightEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_HASMOONGAMESPOTLIGHTEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_HASMOONGAMESPOTLIGHTEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoonGameSpotLightId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoonGameSpotLightId { static constexpr ::std::uintptr_t rva = 0xE62B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoonGameSpotLightId"; using Fn = Fn_get_MoonGameSpotLightId; };
    ::System::UInt32 get_MoonGameSpotLightId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMESPOTLIGHTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMESPOTLIGHTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoonGameSpotLightRoleId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoonGameSpotLightRoleId { static constexpr ::std::uintptr_t rva = 0xE62B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoonGameSpotLightRoleId"; using Fn = Fn_get_MoonGameSpotLightRoleId; };
    ::System::UInt32 get_MoonGameSpotLightRoleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMESPOTLIGHTROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMESPOTLIGHTROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoonGameSpotLightUniqueId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoonGameSpotLightUniqueId { static constexpr ::std::uintptr_t rva = 0xE62B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoonGameSpotLightUniqueId"; using Fn = Fn_get_MoonGameSpotLightUniqueId; };
    ::System::UInt32 get_MoonGameSpotLightUniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMESPOTLIGHTUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMESPOTLIGHTUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMoonGameSpotLightActiveFromServer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMoonGameSpotLightActiveFromServer { static constexpr ::std::uintptr_t rva = 0xE62B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMoonGameSpotLightActiveFromServer"; using Fn = Fn_get_IsMoonGameSpotLightActiveFromServer; };
    ::System::Boolean get_IsMoonGameSpotLightActiveFromServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISMOONGAMESPOTLIGHTACTIVEFROMSERVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISMOONGAMESPOTLIGHTACTIVEFROMSERVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMoonGameSpotLightActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMoonGameSpotLightActive { static constexpr ::std::uintptr_t rva = 0xE62B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMoonGameSpotLightActive"; using Fn = Fn_get_IsMoonGameSpotLightActive; };
    ::System::Boolean get_IsMoonGameSpotLightActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISMOONGAMESPOTLIGHTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISMOONGAMESPOTLIGHTACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMoonGameGoldOrHigherActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMoonGameGoldOrHigherActivated { static constexpr ::std::uintptr_t rva = 0xE62B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMoonGameGoldOrHigherActivated"; using Fn = Fn_get_IsMoonGameGoldOrHigherActivated; };
    ::System::Boolean get_IsMoonGameGoldOrHigherActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISMOONGAMEGOLDORHIGHERACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_ISMOONGAMEGOLDORHIGHERACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldDeferMoonGameGoldIconShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldDeferMoonGameGoldIconShow { static constexpr ::std::uintptr_t rva = 0xE62B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldDeferMoonGameGoldIconShow"; using Fn = Fn_get_ShouldDeferMoonGameGoldIconShow; };
    ::System::Boolean get_ShouldDeferMoonGameGoldIconShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_SHOULDDEFERMOONGAMEGOLDICONSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_SHOULDDEFERMOONGAMEGOLDICONSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PullPendingMoonGameGoldEnhanceUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_PullPendingMoonGameGoldEnhanceUIDs { static constexpr ::std::uintptr_t rva = 0xE62B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PullPendingMoonGameGoldEnhanceUIDs"; using Fn = Fn_PullPendingMoonGameGoldEnhanceUIDs; };
    ::Il2CppList<::System::UInt32>* PullPendingMoonGameGoldEnhanceUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_PULLPENDINGMOONGAMEGOLDENHANCEUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_PULLPENDINGMOONGAMEGOLDENHANCEUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncMoonGameGoldEnhanceShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncMoonGameGoldEnhanceShow { static constexpr ::std::uintptr_t rva = 0xE62BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMoonGameGoldEnhanceShow"; using Fn = Fn_SyncMoonGameGoldEnhanceShow; };
    ::System::Void SyncMoonGameGoldEnhanceShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCMOONGAMEGOLDENHANCESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_SYNCMOONGAMEGOLDENHANCESHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMoonGameShowMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMoonGameShowMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE62BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMoonGameShowMemberUIDs"; using Fn = Fn_GetMoonGameShowMemberUIDs; };
    ::Il2CppList<::System::UInt32>* GetMoonGameShowMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETMOONGAMESHOWMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETMOONGAMESHOWMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoonGameTraitIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoonGameTraitIconPath { static constexpr ::std::uintptr_t rva = 0xE62BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoonGameTraitIconPath"; using Fn = Fn_get_MoonGameTraitIconPath; };
    ::System::String* get_MoonGameTraitIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMETRAITICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GET_MOONGAMETRAITICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMoonGameSpotLight = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMoonGameSpotLight { static constexpr ::std::uintptr_t rva = 0xE62BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMoonGameSpotLight"; using Fn = Fn_IsMoonGameSpotLight; };
    ::System::Boolean IsMoonGameSpotLight(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISMOONGAMESPOTLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_ISMOONGAMESPOTLIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBindingsForChangeDialog = ::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindingsForChangeDialog { static constexpr ::std::uintptr_t rva = 0xE62BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBindingsForChangeDialog"; using Fn = Fn_GetBindingsForChangeDialog; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* GetBindingsForChangeDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETBINDINGSFORCHANGEDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETBINDINGSFORCHANGEDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMoonGameBinding = ::RPG::Client::GridFightSpotLightBinding* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMoonGameBinding { static constexpr ::std::uintptr_t rva = 0xE62C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMoonGameBinding"; using Fn = Fn_GetMoonGameBinding; };
    ::RPG::Client::GridFightSpotLightBinding* GetMoonGameBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETMOONGAMEBINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightBinding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETMOONGAMEBINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetMoonGameEntry = ::System::Boolean (*)(void*, ::ACNDKIFJLJC**, const ::MethodInfo*);
    struct Hook_m_TryGetMoonGameEntry { static constexpr ::std::uintptr_t rva = 0xE62B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetMoonGameEntry"; using Fn = Fn_m_TryGetMoonGameEntry; };
    ::System::Boolean m_TryGetMoonGameEntry(::ACNDKIFJLJC** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRYGETMOONGAMEENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ACNDKIFJLJC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRYGETMOONGAMEENTRY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMoonGameSpotLightEffect = ::RPG::Client::GridFightMoonGameSpotLightTraitEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMoonGameSpotLightEffect { static constexpr ::std::uintptr_t rva = 0xE62B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMoonGameSpotLightEffect"; using Fn = Fn_m_GetMoonGameSpotLightEffect; };
    ::RPG::Client::GridFightMoonGameSpotLightTraitEffect* m_GetMoonGameSpotLightEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETMOONGAMESPOTLIGHTEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMoonGameSpotLightTraitEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETMOONGAMESPOTLIGHTEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBindings = ::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindings { static constexpr ::std::uintptr_t rva = 0xE62BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBindings"; using Fn = Fn_GetBindings; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* GetBindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETBINDINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETBINDINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnemyDiffSpotLightConfigs = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnemyDiffSpotLightConfigs { static constexpr ::std::uintptr_t rva = 0xE62CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemyDiffSpotLightConfigs"; using Fn = Fn_GetEnemyDiffSpotLightConfigs; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* GetEnemyDiffSpotLightConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETENEMYDIFFSPOTLIGHTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_GETENEMYDIFFSPOTLIGHTCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCollectEnemyDiffSpotLight = ::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightSpotLightConfig*>*, ::RPG::Client::GridFightSpotLightConfig*, const ::MethodInfo*);
    struct Hook_m_TryCollectEnemyDiffSpotLight { static constexpr ::std::uintptr_t rva = 0xE62D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCollectEnemyDiffSpotLight"; using Fn = Fn_m_TryCollectEnemyDiffSpotLight; };
    static ::System::Void m_TryCollectEnemyDiffSpotLight(::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightSpotLightConfig*>* a1, ::RPG::Client::GridFightSpotLightConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRYCOLLECTENEMYDIFFSPOTLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightSpotLightConfig*>*, ::RPG::Client::GridFightSpotLightConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_TRYCOLLECTENEMYDIFFSPOTLIGHT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildBindings = ::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BuildBindings { static constexpr ::std::uintptr_t rva = 0xE62D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildBindings"; using Fn = Fn_BuildBindings; };
    static ::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* BuildBindings(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_BUILDBINDINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightBinding*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_BUILDBINDINGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightManager) == 0x50, "GridFightSpotLightManager size mismatch");
static_assert(offsetof(GridFightSpotLightManager, m_Tracks) == 0x10, "GridFightSpotLightManager.m_Tracks offset mismatch");
static_assert(offsetof(GridFightSpotLightManager, m_InfectedRoleUIDs) == 0x18, "GridFightSpotLightManager.m_InfectedRoleUIDs offset mismatch");
static_assert(offsetof(GridFightSpotLightManager, m_SpotLightsByUniqueId) == 0x20, "GridFightSpotLightManager.m_SpotLightsByUniqueId offset mismatch");
static_assert(offsetof(GridFightSpotLightManager, m_ForceRemovedSpotLightIDs) == 0x28, "GridFightSpotLightManager.m_ForceRemovedSpotLightIDs offset mismatch");
static_assert(offsetof(GridFightSpotLightManager, m_BoundModifier) == 0x30, "GridFightSpotLightManager.m_BoundModifier offset mismatch");
static_assert(offsetof(GridFightSpotLightManager, m_ReplaceCntUsed_k_u_BackingField) == 0x38, "GridFightSpotLightManager.m_ReplaceCntUsed_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightManager, m_ReplaceCntTotal_k_u_BackingField) == 0x3C, "GridFightSpotLightManager.m_ReplaceCntTotal_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightManager, m_HasReturnPreparation_k_u_BackingField) == 0x40, "GridFightSpotLightManager.m_HasReturnPreparation_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightManager, m_IsValid_k_u_BackingField) == 0x41, "GridFightSpotLightManager.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightManager, m_FreeRefreshCntUsed_k_u_BackingField) == 0x44, "GridFightSpotLightManager.m_FreeRefreshCntUsed_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightManager, m_FreeRefreshCntTotal_k_u_BackingField) == 0x48, "GridFightSpotLightManager.m_FreeRefreshCntTotal_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
