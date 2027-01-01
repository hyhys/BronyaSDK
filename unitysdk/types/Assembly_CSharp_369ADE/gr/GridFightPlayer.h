#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gg/GGNKDLAHAGH.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/km/KMJNPEMPNMC.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xE5CF4F0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5CF710)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_CURPLAYER_OFFSET UNITYSDK_OFFSET(0xE5C7A10)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_EXPRESID_OFFSET UNITYSDK_OFFSET(0xE5C7B10)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_REFRESHRESID_OFFSET UNITYSDK_OFFSET(0xE5C7C20)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_SPOTLIGHTREFRESHRESID_OFFSET UNITYSDK_OFFSET(0xE5C7D30)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_HPRESID_OFFSET UNITYSDK_OFFSET(0xE5C7E40)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_SPOTLIGHTFREEREFRESHRESID_OFFSET UNITYSDK_OFFSET(0xE5C7F50)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE5C8060)
#define RPG_CLIENT_GRIDFIGHTPLAYER_INIT_OFFSET UNITYSDK_OFFSET(0xE5C83D0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_ONMODIFIERADD_OFFSET UNITYSDK_OFFSET(0xE5C85E0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_ONMODIFIERREMOVE_OFFSET UNITYSDK_OFFSET(0xE5C8710)
#define RPG_CLIENT_GRIDFIGHTPLAYER_ONMODIFIERUPDATE_OFFSET UNITYSDK_OFFSET(0xE5C8840)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SETDATA_OFFSET UNITYSDK_OFFSET(0xE5C8970)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATECOINNUM_OFFSET UNITYSDK_OFFSET(0xE5C9E10)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEEXPLEVEL_OFFSET UNITYSDK_OFFSET(0xE5C9E60)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEHP_OFFSET UNITYSDK_OFFSET(0xE5CA040)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEMAXROLENUM_OFFSET UNITYSDK_OFFSET(0xE5CA140)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEINTERESTMAX_OFFSET UNITYSDK_OFFSET(0xE5CA1F0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEBUYEXPCOST_OFFSET UNITYSDK_OFFSET(0xE5CA2A0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEBUYEXPCOSTGLOBALHP_OFFSET UNITYSDK_OFFSET(0xE5CA350)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATELOCK_OFFSET UNITYSDK_OFFSET(0xE5CA400)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATETRACKTRAIT_OFFSET UNITYSDK_OFFSET(0xE5CA580)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEKEEPWINCNT_OFFSET UNITYSDK_OFFSET(0xE5CAA50)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEMAXBACKROLENUM_OFFSET UNITYSDK_OFFSET(0xE5CAB00)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEMAXBENCHROLENUM_OFFSET UNITYSDK_OFFSET(0xE5CABB0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_BUYEXP_OFFSET UNITYSDK_OFFSET(0xE5CAC60)
#define RPG_CLIENT_GRIDFIGHTPLAYER_TRACKTRAIT_OFFSET UNITYSDK_OFFSET(0xE5CAE20)
#define RPG_CLIENT_GRIDFIGHTPLAYER_UNTRACKTRAIT_OFFSET UNITYSDK_OFFSET(0xE5CAF50)
#define RPG_CLIENT_GRIDFIGHTPLAYER_ISTRAITTRACK_OFFSET UNITYSDK_OFFSET(0xE5CB080)
#define RPG_CLIENT_GRIDFIGHTPLAYER_ISTRAITTRACKROLE_OFFSET UNITYSDK_OFFSET(0xE5CB140)
#define RPG_CLIENT_GRIDFIGHTPLAYER_ISFIRSTENTERCURSECTIONPREPARETION_OFFSET UNITYSDK_OFFSET(0xE5CB450)
#define RPG_CLIENT_GRIDFIGHTPLAYER_NOTWARNINGROLENOTENOUGHTTHISSESSION_OFFSET UNITYSDK_OFFSET(0xE5CB770)
#define RPG_CLIENT_GRIDFIGHTPLAYER_NEEDWARNINGROLENOTENOUGH_OFFSET UNITYSDK_OFFSET(0xE5CB910)
#define RPG_CLIENT_GRIDFIGHTPLAYER_ENTERPREPARATION_OFFSET UNITYSDK_OFFSET(0xE5CBAB0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_HASGUIDERECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE5CBE20)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GETGUIDERECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE5CC230)
#define RPG_CLIENT_GRIDFIGHTPLAYER_HASGUIDERECOMMENDSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE5CC730)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GETGUIDERECOMMENDSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE5CCA90)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GETGUIDERECOMMENDSPOTLIGHTCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5CCE30)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GETVICTORYRULES_OFFSET UNITYSDK_OFFSET(0xE5CD0A0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_ISVICTORYRULEUNLOCK_OFFSET UNITYSDK_OFFSET(0xE5CD740)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GETWILLGAININTEREST_OFFSET UNITYSDK_OFFSET(0xE5CD920)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GETLEVELUPNEEDEXP_OFFSET UNITYSDK_OFFSET(0xE5CDA10)
#define RPG_CLIENT_GRIDFIGHTPLAYER_ISINACTIVITYMODULE_OFFSET UNITYSDK_OFFSET(0xE5CDC10)
#define RPG_CLIENT_GRIDFIGHTPLAYER_ISROLEUNRELEASED_OFFSET UNITYSDK_OFFSET(0xE5CDD60)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_HP_OFFSET UNITYSDK_OFFSET(0xE5CDDF0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_HP_OFFSET UNITYSDK_OFFSET(0xE5C9620)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xE5CDE40)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xE5C9690)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE5CDE80)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE5C9460)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_EXP_OFFSET UNITYSDK_OFFSET(0xE5CDEC0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_EXP_OFFSET UNITYSDK_OFFSET(0xE5C93F0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_GOLD_OFFSET UNITYSDK_OFFSET(0xE5CDF10)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_GOLD_OFFSET UNITYSDK_OFFSET(0xE5C94D0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_ROLEMAXNUM_OFFSET UNITYSDK_OFFSET(0xE5CDF50)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_ROLEMAXNUM_OFFSET UNITYSDK_OFFSET(0xE5C9360)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPCOST_OFFSET UNITYSDK_OFFSET(0xE5CDF90)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_BUYEXPCOST_OFFSET UNITYSDK_OFFSET(0xE5C98B0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPHPCOST_OFFSET UNITYSDK_OFFSET(0xE5CDFD0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_BUYEXPHPCOST_OFFSET UNITYSDK_OFFSET(0xE5C9940)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPCOSTCONTEXT_OFFSET UNITYSDK_OFFSET(0xE5CE010)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_LOCKTYPE_OFFSET UNITYSDK_OFFSET(0xE5CE180)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_LOCKTYPE_OFFSET UNITYSDK_OFFSET(0xE5C99D0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_LOCKREASON_OFFSET UNITYSDK_OFFSET(0xE5CE1C0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_LOCKREASON_OFFSET UNITYSDK_OFFSET(0xE5C9A60)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_TRACKTRAITS_OFFSET UNITYSDK_OFFSET(0xE5CAA10)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_TRACKTRAITS_OFFSET UNITYSDK_OFFSET(0xE5C9790)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_KEEPWINCNT_OFFSET UNITYSDK_OFFSET(0xE5CE200)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_KEEPWINCNT_OFFSET UNITYSDK_OFFSET(0xE5C9AF0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXBACKROLENUM_OFFSET UNITYSDK_OFFSET(0xE5CE240)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXBACKROLENUM_OFFSET UNITYSDK_OFFSET(0xE5C9B80)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXBENCHROLENUM_OFFSET UNITYSDK_OFFSET(0xE5CE280)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXBENCHROLENUM_OFFSET UNITYSDK_OFFSET(0xE5C9C10)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXINTERESTNUM_OFFSET UNITYSDK_OFFSET(0xE5CE2C0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXINTERESTNUM_OFFSET UNITYSDK_OFFSET(0xE5C9700)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_PLAYERLEVELLIMIT_OFFSET UNITYSDK_OFFSET(0xE5CE300)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_PLAYERLEVELLIMIT_OFFSET UNITYSDK_OFFSET(0xE5C9820)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_APPLIEDGAMEREFSHARECODE_OFFSET UNITYSDK_OFFSET(0xE5CE340)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_APPLIEDGAMEREFSHARECODE_OFFSET UNITYSDK_OFFSET(0xE5C9CA0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE5CE380)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_GENERALPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xE5CE4E0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE5CE530)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_LEVELUPNEEDEXP_OFFSET UNITYSDK_OFFSET(0xE5CE5A0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPGAIN_OFFSET UNITYSDK_OFFSET(0xE5CE640)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_WILLGAININTEREST_OFFSET UNITYSDK_OFFSET(0xE5CE730)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_KEEPWINGOLD_OFFSET UNITYSDK_OFFSET(0xE5CE820)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_TRACKEDTRAITNUM_OFFSET UNITYSDK_OFFSET(0xE5CE900)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXTRACKTRAITNUM_OFFSET UNITYSDK_OFFSET(0xE5CE950)
#define RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXTRACKTRAITNUM_OFFSET UNITYSDK_OFFSET(0xE5CE960)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_BLOCKED_OFFSET UNITYSDK_OFFSET(0xE5CE970)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_INPENDINGLOCK_OFFSET UNITYSDK_OFFSET(0xE5CEA40)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_INBATTLELOCK_OFFSET UNITYSDK_OFFSET(0xE5CEAC0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_PREPARATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE5CE9C0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_SHOWBATTLEREWARD_OFFSET UNITYSDK_OFFSET(0xE5CEB30)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_BATTLECOINADD_OFFSET UNITYSDK_OFFSET(0xE5CEE70)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_BATTLEEXPADD_OFFSET UNITYSDK_OFFSET(0xE5CEFC0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_BANROLEIDS_OFFSET UNITYSDK_OFFSET(0xE5CF0E0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_UNLOCKREASONPROVIDER_OFFSET UNITYSDK_OFFSET(0xE5CF380)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_LEVELUPEXPMODIFIER_OFFSET UNITYSDK_OFFSET(0xE5CDAB0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPCOSTMODIFIER_OFFSET UNITYSDK_OFFSET(0xE5CF390)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GETMODULEBANROLEIDS_OFFSET UNITYSDK_OFFSET(0xE5CF130)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_DEFAULTMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE5CE3D0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_GET_KEEPWINGOLD_B_122_0_OFFSET UNITYSDK_OFFSET(0xE5CF7A0)

namespace RPG::Client {
namespace offsets {
struct GridFightPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67931u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigRow = 0x18u;
    static constexpr ::std::size_t kField_m_VictoryRules = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockReasonProvider_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ActivityModuleIDs = 0x30u;
    static constexpr ::std::size_t kField_m_TrackTraits = 0x38u;
    static constexpr ::std::size_t kField_m_AppliedRefShareCode = 0x40u;
    static constexpr ::std::size_t kField_m_MaxHP = 0x48u;
    static constexpr ::std::size_t kField_m_MaxInterestNum = 0x4Cu;
    static constexpr ::std::size_t kField_m_LockType = 0x50u;
    static constexpr ::std::size_t kField_m_GoldNum = 0x54u;
    static constexpr ::std::size_t kField_m_KeepWinCnt = 0x58u;
    static constexpr ::std::size_t kField_m_MaxBenchRoleNum = 0x5Cu;
    static constexpr ::std::size_t kField_m_BuyExpCost = 0x60u;
    static constexpr ::std::size_t kField_m_Level = 0x64u;
    static constexpr ::std::size_t kField_m_LockReason = 0x68u;
    static constexpr ::std::size_t kField_m_MaxTrackTraitNum_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_MaxBackRoleNum = 0x70u;
    static constexpr ::std::size_t kField_m_BuyExpHpCost = 0x74u;
    static constexpr ::std::size_t kField_m_PlayerLevelLimit = 0x78u;
    static constexpr ::std::size_t kField_m_MaxRoleNum = 0x7Cu;
    static constexpr ::std::size_t kField_m_Exp = 0x80u;
    static constexpr ::std::size_t kField_m_CurHP = 0x84u;
    static constexpr ::std::uint32_t kStatic_RefreshResConfig = 0x146B0u;
    static constexpr ::std::uint32_t kStatic_ExpResConfig = 0x146B8u;
    static constexpr ::std::uint32_t kStatic_HpResConfig = 0x146C0u;
    static constexpr ::std::uint32_t kStatic_SpotLightRefreshResConfig = 0x146C8u;
    static constexpr ::std::uint32_t kStatic_SpotLightFreeRefreshResConfig = 0x146D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5CF4F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5CF710u;
    static constexpr ::std::uintptr_t kRva_get_CurPlayer = 0xE5C7A10u;
    static constexpr ::std::uintptr_t kRva_get_ExpResID = 0xE5C7B10u;
    static constexpr ::std::uintptr_t kRva_get_RefreshResID = 0xE5C7C20u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightRefreshResID = 0xE5C7D30u;
    static constexpr ::std::uintptr_t kRva_get_HpResID = 0xE5C7E40u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightFreeRefreshResID = 0xE5C7F50u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE5C8060u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE5C83D0u;
    static constexpr ::std::uintptr_t kRva_OnModifierAdd = 0xE5C85E0u;
    static constexpr ::std::uintptr_t kRva_OnModifierRemove = 0xE5C8710u;
    static constexpr ::std::uintptr_t kRva_OnModifierUpdate = 0xE5C8840u;
    static constexpr ::std::uintptr_t kRva_SetData = 0xE5C8970u;
    static constexpr ::std::uintptr_t kRva_UpdateCoinNum = 0xE5C9E10u;
    static constexpr ::std::uintptr_t kRva_UpdateExpLevel = 0xE5C9E60u;
    static constexpr ::std::uintptr_t kRva_UpdateHP = 0xE5CA040u;
    static constexpr ::std::uintptr_t kRva_UpdateMaxRoleNum = 0xE5CA140u;
    static constexpr ::std::uintptr_t kRva_UpdateInterestMax = 0xE5CA1F0u;
    static constexpr ::std::uintptr_t kRva_UpdateBuyExpCost = 0xE5CA2A0u;
    static constexpr ::std::uintptr_t kRva_UpdateBuyExpCostGlobalHp = 0xE5CA350u;
    static constexpr ::std::uintptr_t kRva_UpdateLock = 0xE5CA400u;
    static constexpr ::std::uintptr_t kRva_UpdateTrackTrait = 0xE5CA580u;
    static constexpr ::std::uintptr_t kRva_UpdateKeepWinCnt = 0xE5CAA50u;
    static constexpr ::std::uintptr_t kRva_UpdateMaxBackRoleNum = 0xE5CAB00u;
    static constexpr ::std::uintptr_t kRva_UpdateMaxBenchRoleNum = 0xE5CABB0u;
    static constexpr ::std::uintptr_t kRva_BuyExp = 0xE5CAC60u;
    static constexpr ::std::uintptr_t kRva_TrackTrait = 0xE5CAE20u;
    static constexpr ::std::uintptr_t kRva_UntrackTrait = 0xE5CAF50u;
    static constexpr ::std::uintptr_t kRva_IsTraitTrack = 0xE5CB080u;
    static constexpr ::std::uintptr_t kRva_IsTraitTrackRole = 0xE5CB140u;
    static constexpr ::std::uintptr_t kRva_IsFirstEnterCurSectionPreparetion = 0xE5CB450u;
    static constexpr ::std::uintptr_t kRva_NotWarningRoleNotEnoughtThisSession = 0xE5CB770u;
    static constexpr ::std::uintptr_t kRva_NeedWarningRoleNotEnough = 0xE5CB910u;
    static constexpr ::std::uintptr_t kRva_EnterPreparation = 0xE5CBAB0u;
    static constexpr ::std::uintptr_t kRva_HasGuideRecommendEquip = 0xE5CBE20u;
    static constexpr ::std::uintptr_t kRva_GetGuideRecommendEquip = 0xE5CC230u;
    static constexpr ::std::uintptr_t kRva_HasGuideRecommendSpotLight = 0xE5CC730u;
    static constexpr ::std::uintptr_t kRva_GetGuideRecommendSpotLight = 0xE5CCA90u;
    static constexpr ::std::uintptr_t kRva_GetGuideRecommendSpotLightConfigs = 0xE5CCE30u;
    static constexpr ::std::uintptr_t kRva_GetVictoryRules = 0xE5CD0A0u;
    static constexpr ::std::uintptr_t kRva_IsVictoryRuleUnlock = 0xE5CD740u;
    static constexpr ::std::uintptr_t kRva_GetWillGainInterest = 0xE5CD920u;
    static constexpr ::std::uintptr_t kRva_GetLevelUpNeedExp = 0xE5CDA10u;
    static constexpr ::std::uintptr_t kRva_IsInActivityModule = 0xE5CDC10u;
    static constexpr ::std::uintptr_t kRva_IsRoleUnreleased = 0xE5CDD60u;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xE5CDDF0u;
    static constexpr ::std::uintptr_t kRva_set_HP = 0xE5C9620u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xE5CDE40u;
    static constexpr ::std::uintptr_t kRva_set_MaxHP = 0xE5C9690u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE5CDE80u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE5C9460u;
    static constexpr ::std::uintptr_t kRva_get_Exp = 0xE5CDEC0u;
    static constexpr ::std::uintptr_t kRva_set_Exp = 0xE5C93F0u;
    static constexpr ::std::uintptr_t kRva_get_Gold = 0xE5CDF10u;
    static constexpr ::std::uintptr_t kRva_set_Gold = 0xE5C94D0u;
    static constexpr ::std::uintptr_t kRva_get_RoleMaxNum = 0xE5CDF50u;
    static constexpr ::std::uintptr_t kRva_set_RoleMaxNum = 0xE5C9360u;
    static constexpr ::std::uintptr_t kRva_get_BuyExpCost = 0xE5CDF90u;
    static constexpr ::std::uintptr_t kRva_set_BuyExpCost = 0xE5C98B0u;
    static constexpr ::std::uintptr_t kRva_get_BuyExpHpCost = 0xE5CDFD0u;
    static constexpr ::std::uintptr_t kRva_set_BuyExpHpCost = 0xE5C9940u;
    static constexpr ::std::uintptr_t kRva_get_BuyExpCostContext = 0xE5CE010u;
    static constexpr ::std::uintptr_t kRva_get_LockType = 0xE5CE180u;
    static constexpr ::std::uintptr_t kRva_set_LockType = 0xE5C99D0u;
    static constexpr ::std::uintptr_t kRva_get_LockReason = 0xE5CE1C0u;
    static constexpr ::std::uintptr_t kRva_set_LockReason = 0xE5C9A60u;
    static constexpr ::std::uintptr_t kRva_get_TrackTraits = 0xE5CAA10u;
    static constexpr ::std::uintptr_t kRva_set_TrackTraits = 0xE5C9790u;
    static constexpr ::std::uintptr_t kRva_get_KeepWinCnt = 0xE5CE200u;
    static constexpr ::std::uintptr_t kRva_set_KeepWinCnt = 0xE5C9AF0u;
    static constexpr ::std::uintptr_t kRva_get_MaxBackRoleNum = 0xE5CE240u;
    static constexpr ::std::uintptr_t kRva_set_MaxBackRoleNum = 0xE5C9B80u;
    static constexpr ::std::uintptr_t kRva_get_MaxBenchRoleNum = 0xE5CE280u;
    static constexpr ::std::uintptr_t kRva_set_MaxBenchRoleNum = 0xE5C9C10u;
    static constexpr ::std::uintptr_t kRva_get_MaxInterestNum = 0xE5CE2C0u;
    static constexpr ::std::uintptr_t kRva_set_MaxInterestNum = 0xE5C9700u;
    static constexpr ::std::uintptr_t kRva_get_PlayerLevelLimit = 0xE5CE300u;
    static constexpr ::std::uintptr_t kRva_set_PlayerLevelLimit = 0xE5C9820u;
    static constexpr ::std::uintptr_t kRva_get_AppliedGameRefShareCode = 0xE5CE340u;
    static constexpr ::std::uintptr_t kRva_set_AppliedGameRefShareCode = 0xE5C9CA0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xE5CE380u;
    static constexpr ::std::uintptr_t kRva_get_GeneralPropertyList = 0xE5CE4E0u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxLevel = 0xE5CE530u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpNeedExp = 0xE5CE5A0u;
    static constexpr ::std::uintptr_t kRva_get_BuyExpGain = 0xE5CE640u;
    static constexpr ::std::uintptr_t kRva_get_WillGainInterest = 0xE5CE730u;
    static constexpr ::std::uintptr_t kRva_get_KeepWinGold = 0xE5CE820u;
    static constexpr ::std::uintptr_t kRva_get_TrackedTraitNum = 0xE5CE900u;
    static constexpr ::std::uintptr_t kRva_get_MaxTrackTraitNum = 0xE5CE950u;
    static constexpr ::std::uintptr_t kRva_set_MaxTrackTraitNum = 0xE5CE960u;
    static constexpr ::std::uintptr_t kRva_get_Blocked = 0xE5CE970u;
    static constexpr ::std::uintptr_t kRva_get_InPendingLock = 0xE5CEA40u;
    static constexpr ::std::uintptr_t kRva_get_InBattleLock = 0xE5CEAC0u;
    static constexpr ::std::uintptr_t kRva_get_PreparationState = 0xE5CE9C0u;
    static constexpr ::std::uintptr_t kRva_get_ShowBattleReward = 0xE5CEB30u;
    static constexpr ::std::uintptr_t kRva_get_BattleCoinAdd = 0xE5CEE70u;
    static constexpr ::std::uintptr_t kRva_get_BattleExpAdd = 0xE5CEFC0u;
    static constexpr ::std::uintptr_t kRva_get_BanRoleIDs = 0xE5CF0E0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockReasonProvider = 0xE5CF380u;
    static constexpr ::std::uintptr_t kRva_get_u_LevelUpExpModifier = 0xE5CDAB0u;
    static constexpr ::std::uintptr_t kRva_get_u_BuyExpCostModifier = 0xE5CF390u;
    static constexpr ::std::uintptr_t kRva_m_GetModuleBanRoleIDs = 0xE5CF130u;
    static constexpr ::std::uintptr_t kRva_get_u_DefaultMaxLevel = 0xE5CE3D0u;
    static constexpr ::std::uintptr_t kRva__get_KeepWinGold_b_u_122_0 = 0xE5CF7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPlayer_TypeDefinitionIndex = 67931u;
#pragma pack(push, 1)
class GridFightPlayer : public ::Sofa::Core::ObservableObject {
public:
    using EquipCoinSummarizer = ::RPG::Client::GridFightPlayer__EquipCoinSummarizer;
    using u_u_c = ::RPG::Client::GridFightPlayer__u_u_c;
    using u_u_c_u_DisplayClass40_0 = ::RPG::Client::GridFightPlayer__u_u_c_u_DisplayClass40_0;
    using u_u_c_u_DisplayClass51_0 = ::RPG::Client::GridFightPlayer__u_u_c_u_DisplayClass51_0;
    ::RPG::GameCore::GridFightPlayerLevelConfigRow* m_ConfigRow; // 0x18
    ::Il2CppList<::RPG::Client::GridFightVictoryCountRule*>* m_VictoryRules; // 0x20
    ::RPG::Client::GridFightUnlockReasonProvider* m_UnlockReasonProvider_k_u_BackingField; // 0x28
    ::Il2CppObject* m_ActivityModuleIDs; // 0x30
    ::Il2CppList<::System::UInt32>* m_TrackTraits; // 0x38
    ::System::String* m_AppliedRefShareCode; // 0x40
    ::System::UInt32 m_MaxHP; // 0x48
    ::System::UInt32 m_MaxInterestNum; // 0x4C
    ::GGNKDLAHAGH m_LockType; // 0x50
    ::System::Int32 m_GoldNum; // 0x54
    ::System::UInt32 m_KeepWinCnt; // 0x58
    ::System::UInt32 m_MaxBenchRoleNum; // 0x5C
    ::System::UInt32 m_BuyExpCost; // 0x60
    ::System::UInt32 m_Level; // 0x64
    ::KMJNPEMPNMC m_LockReason; // 0x68
    ::System::UInt32 m_MaxTrackTraitNum_k_u_BackingField; // 0x6C
    ::System::UInt32 m_MaxBackRoleNum; // 0x70
    ::System::UInt32 m_BuyExpHpCost; // 0x74
    ::System::UInt32 m_PlayerLevelLimit; // 0x78
    ::System::UInt32 m_MaxRoleNum; // 0x7C
    ::System::UInt32 m_Exp; // 0x80
    ::System::Int32 m_CurHP; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightGamePlayResConfig** StaticGet_RefreshResConfig() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGamePlayResConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPlayer_TypeDefinitionIndex, 0x146B0u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightGamePlayResConfig** StaticGet_ExpResConfig() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGamePlayResConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPlayer_TypeDefinitionIndex, 0x146B8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightGamePlayResConfig** StaticGet_HpResConfig() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGamePlayResConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPlayer_TypeDefinitionIndex, 0x146C0u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightGamePlayResConfig** StaticGet_SpotLightRefreshResConfig() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGamePlayResConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPlayer_TypeDefinitionIndex, 0x146C8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightGamePlayResConfig** StaticGet_SpotLightFreeRefreshResConfig() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGamePlayResConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPlayer_TypeDefinitionIndex, 0x146D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5CF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5CF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CurPlayer = ::RPG::Client::GridFightPlayer* (*)(const ::MethodInfo*);
    struct Hook_get_CurPlayer { static constexpr ::std::uintptr_t rva = 0xE5C7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPlayer"; using Fn = Fn_get_CurPlayer; };
    static ::RPG::Client::GridFightPlayer* get_CurPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_CURPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPlayer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_CURPLAYER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ExpResID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ExpResID { static constexpr ::std::uintptr_t rva = 0xE5C7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpResID"; using Fn = Fn_get_ExpResID; };
    static ::System::UInt32 get_ExpResID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_EXPRESID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_EXPRESID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_RefreshResID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_RefreshResID { static constexpr ::std::uintptr_t rva = 0xE5C7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshResID"; using Fn = Fn_get_RefreshResID; };
    static ::System::UInt32 get_RefreshResID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_REFRESHRESID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_REFRESHRESID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SpotLightRefreshResID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_SpotLightRefreshResID { static constexpr ::std::uintptr_t rva = 0xE5C7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightRefreshResID"; using Fn = Fn_get_SpotLightRefreshResID; };
    static ::System::UInt32 get_SpotLightRefreshResID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_SPOTLIGHTREFRESHRESID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_SPOTLIGHTREFRESHRESID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HpResID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_HpResID { static constexpr ::std::uintptr_t rva = 0xE5C7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HpResID"; using Fn = Fn_get_HpResID; };
    static ::System::UInt32 get_HpResID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_HPRESID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_HPRESID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SpotLightFreeRefreshResID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_SpotLightFreeRefreshResID { static constexpr ::std::uintptr_t rva = 0xE5C7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightFreeRefreshResID"; using Fn = Fn_get_SpotLightFreeRefreshResID; };
    static ::System::UInt32 get_SpotLightFreeRefreshResID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_SPOTLIGHTFREEREFRESHRESID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_SPOTLIGHTFREEREFRESHRESID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE5C8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE5C83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::GridFightModifierInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierAdd = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierAdd { static constexpr ::std::uintptr_t rva = 0xE5C85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierAdd"; using Fn = Fn_OnModifierAdd; };
    ::System::Void OnModifierAdd(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_ONMODIFIERADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_ONMODIFIERADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierRemove = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierRemove { static constexpr ::std::uintptr_t rva = 0xE5C8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierRemove"; using Fn = Fn_OnModifierRemove; };
    ::System::Void OnModifierRemove(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_ONMODIFIERREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_ONMODIFIERREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierUpdate = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierUpdate { static constexpr ::std::uintptr_t rva = 0xE5C8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierUpdate"; using Fn = Fn_OnModifierUpdate; };
    ::System::Void OnModifierUpdate(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_ONMODIFIERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_ONMODIFIERUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetData = ::System::Void (*)(void*, ::NIHNGPKHEPC*, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0xE5C8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    ::System::Void SetData(::NIHNGPKHEPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIHNGPKHEPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCoinNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateCoinNum { static constexpr ::std::uintptr_t rva = 0xE5C9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCoinNum"; using Fn = Fn_UpdateCoinNum; };
    ::System::Void UpdateCoinNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATECOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATECOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateExpLevel = ::System::Void (*)(void*, ::PIHKLPJGEPM*, const ::MethodInfo*);
    struct Hook_UpdateExpLevel { static constexpr ::std::uintptr_t rva = 0xE5C9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateExpLevel"; using Fn = Fn_UpdateExpLevel; };
    ::System::Void UpdateExpLevel(::PIHKLPJGEPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEEXPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIHKLPJGEPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEEXPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateHP = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateHP { static constexpr ::std::uintptr_t rva = 0xE5CA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateHP"; using Fn = Fn_UpdateHP; };
    ::System::Void UpdateHP(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateMaxRoleNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateMaxRoleNum { static constexpr ::std::uintptr_t rva = 0xE5CA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaxRoleNum"; using Fn = Fn_UpdateMaxRoleNum; };
    ::System::Void UpdateMaxRoleNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEMAXROLENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEMAXROLENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateInterestMax = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateInterestMax { static constexpr ::std::uintptr_t rva = 0xE5CA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInterestMax"; using Fn = Fn_UpdateInterestMax; };
    ::System::Void UpdateInterestMax(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEINTERESTMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEINTERESTMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateBuyExpCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateBuyExpCost { static constexpr ::std::uintptr_t rva = 0xE5CA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBuyExpCost"; using Fn = Fn_UpdateBuyExpCost; };
    ::System::Void UpdateBuyExpCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEBUYEXPCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEBUYEXPCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateBuyExpCostGlobalHp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateBuyExpCostGlobalHp { static constexpr ::std::uintptr_t rva = 0xE5CA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBuyExpCostGlobalHp"; using Fn = Fn_UpdateBuyExpCostGlobalHp; };
    ::System::Void UpdateBuyExpCostGlobalHp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEBUYEXPCOSTGLOBALHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEBUYEXPCOSTGLOBALHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLock = ::System::Void (*)(void*, ::GMBMNFLMKPI*, const ::MethodInfo*);
    struct Hook_UpdateLock { static constexpr ::std::uintptr_t rva = 0xE5CA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLock"; using Fn = Fn_UpdateLock; };
    ::System::Void UpdateLock(::GMBMNFLMKPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATELOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMBMNFLMKPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATELOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTrackTrait = ::System::Void (*)(void*, ::FBCIJONDIJE*, const ::MethodInfo*);
    struct Hook_UpdateTrackTrait { static constexpr ::std::uintptr_t rva = 0xE5CA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTrackTrait"; using Fn = Fn_UpdateTrackTrait; };
    ::System::Void UpdateTrackTrait(::FBCIJONDIJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATETRACKTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBCIJONDIJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATETRACKTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateKeepWinCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateKeepWinCnt { static constexpr ::std::uintptr_t rva = 0xE5CAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateKeepWinCnt"; using Fn = Fn_UpdateKeepWinCnt; };
    ::System::Void UpdateKeepWinCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEKEEPWINCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEKEEPWINCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMaxBackRoleNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateMaxBackRoleNum { static constexpr ::std::uintptr_t rva = 0xE5CAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaxBackRoleNum"; using Fn = Fn_UpdateMaxBackRoleNum; };
    ::System::Void UpdateMaxBackRoleNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEMAXBACKROLENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEMAXBACKROLENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMaxBenchRoleNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateMaxBenchRoleNum { static constexpr ::std::uintptr_t rva = 0xE5CABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaxBenchRoleNum"; using Fn = Fn_UpdateMaxBenchRoleNum; };
    ::System::Void UpdateMaxBenchRoleNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEMAXBENCHROLENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UPDATEMAXBENCHROLENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuyExp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuyExp { static constexpr ::std::uintptr_t rva = 0xE5CAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyExp"; using Fn = Fn_BuyExp; };
    ::System::Void BuyExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_BUYEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_BUYEXP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrackTrait = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TrackTrait { static constexpr ::std::uintptr_t rva = 0xE5CAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackTrait"; using Fn = Fn_TrackTrait; };
    ::System::Void TrackTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_TRACKTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_TRACKTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UntrackTrait = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UntrackTrait { static constexpr ::std::uintptr_t rva = 0xE5CAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UntrackTrait"; using Fn = Fn_UntrackTrait; };
    ::System::Void UntrackTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_UNTRACKTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_UNTRACKTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTraitTrack = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTraitTrack { static constexpr ::std::uintptr_t rva = 0xE5CB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTraitTrack"; using Fn = Fn_IsTraitTrack; };
    ::System::Boolean IsTraitTrack(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_ISTRAITTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_ISTRAITTRACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTraitTrackRole = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_IsTraitTrackRole { static constexpr ::std::uintptr_t rva = 0xE5CB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTraitTrackRole"; using Fn = Fn_IsTraitTrackRole; };
    ::System::Boolean IsTraitTrackRole(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_ISTRAITTRACKROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_ISTRAITTRACKROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFirstEnterCurSectionPreparetion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFirstEnterCurSectionPreparetion { static constexpr ::std::uintptr_t rva = 0xE5CB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFirstEnterCurSectionPreparetion"; using Fn = Fn_IsFirstEnterCurSectionPreparetion; };
    ::System::Boolean IsFirstEnterCurSectionPreparetion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_ISFIRSTENTERCURSECTIONPREPARETION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_ISFIRSTENTERCURSECTIONPREPARETION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotWarningRoleNotEnoughtThisSession = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotWarningRoleNotEnoughtThisSession { static constexpr ::std::uintptr_t rva = 0xE5CB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotWarningRoleNotEnoughtThisSession"; using Fn = Fn_NotWarningRoleNotEnoughtThisSession; };
    ::System::Void NotWarningRoleNotEnoughtThisSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_NOTWARNINGROLENOTENOUGHTTHISSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_NOTWARNINGROLENOTENOUGHTTHISSESSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedWarningRoleNotEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedWarningRoleNotEnough { static constexpr ::std::uintptr_t rva = 0xE5CB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedWarningRoleNotEnough"; using Fn = Fn_NeedWarningRoleNotEnough; };
    ::System::Boolean NeedWarningRoleNotEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_NEEDWARNINGROLENOTENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_NEEDWARNINGROLENOTENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterPreparation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterPreparation { static constexpr ::std::uintptr_t rva = 0xE5CBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterPreparation"; using Fn = Fn_EnterPreparation; };
    ::System::Void EnterPreparation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_ENTERPREPARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_ENTERPREPARATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasGuideRecommendEquip = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasGuideRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE5CBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGuideRecommendEquip"; using Fn = Fn_HasGuideRecommendEquip; };
    ::System::Boolean HasGuideRecommendEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_HASGUIDERECOMMENDEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_HASGUIDERECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGuideRecommendEquip = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuideRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE5CC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideRecommendEquip"; using Fn = Fn_GetGuideRecommendEquip; };
    ::Il2CppList<::System::UInt32>* GetGuideRecommendEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GETGUIDERECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GETGUIDERECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasGuideRecommendSpotLight = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasGuideRecommendSpotLight { static constexpr ::std::uintptr_t rva = 0xE5CC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGuideRecommendSpotLight"; using Fn = Fn_HasGuideRecommendSpotLight; };
    ::System::Boolean HasGuideRecommendSpotLight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_HASGUIDERECOMMENDSPOTLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_HASGUIDERECOMMENDSPOTLIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGuideRecommendSpotLight = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuideRecommendSpotLight { static constexpr ::std::uintptr_t rva = 0xE5CCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideRecommendSpotLight"; using Fn = Fn_GetGuideRecommendSpotLight; };
    ::Il2CppList<::System::UInt32>* GetGuideRecommendSpotLight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GETGUIDERECOMMENDSPOTLIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GETGUIDERECOMMENDSPOTLIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGuideRecommendSpotLightConfigs = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuideRecommendSpotLightConfigs { static constexpr ::std::uintptr_t rva = 0xE5CCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideRecommendSpotLightConfigs"; using Fn = Fn_GetGuideRecommendSpotLightConfigs; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* GetGuideRecommendSpotLightConfigs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GETGUIDERECOMMENDSPOTLIGHTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GETGUIDERECOMMENDSPOTLIGHTCONFIGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVictoryRules = ::Il2CppList<::RPG::Client::GridFightVictoryCountRule*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVictoryRules { static constexpr ::std::uintptr_t rva = 0xE5CD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVictoryRules"; using Fn = Fn_GetVictoryRules; };
    ::Il2CppList<::RPG::Client::GridFightVictoryCountRule*>* GetVictoryRules(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GETVICTORYRULES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightVictoryCountRule*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GETVICTORYRULES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsVictoryRuleUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsVictoryRuleUnlock { static constexpr ::std::uintptr_t rva = 0xE5CD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVictoryRuleUnlock"; using Fn = Fn_IsVictoryRuleUnlock; };
    ::System::Boolean IsVictoryRuleUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_ISVICTORYRULEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_ISVICTORYRULEUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWillGainInterest = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWillGainInterest { static constexpr ::std::uintptr_t rva = 0xE5CD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWillGainInterest"; using Fn = Fn_GetWillGainInterest; };
    ::System::UInt32 GetWillGainInterest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GETWILLGAININTEREST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GETWILLGAININTEREST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelUpNeedExp = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelUpNeedExp { static constexpr ::std::uintptr_t rva = 0xE5CDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelUpNeedExp"; using Fn = Fn_GetLevelUpNeedExp; };
    ::System::UInt32 GetLevelUpNeedExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GETLEVELUPNEEDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GETLEVELUPNEEDEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInActivityModule = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInActivityModule { static constexpr ::std::uintptr_t rva = 0xE5CDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInActivityModule"; using Fn = Fn_IsInActivityModule; };
    ::System::Boolean IsInActivityModule(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_ISINACTIVITYMODULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_ISINACTIVITYMODULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRoleUnreleased = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoleUnreleased { static constexpr ::std::uintptr_t rva = 0xE5CDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoleUnreleased"; using Fn = Fn_IsRoleUnreleased; };
    ::System::Boolean IsRoleUnreleased(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_ISROLEUNRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_ISROLEUNRELEASED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xE5CDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::System::Int32 get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HP { static constexpr ::std::uintptr_t rva = 0xE5C9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HP"; using Fn = Fn_set_HP; };
    ::System::Void set_HP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_HP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_HP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xE5CDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::UInt32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxHP { static constexpr ::std::uintptr_t rva = 0xE5C9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHP"; using Fn = Fn_set_MaxHP; };
    ::System::Void set_MaxHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE5CDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE5C9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Exp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exp { static constexpr ::std::uintptr_t rva = 0xE5CDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exp"; using Fn = Fn_get_Exp; };
    ::System::UInt32 get_Exp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_EXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_EXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Exp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Exp { static constexpr ::std::uintptr_t rva = 0xE5C93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Exp"; using Fn = Fn_set_Exp; };
    ::System::Void set_Exp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_EXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_EXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Gold = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gold { static constexpr ::std::uintptr_t rva = 0xE5CDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Gold"; using Fn = Fn_get_Gold; };
    ::System::Int32 get_Gold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_GOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_GOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Gold = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Gold { static constexpr ::std::uintptr_t rva = 0xE5C94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Gold"; using Fn = Fn_set_Gold; };
    ::System::Void set_Gold(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_GOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_GOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleMaxNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleMaxNum { static constexpr ::std::uintptr_t rva = 0xE5CDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleMaxNum"; using Fn = Fn_get_RoleMaxNum; };
    ::System::UInt32 get_RoleMaxNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_ROLEMAXNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_ROLEMAXNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleMaxNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleMaxNum { static constexpr ::std::uintptr_t rva = 0xE5C9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleMaxNum"; using Fn = Fn_set_RoleMaxNum; };
    ::System::Void set_RoleMaxNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_ROLEMAXNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_ROLEMAXNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuyExpCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuyExpCost { static constexpr ::std::uintptr_t rva = 0xE5CDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuyExpCost"; using Fn = Fn_get_BuyExpCost; };
    ::System::UInt32 get_BuyExpCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuyExpCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuyExpCost { static constexpr ::std::uintptr_t rva = 0xE5C98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuyExpCost"; using Fn = Fn_set_BuyExpCost; };
    ::System::Void set_BuyExpCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_BUYEXPCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_BUYEXPCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuyExpHpCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuyExpHpCost { static constexpr ::std::uintptr_t rva = 0xE5CDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuyExpHpCost"; using Fn = Fn_get_BuyExpHpCost; };
    ::System::UInt32 get_BuyExpHpCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPHPCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPHPCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuyExpHpCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuyExpHpCost { static constexpr ::std::uintptr_t rva = 0xE5C9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuyExpHpCost"; using Fn = Fn_set_BuyExpHpCost; };
    ::System::Void set_BuyExpHpCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_BUYEXPHPCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_BUYEXPHPCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuyExpCostContext = ::RPG::Client::GridFightCostContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuyExpCostContext { static constexpr ::std::uintptr_t rva = 0xE5CE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuyExpCostContext"; using Fn = Fn_get_BuyExpCostContext; };
    ::RPG::Client::GridFightCostContext* get_BuyExpCostContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPCOSTCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightCostContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPCOSTCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockType = ::GGNKDLAHAGH (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockType { static constexpr ::std::uintptr_t rva = 0xE5CE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockType"; using Fn = Fn_get_LockType; };
    ::GGNKDLAHAGH get_LockType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_LOCKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GGNKDLAHAGH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_LOCKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockType = ::System::Void (*)(void*, ::GGNKDLAHAGH, const ::MethodInfo*);
    struct Hook_set_LockType { static constexpr ::std::uintptr_t rva = 0xE5C99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockType"; using Fn = Fn_set_LockType; };
    ::System::Void set_LockType(::GGNKDLAHAGH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_LOCKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGNKDLAHAGH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_LOCKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockReason = ::KMJNPEMPNMC (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockReason { static constexpr ::std::uintptr_t rva = 0xE5CE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockReason"; using Fn = Fn_get_LockReason; };
    ::KMJNPEMPNMC get_LockReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_LOCKREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KMJNPEMPNMC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_LOCKREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockReason = ::System::Void (*)(void*, ::KMJNPEMPNMC, const ::MethodInfo*);
    struct Hook_set_LockReason { static constexpr ::std::uintptr_t rva = 0xE5C9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockReason"; using Fn = Fn_set_LockReason; };
    ::System::Void set_LockReason(::KMJNPEMPNMC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_LOCKREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KMJNPEMPNMC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_LOCKREASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackTraits = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackTraits { static constexpr ::std::uintptr_t rva = 0xE5CAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackTraits"; using Fn = Fn_get_TrackTraits; };
    ::Il2CppList<::System::UInt32>* get_TrackTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_TRACKTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_TRACKTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackTraits = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TrackTraits { static constexpr ::std::uintptr_t rva = 0xE5C9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackTraits"; using Fn = Fn_set_TrackTraits; };
    ::System::Void set_TrackTraits(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_TRACKTRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_TRACKTRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeepWinCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeepWinCnt { static constexpr ::std::uintptr_t rva = 0xE5CE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeepWinCnt"; using Fn = Fn_get_KeepWinCnt; };
    ::System::UInt32 get_KeepWinCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_KEEPWINCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_KEEPWINCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KeepWinCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_KeepWinCnt { static constexpr ::std::uintptr_t rva = 0xE5C9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeepWinCnt"; using Fn = Fn_set_KeepWinCnt; };
    ::System::Void set_KeepWinCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_KEEPWINCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_KEEPWINCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxBackRoleNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxBackRoleNum { static constexpr ::std::uintptr_t rva = 0xE5CE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxBackRoleNum"; using Fn = Fn_get_MaxBackRoleNum; };
    ::System::UInt32 get_MaxBackRoleNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXBACKROLENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXBACKROLENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxBackRoleNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxBackRoleNum { static constexpr ::std::uintptr_t rva = 0xE5C9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxBackRoleNum"; using Fn = Fn_set_MaxBackRoleNum; };
    ::System::Void set_MaxBackRoleNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXBACKROLENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXBACKROLENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxBenchRoleNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxBenchRoleNum { static constexpr ::std::uintptr_t rva = 0xE5CE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxBenchRoleNum"; using Fn = Fn_get_MaxBenchRoleNum; };
    ::System::UInt32 get_MaxBenchRoleNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXBENCHROLENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXBENCHROLENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxBenchRoleNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxBenchRoleNum { static constexpr ::std::uintptr_t rva = 0xE5C9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxBenchRoleNum"; using Fn = Fn_set_MaxBenchRoleNum; };
    ::System::Void set_MaxBenchRoleNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXBENCHROLENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXBENCHROLENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxInterestNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxInterestNum { static constexpr ::std::uintptr_t rva = 0xE5CE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxInterestNum"; using Fn = Fn_get_MaxInterestNum; };
    ::System::UInt32 get_MaxInterestNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXINTERESTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXINTERESTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxInterestNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxInterestNum { static constexpr ::std::uintptr_t rva = 0xE5C9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxInterestNum"; using Fn = Fn_set_MaxInterestNum; };
    ::System::Void set_MaxInterestNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXINTERESTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXINTERESTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerLevelLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerLevelLimit { static constexpr ::std::uintptr_t rva = 0xE5CE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerLevelLimit"; using Fn = Fn_get_PlayerLevelLimit; };
    ::System::UInt32 get_PlayerLevelLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_PLAYERLEVELLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_PLAYERLEVELLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerLevelLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerLevelLimit { static constexpr ::std::uintptr_t rva = 0xE5C9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerLevelLimit"; using Fn = Fn_set_PlayerLevelLimit; };
    ::System::Void set_PlayerLevelLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_PLAYERLEVELLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_PLAYERLEVELLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AppliedGameRefShareCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AppliedGameRefShareCode { static constexpr ::std::uintptr_t rva = 0xE5CE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AppliedGameRefShareCode"; using Fn = Fn_get_AppliedGameRefShareCode; };
    ::System::String* get_AppliedGameRefShareCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_APPLIEDGAMEREFSHARECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_APPLIEDGAMEREFSHARECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AppliedGameRefShareCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AppliedGameRefShareCode { static constexpr ::std::uintptr_t rva = 0xE5C9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AppliedGameRefShareCode"; using Fn = Fn_set_AppliedGameRefShareCode; };
    ::System::Void set_AppliedGameRefShareCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_APPLIEDGAMEREFSHARECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_APPLIEDGAMEREFSHARECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE5CE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GeneralPropertyList = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeneralPropertyList { static constexpr ::std::uintptr_t rva = 0xE5CE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GeneralPropertyList"; using Fn = Fn_get_GeneralPropertyList; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* get_GeneralPropertyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_GENERALPROPERTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_GENERALPROPERTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xE5CE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxLevel"; using Fn = Fn_get_IsMaxLevel; };
    ::System::Boolean get_IsMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_ISMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_ISMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelUpNeedExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpNeedExp { static constexpr ::std::uintptr_t rva = 0xE5CE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpNeedExp"; using Fn = Fn_get_LevelUpNeedExp; };
    ::System::UInt32 get_LevelUpNeedExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_LEVELUPNEEDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_LEVELUPNEEDEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuyExpGain = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuyExpGain { static constexpr ::std::uintptr_t rva = 0xE5CE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuyExpGain"; using Fn = Fn_get_BuyExpGain; };
    ::System::UInt32 get_BuyExpGain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPGAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPGAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WillGainInterest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WillGainInterest { static constexpr ::std::uintptr_t rva = 0xE5CE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WillGainInterest"; using Fn = Fn_get_WillGainInterest; };
    ::System::UInt32 get_WillGainInterest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_WILLGAININTEREST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_WILLGAININTEREST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeepWinGold = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeepWinGold { static constexpr ::std::uintptr_t rva = 0xE5CE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeepWinGold"; using Fn = Fn_get_KeepWinGold; };
    ::System::UInt32 get_KeepWinGold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_KEEPWINGOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_KEEPWINGOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackedTraitNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackedTraitNum { static constexpr ::std::uintptr_t rva = 0xE5CE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackedTraitNum"; using Fn = Fn_get_TrackedTraitNum; };
    ::System::Int32 get_TrackedTraitNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_TRACKEDTRAITNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_TRACKEDTRAITNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxTrackTraitNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTrackTraitNum { static constexpr ::std::uintptr_t rva = 0xE5CE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTrackTraitNum"; using Fn = Fn_get_MaxTrackTraitNum; };
    ::System::UInt32 get_MaxTrackTraitNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXTRACKTRAITNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_MAXTRACKTRAITNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxTrackTraitNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxTrackTraitNum { static constexpr ::std::uintptr_t rva = 0xE5CE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxTrackTraitNum"; using Fn = Fn_set_MaxTrackTraitNum; };
    ::System::Void set_MaxTrackTraitNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXTRACKTRAITNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_SET_MAXTRACKTRAITNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Blocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Blocked { static constexpr ::std::uintptr_t rva = 0xE5CE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Blocked"; using Fn = Fn_get_Blocked; };
    ::System::Boolean get_Blocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_BLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_BLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InPendingLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InPendingLock { static constexpr ::std::uintptr_t rva = 0xE5CEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InPendingLock"; using Fn = Fn_get_InPendingLock; };
    ::System::Boolean get_InPendingLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_INPENDINGLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_INPENDINGLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InBattleLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InBattleLock { static constexpr ::std::uintptr_t rva = 0xE5CEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InBattleLock"; using Fn = Fn_get_InBattleLock; };
    ::System::Boolean get_InBattleLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_INBATTLELOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_INBATTLELOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreparationState = ::RPG::Client::PlayerPreparationState (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreparationState { static constexpr ::std::uintptr_t rva = 0xE5CE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreparationState"; using Fn = Fn_get_PreparationState; };
    ::RPG::Client::PlayerPreparationState get_PreparationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_PREPARATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPreparationState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_PREPARATIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowBattleReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowBattleReward { static constexpr ::std::uintptr_t rva = 0xE5CEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowBattleReward"; using Fn = Fn_get_ShowBattleReward; };
    ::System::Boolean get_ShowBattleReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_SHOWBATTLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_SHOWBATTLEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleCoinAdd = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleCoinAdd { static constexpr ::std::uintptr_t rva = 0xE5CEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleCoinAdd"; using Fn = Fn_get_BattleCoinAdd; };
    ::System::UInt32 get_BattleCoinAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_BATTLECOINADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_BATTLECOINADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleExpAdd = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleExpAdd { static constexpr ::std::uintptr_t rva = 0xE5CEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleExpAdd"; using Fn = Fn_get_BattleExpAdd; };
    ::System::UInt32 get_BattleExpAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_BATTLEEXPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_BATTLEEXPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BanRoleIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BanRoleIDs { static constexpr ::std::uintptr_t rva = 0xE5CF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BanRoleIDs"; using Fn = Fn_get_BanRoleIDs; };
    ::Il2CppObject* get_BanRoleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_BANROLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_BANROLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockReasonProvider = ::RPG::Client::GridFightUnlockReasonProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockReasonProvider { static constexpr ::std::uintptr_t rva = 0xE5CF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockReasonProvider"; using Fn = Fn_get_UnlockReasonProvider; };
    ::RPG::Client::GridFightUnlockReasonProvider* get_UnlockReasonProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_UNLOCKREASONPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightUnlockReasonProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_UNLOCKREASONPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_LevelUpExpModifier = ::FGHOCLEKGFK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_LevelUpExpModifier { static constexpr ::std::uintptr_t rva = 0xE5CDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LevelUpExpModifier"; using Fn = Fn_get_u_LevelUpExpModifier; };
    ::FGHOCLEKGFK* get_u_LevelUpExpModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_LEVELUPEXPMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGHOCLEKGFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_LEVELUPEXPMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_BuyExpCostModifier = ::OMLCKBHONFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BuyExpCostModifier { static constexpr ::std::uintptr_t rva = 0xE5CF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BuyExpCostModifier"; using Fn = Fn_get_u_BuyExpCostModifier; };
    ::OMLCKBHONFL* get_u_BuyExpCostModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPCOSTMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMLCKBHONFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_BUYEXPCOSTMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetModuleBanRoleIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetModuleBanRoleIDs { static constexpr ::std::uintptr_t rva = 0xE5CF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetModuleBanRoleIDs"; using Fn = Fn_m_GetModuleBanRoleIDs; };
    ::Il2CppObject* m_GetModuleBanRoleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GETMODULEBANROLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GETMODULEBANROLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DefaultMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DefaultMaxLevel { static constexpr ::std::uintptr_t rva = 0xE5CE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DefaultMaxLevel"; using Fn = Fn_get_u_DefaultMaxLevel; };
    ::System::UInt32 get_u_DefaultMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_DEFAULTMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_DEFAULTMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_KeepWinGold_b_u_122_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightVictoryCountRule*, const ::MethodInfo*);
    struct Hook__get_KeepWinGold_b_u_122_0 { static constexpr ::std::uintptr_t rva = 0xE5CF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_KeepWinGold>b__122_0"; using Fn = Fn__get_KeepWinGold_b_u_122_0; };
    ::System::Boolean _get_KeepWinGold_b_u_122_0(::RPG::Client::GridFightVictoryCountRule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_GET_KEEPWINGOLD_B_122_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightVictoryCountRule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_GET_KEEPWINGOLD_B_122_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPlayer) == 0x88, "GridFightPlayer size mismatch");
static_assert(offsetof(GridFightPlayer, m_ConfigRow) == 0x18, "GridFightPlayer.m_ConfigRow offset mismatch");
static_assert(offsetof(GridFightPlayer, m_VictoryRules) == 0x20, "GridFightPlayer.m_VictoryRules offset mismatch");
static_assert(offsetof(GridFightPlayer, m_UnlockReasonProvider_k_u_BackingField) == 0x28, "GridFightPlayer.m_UnlockReasonProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPlayer, m_ActivityModuleIDs) == 0x30, "GridFightPlayer.m_ActivityModuleIDs offset mismatch");
static_assert(offsetof(GridFightPlayer, m_TrackTraits) == 0x38, "GridFightPlayer.m_TrackTraits offset mismatch");
static_assert(offsetof(GridFightPlayer, m_AppliedRefShareCode) == 0x40, "GridFightPlayer.m_AppliedRefShareCode offset mismatch");
static_assert(offsetof(GridFightPlayer, m_MaxHP) == 0x48, "GridFightPlayer.m_MaxHP offset mismatch");
static_assert(offsetof(GridFightPlayer, m_MaxInterestNum) == 0x4C, "GridFightPlayer.m_MaxInterestNum offset mismatch");
static_assert(offsetof(GridFightPlayer, m_LockType) == 0x50, "GridFightPlayer.m_LockType offset mismatch");
static_assert(offsetof(GridFightPlayer, m_GoldNum) == 0x54, "GridFightPlayer.m_GoldNum offset mismatch");
static_assert(offsetof(GridFightPlayer, m_KeepWinCnt) == 0x58, "GridFightPlayer.m_KeepWinCnt offset mismatch");
static_assert(offsetof(GridFightPlayer, m_MaxBenchRoleNum) == 0x5C, "GridFightPlayer.m_MaxBenchRoleNum offset mismatch");
static_assert(offsetof(GridFightPlayer, m_BuyExpCost) == 0x60, "GridFightPlayer.m_BuyExpCost offset mismatch");
static_assert(offsetof(GridFightPlayer, m_Level) == 0x64, "GridFightPlayer.m_Level offset mismatch");
static_assert(offsetof(GridFightPlayer, m_LockReason) == 0x68, "GridFightPlayer.m_LockReason offset mismatch");
static_assert(offsetof(GridFightPlayer, m_MaxTrackTraitNum_k_u_BackingField) == 0x6C, "GridFightPlayer.m_MaxTrackTraitNum_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPlayer, m_MaxBackRoleNum) == 0x70, "GridFightPlayer.m_MaxBackRoleNum offset mismatch");
static_assert(offsetof(GridFightPlayer, m_BuyExpHpCost) == 0x74, "GridFightPlayer.m_BuyExpHpCost offset mismatch");
static_assert(offsetof(GridFightPlayer, m_PlayerLevelLimit) == 0x78, "GridFightPlayer.m_PlayerLevelLimit offset mismatch");
static_assert(offsetof(GridFightPlayer, m_MaxRoleNum) == 0x7C, "GridFightPlayer.m_MaxRoleNum offset mismatch");
static_assert(offsetof(GridFightPlayer, m_Exp) == 0x80, "GridFightPlayer.m_Exp offset mismatch");
static_assert(offsetof(GridFightPlayer, m_CurHP) == 0x84, "GridFightPlayer.m_CurHP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
