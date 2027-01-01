#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TeamModule__TeleportState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_TEAMMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF683070)
#define RPG_CLIENT_TEAMMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF683380)
#define RPG_CLIENT_TEAMMODULE_GETVIRTUALTEAM_OFFSET UNITYSDK_OFFSET(0xF683500)
#define RPG_CLIENT_TEAMMODULE_GETCLIENTONLYTEAM_OFFSET UNITYSDK_OFFSET(0xF683610)
#define RPG_CLIENT_TEAMMODULE_GETREGULARTEAM_OFFSET UNITYSDK_OFFSET(0xF6836E0)
#define RPG_CLIENT_TEAMMODULE_GETREGULARTEAMLIST_OFFSET UNITYSDK_OFFSET(0xF683A00)
#define RPG_CLIENT_TEAMMODULE_GETMAINLINETEAM_OFFSET UNITYSDK_OFFSET(0xF683820)
#define RPG_CLIENT_TEAMMODULE_GETRETURNTRIALAVATARTEAM_OFFSET UNITYSDK_OFFSET(0xF6837A0)
#define RPG_CLIENT_TEAMMODULE_GETSTORYLINETEAM_OFFSET UNITYSDK_OFFSET(0xF683D20)
#define RPG_CLIENT_TEAMMODULE_REFRESHCURLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xF683F30)
#define RPG_CLIENT_TEAMMODULE_GETPRECOSTMP_OFFSET UNITYSDK_OFFSET(0xF684020)
#define RPG_CLIENT_TEAMMODULE_ONSKILLSYNCTOSERVER_OFFSET UNITYSDK_OFFSET(0xF684070)
#define RPG_CLIENT_TEAMMODULE_CLEARALLPRECOSTMP_OFFSET UNITYSDK_OFFSET(0xF6833F0)
#define RPG_CLIENT_TEAMMODULE_ADDEXTRASKILLMPCOST_OFFSET UNITYSDK_OFFSET(0xF6840D0)
#define RPG_CLIENT_TEAMMODULE_REMOVEEXTRASKILLMPCOST_OFFSET UNITYSDK_OFFSET(0xF684210)
#define RPG_CLIENT_TEAMMODULE_GETEXTRASKILLMPCOST_OFFSET UNITYSDK_OFFSET(0xF684330)
#define RPG_CLIENT_TEAMMODULE_ONSKILLCASTRESULTSERVERRESPOND_OFFSET UNITYSDK_OFFSET(0xF684480)
#define RPG_CLIENT_TEAMMODULE_PRECOSTMPINCLIENT_OFFSET UNITYSDK_OFFSET(0xF684740)
#define RPG_CLIENT_TEAMMODULE_SKILLFINISHTRYREVERTPRECOSTMP_OFFSET UNITYSDK_OFFSET(0xF684970)
#define RPG_CLIENT_TEAMMODULE_ONPROJECTILEDISPOSEWITHOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0xF6849D0)
#define RPG_CLIENT_TEAMMODULE_REVERTPRECOSTMP_OFFSET UNITYSDK_OFFSET(0xF684630)
#define RPG_CLIENT_TEAMMODULE_ADDSKILLPRECOSTVALUE_OFFSET UNITYSDK_OFFSET(0xF6848F0)
#define RPG_CLIENT_TEAMMODULE_REMOVESKILLPRECOSTVALUE_OFFSET UNITYSDK_OFFSET(0xF684550)
#define RPG_CLIENT_TEAMMODULE_GETEXTRATEAM_OFFSET UNITYSDK_OFFSET(0xF684A20)
#define RPG_CLIENT_TEAMMODULE_USEMAINCHARACTERONLYTEAM_OFFSET UNITYSDK_OFFSET(0xF684C20)
#define RPG_CLIENT_TEAMMODULE_SWITCHCURRENTEDITTEAM_OFFSET UNITYSDK_OFFSET(0xF685430)
#define RPG_CLIENT_TEAMMODULE_SWITCHCURRENTTEAM_OFFSET UNITYSDK_OFFSET(0xF6854B0)
#define RPG_CLIENT_TEAMMODULE_SAVELINEUPAVATARDATASNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF685840)
#define RPG_CLIENT_TEAMMODULE_CLEARLINEUPAVATARDATASNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF6859F0)
#define RPG_CLIENT_TEAMMODULE_GETLINEUPAVATARSNAPSHOTHPPERCENT_OFFSET UNITYSDK_OFFSET(0xF685A80)
#define RPG_CLIENT_TEAMMODULE_GETCURRENTEDITTEAM_OFFSET UNITYSDK_OFFSET(0xF685B40)
#define RPG_CLIENT_TEAMMODULE_GETCURRENTTEAM_OFFSET UNITYSDK_OFFSET(0xF685C80)
#define RPG_CLIENT_TEAMMODULE_CREATELOCALEDITTEAM_OFFSET UNITYSDK_OFFSET(0xF685CE0)
#define RPG_CLIENT_TEAMMODULE_DESTROYLOCALEDITTEAM_OFFSET UNITYSDK_OFFSET(0xF685EE0)
#define RPG_CLIENT_TEAMMODULE_JOINMEMBERTOTEAM_OFFSET UNITYSDK_OFFSET(0xF685F50)
#define RPG_CLIENT_TEAMMODULE_JOINMEMBERTOTEAMBYAVATAR_OFFSET UNITYSDK_OFFSET(0xF6869A0)
#define RPG_CLIENT_TEAMMODULE_QUITMEMBERFROMTEAM_OFFSET UNITYSDK_OFFSET(0xF686B50)
#define RPG_CLIENT_TEAMMODULE_SWAPMEMBERSLOTINTEAM_OFFSET UNITYSDK_OFFSET(0xF6877F0)
#define RPG_CLIENT_TEAMMODULE_SETTEAMMEMBER_OFFSET UNITYSDK_OFFSET(0xF687200)
#define RPG_CLIENT_TEAMMODULE_CHANGELINEUPLEADER_OFFSET UNITYSDK_OFFSET(0xF67D240)
#define RPG_CLIENT_TEAMMODULE_SETTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xF6881D0)
#define RPG_CLIENT_TEAMMODULE_SETTEAMNAME_OFFSET UNITYSDK_OFFSET(0xF688320)
#define RPG_CLIENT_TEAMMODULE_SETTEAMFAVOURITE_OFFSET UNITYSDK_OFFSET(0xF6880B0)
#define RPG_CLIENT_TEAMMODULE_GETAVATARHPPERCENT_OFFSET UNITYSDK_OFFSET(0xF6883E0)
#define RPG_CLIENT_TEAMMODULE_GETAVATARHPPERCENT_OFFSET_2 UNITYSDK_OFFSET(0xF688490)
#define RPG_CLIENT_TEAMMODULE_ISAVATARALIVE_OFFSET UNITYSDK_OFFSET(0xF688610)
#define RPG_CLIENT_TEAMMODULE_GETALLTRAILAVATARS_OFFSET UNITYSDK_OFFSET(0xF688670)
#define RPG_CLIENT_TEAMMODULE_TRYCONSUMEMAPTELEPORT_OFFSET UNITYSDK_OFFSET(0xF676360)
#define RPG_CLIENT_TEAMMODULE_CHECKTEAMLIMITCONDITIONBYAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF688BD0)
#define RPG_CLIENT_TEAMMODULE_CHECKTEAMLIMITCONDITION_OFFSET UNITYSDK_OFFSET(0xF689660)
#define RPG_CLIENT_TEAMMODULE_GETTEAMLIMITHINTPARAM_OFFSET UNITYSDK_OFFSET(0xF689920)
#define RPG_CLIENT_TEAMMODULE_GETTEAMLIMITDESC_OFFSET UNITYSDK_OFFSET(0xF689EC0)
#define RPG_CLIENT_TEAMMODULE_GETTEAMLIMITTOAST_OFFSET UNITYSDK_OFFSET(0xF68A1F0)
#define RPG_CLIENT_TEAMMODULE_CLONETEAMDATAFROMEXTRALINEUP_OFFSET UNITYSDK_OFFSET(0xF68A4B0)
#define RPG_CLIENT_TEAMMODULE_ISCANCHANGELINEUPLEADER_OFFSET UNITYSDK_OFFSET(0xF68A910)
#define RPG_CLIENT_TEAMMODULE_CHECKTEAMASSOCIATIONUNLOCK_OFFSET UNITYSDK_OFFSET(0xF68AC30)
#define RPG_CLIENT_TEAMMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF68ADA0)
#define RPG_CLIENT_TEAMMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF68B7D0)
#define RPG_CLIENT_TEAMMODULE_ONCMDGETALLLINEUPDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF68BC30)
#define RPG_CLIENT_TEAMMODULE_ONCMDGETCURLINEUPDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF68C840)
#define RPG_CLIENT_TEAMMODULE_ONCMDSYNCLINEUPNOTIFY_OFFSET UNITYSDK_OFFSET(0xF68C8E0)
#define RPG_CLIENT_TEAMMODULE_ONCMDSYNCALLPRESETLINEUPNOTIFY_OFFSET UNITYSDK_OFFSET(0xF68C9A0)
#define RPG_CLIENT_TEAMMODULE_ONCMDJOINLINEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xF68CB70)
#define RPG_CLIENT_TEAMMODULE_ONCMDQUITLINEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xF68CBF0)
#define RPG_CLIENT_TEAMMODULE_ONCMDSWAPLINEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xF68CC70)
#define RPG_CLIENT_TEAMMODULE_ONCMDREPLACELINEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xF68CCF0)
#define RPG_CLIENT_TEAMMODULE_ONCMDGETLINEUPAVATARDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF68CDD0)
#define RPG_CLIENT_TEAMMODULE_ONCMDCHANGELINEUPLEADERSCRSP_OFFSET UNITYSDK_OFFSET(0xF68CF40)
#define RPG_CLIENT_TEAMMODULE_ONCMDVIRTUALLINEUPDESTROYNOTIFY_OFFSET UNITYSDK_OFFSET(0xF68D1E0)
#define RPG_CLIENT_TEAMMODULE_DODESTORYVIRTUALLINEUP_OFFSET UNITYSDK_OFFSET(0xF68D280)
#define RPG_CLIENT_TEAMMODULE_SHOULDMERGEDESTROYINGTEAM_OFFSET UNITYSDK_OFFSET(0xF68D5D0)
#define RPG_CLIENT_TEAMMODULE_ONCMDEXTRALINEUPDESTROYNOTIFY_OFFSET UNITYSDK_OFFSET(0xF68D820)
#define RPG_CLIENT_TEAMMODULE_ONCMDSWITCHLINEUPINDEXSCRSP_OFFSET UNITYSDK_OFFSET(0xF68D990)
#define RPG_CLIENT_TEAMMODULE_ONCMDSETLINEUPNAMESCRSP_OFFSET UNITYSDK_OFFSET(0xF68DA20)
#define RPG_CLIENT_TEAMMODULE_ONCMDMARKPRESETLINEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xF68DC40)
#define RPG_CLIENT_TEAMMODULE_ONPLAYERMAPTELEPORT_OFFSET UNITYSDK_OFFSET(0xF68DD90)
#define RPG_CLIENT_TEAMMODULE_ONPLAYERMPTELEPORTNOSWITCHIN_OFFSET UNITYSDK_OFFSET(0xF68DEE0)
#define RPG_CLIENT_TEAMMODULE_ONPLAYERMPTELEPORTNOSWITCHINWHITE_OFFSET UNITYSDK_OFFSET(0xF68DF30)
#define RPG_CLIENT_TEAMMODULE_ONMAPREFRESHAFTERRELOGIN_OFFSET UNITYSDK_OFFSET(0xF68DF80)
#define RPG_CLIENT_TEAMMODULE_GET_MAINLINETEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xF683CC0)
#define RPG_CLIENT_TEAMMODULE_GET_CURRENTREGULARTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xF68DFD0)
#define RPG_CLIENT_TEAMMODULE_GET_REGULARTEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xF68E020)
#define RPG_CLIENT_TEAMMODULE_JOINMEMBERTOLOCALEDITTEAM_OFFSET UNITYSDK_OFFSET(0xF6860A0)
#define RPG_CLIENT_TEAMMODULE_JOINMEMBERTOPRESETTEAM_OFFSET UNITYSDK_OFFSET(0xF686400)
#define RPG_CLIENT_TEAMMODULE_JOINMEMBERTOTEAMDEFAULT_OFFSET UNITYSDK_OFFSET(0xF6866D0)
#define RPG_CLIENT_TEAMMODULE_GETLEADERSLOTAFTERREPLACE_OFFSET UNITYSDK_OFFSET(0xF687E60)
#define RPG_CLIENT_TEAMMODULE_JOINVACANTSLOTWITHEXTRAAVATARS_OFFSET UNITYSDK_OFFSET(0xF68E080)
#define RPG_CLIENT_TEAMMODULE_SWITCHCURRENTTEAM_OFFSET_2 UNITYSDK_OFFSET(0xF68D6E0)
#define RPG_CLIENT_TEAMMODULE_ISCURRENTTEAM_OFFSET UNITYSDK_OFFSET(0xF68BE00)
#define RPG_CLIENT_TEAMMODULE_ISCURRENTTEAM_OFFSET_2 UNITYSDK_OFFSET(0xF68E230)
#define RPG_CLIENT_TEAMMODULE_REFRESHLINEUP_OFFSET UNITYSDK_OFFSET(0xF68BEE0)
#define RPG_CLIENT_TEAMMODULE_ONCMDSYNCSERVERSCENECHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xF68EE70)
#define RPG_CLIENT_TEAMMODULE_ONCMDVIRTUALLINEUPTRIALAVATARCHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF68EED0)
#define RPG_CLIENT_TEAMMODULE_PAUSETEAMDATAREFRESH_OFFSET UNITYSDK_OFFSET(0xF68DE10)
#define RPG_CLIENT_TEAMMODULE_RESUMETEAMDATAREFRESH_OFFSET UNITYSDK_OFFSET(0xF68F730)
#define RPG_CLIENT_TEAMMODULE_DIFFTEAMDATAANDNOTIFY_OFFSET UNITYSDK_OFFSET(0xF684EB0)
#define RPG_CLIENT_TEAMMODULE_DETECTMAZESKILLMPREFRESH_OFFSET UNITYSDK_OFFSET(0xF68FAD0)
#define RPG_CLIENT_TEAMMODULE_DETECTCHARACTERHPREFRESH_OFFSET UNITYSDK_OFFSET(0xF68FDD0)
#define RPG_CLIENT_TEAMMODULE_UPDATETEAMDATA_OFFSET UNITYSDK_OFFSET(0xF68E5F0)
#define RPG_CLIENT_TEAMMODULE_GETTEAMDATA_OFFSET UNITYSDK_OFFSET(0xF685780)
#define RPG_CLIENT_TEAMMODULE_ISTEAMCONTAINAVATAR_OFFSET UNITYSDK_OFFSET(0xF688E60)
#define RPG_CLIENT_TEAMMODULE_CHECKTEAMLEVEL_OFFSET UNITYSDK_OFFSET(0xF688FE0)
#define RPG_CLIENT_TEAMMODULE_CHECKTEAMAVATARCOUNT_OFFSET UNITYSDK_OFFSET(0xF6892B0)
#define RPG_CLIENT_TEAMMODULE_CHECKCONTAINANYHEROAVATAR_OFFSET UNITYSDK_OFFSET(0xF689360)
#define RPG_CLIENT_TEAMMODULE_CHECKCONTAINMULTIPATHAVATAR_OFFSET UNITYSDK_OFFSET(0xF6894E0)
#define RPG_CLIENT_TEAMMODULE_ONMAPCREATED_OFFSET UNITYSDK_OFFSET(0xF6907F0)
#define RPG_CLIENT_TEAMMODULE_ONSTORYMODECHANGE_OFFSET UNITYSDK_OFFSET(0xF690950)
#define RPG_CLIENT_TEAMMODULE_ONMAZETOBATTLETRANSITION_OFFSET UNITYSDK_OFFSET(0xF6909D0)
#define RPG_CLIENT_TEAMMODULE_ONADVENTUREPHASEPOPUPFINISH_OFFSET UNITYSDK_OFFSET(0xF690B20)
#define RPG_CLIENT_TEAMMODULE_PROCESSTEAMSNAPSHOTDATACHANGE_OFFSET UNITYSDK_OFFSET(0xF68F8E0)
#define RPG_CLIENT_TEAMMODULE_REPORTCURRENTMPMAXCHANGE_OFFSET UNITYSDK_OFFSET(0xF68E280)
#define RPG_CLIENT_TEAMMODULE_WILLBEEMPTYAFTERQUIT_OFFSET UNITYSDK_OFFSET(0xF687050)
#define RPG_CLIENT_TEAMMODULE_GET_ISEXISTLOCALEDITTEAM_OFFSET UNITYSDK_OFFSET(0xF690B70)
#define RPG_CLIENT_TEAMMODULE_GET_ISCUREDITLOCALTEAM_OFFSET UNITYSDK_OFFSET(0xF685BD0)
#define RPG_CLIENT_TEAMMODULE_GET_ISCURSHOWLOCALTEAM_OFFSET UNITYSDK_OFFSET(0xF690BC0)
#define RPG_CLIENT_TEAMMODULE_SET_ISCURSHOWLOCALTEAM_OFFSET UNITYSDK_OFFSET(0xF690C10)
#define RPG_CLIENT_TEAMMODULE_GET_ISCLIENTONLY_OFFSET UNITYSDK_OFFSET(0xF690CA0)
#define RPG_CLIENT_TEAMMODULE_SET_ISCLIENTONLY_OFFSET UNITYSDK_OFFSET(0xF690CF0)
#define RPG_CLIENT_TEAMMODULE_GET_TEAMBUILDCALCULATOR_OFFSET UNITYSDK_OFFSET(0xF690F40)
#define RPG_CLIENT_TEAMMODULE_GET_TEAMASSOCIATIONUNLOCKID_OFFSET UNITYSDK_OFFSET(0xF68AC80)
#define RPG_CLIENT_TEAMMODULE_RESUMETEAMDATAREFRESH_B_98_0_OFFSET UNITYSDK_OFFSET(0xF690FD0)

namespace RPG::Client {
namespace offsets {
struct TeamModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71277u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentTeam = 0x10u;
    static constexpr ::std::size_t kField_m_MainlineTeams = 0x18u;
    static constexpr ::std::size_t kField_m_VirtualTeamData = 0x20u;
    static constexpr ::std::size_t kField_m_LineupAvatarHPs = 0x28u;
    static constexpr ::std::size_t kField_m_GetCurLineupDataPromise = 0x30u;
    static constexpr ::std::size_t kField_m_ClientOnlyTeamData = 0x38u;
    static constexpr ::std::size_t kField_m_ExtraTeams = 0x40u;
    static constexpr ::std::size_t kField_m_LineupAvatarDatasSnapShot = 0x48u;
    static constexpr ::std::size_t kField_m_RecentLineupReasons = 0x50u;
    static constexpr ::std::size_t kField_m_StoryLineTeams = 0x58u;
    static constexpr ::std::size_t kField_m_SkillPreCostMpValue = 0x60u;
    static constexpr ::std::size_t kField_m_TeamBuildCalculator = 0x68u;
    static constexpr ::std::size_t kField_m_LocalTeamTrialAvatarIDs = 0x70u;
    static constexpr ::std::size_t kField_m_CurrentEditTeam = 0x78u;
    static constexpr ::std::size_t kField_m_SkillExtraCostMpValueDict = 0x80u;
    static constexpr ::std::size_t kField_m_ReturnTrialAvatarTeam = 0x88u;
    static constexpr ::std::size_t kField_m_LocalEditTeam = 0x90u;
    static constexpr ::std::size_t kField_m_IsCurShowLocalTeam = 0x98u;
    static constexpr ::std::size_t kField_m_TeamDataRefreshAfterLoading = 0x99u;
    static constexpr ::std::size_t kField_m_IsPauseTeamDataRefresh = 0x9Au;
    static constexpr ::std::size_t kField_m_IsClientOnly = 0x9Bu;
    static constexpr ::std::size_t kField_m_TeleportState = 0x9Cu;
    static constexpr ::std::size_t kField_m_TeamAssociationUnlockID = 0xA0u;
    static constexpr ::std::size_t kField_m_PreCostMpTotal = 0xA8u;
    static constexpr ::std::size_t kField_m_LastNotifyMaxMPUpdate = 0xB0u;
    static constexpr ::std::size_t kField_m_CurrentRegularTeamIndex = 0xB8u;
    static constexpr ::std::size_t kField_m_CurMpCostSkillUseID = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF683070u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF683380u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_GetVirtualTeam = 0xF683500u;
    static constexpr ::std::uintptr_t kRva_GetClientOnlyTeam = 0xF683610u;
    static constexpr ::std::uintptr_t kRva_GetRegularTeam = 0xF6836E0u;
    static constexpr ::std::uintptr_t kRva_GetRegularTeamList = 0xF683A00u;
    static constexpr ::std::uintptr_t kRva_GetMainlineTeam = 0xF683820u;
    static constexpr ::std::uintptr_t kRva_GetReturnTrialAvatarTeam = 0xF6837A0u;
    static constexpr ::std::uintptr_t kRva_GetStoryLineTeam = 0xF683D20u;
    static constexpr ::std::uintptr_t kRva_RefreshCurLineUpData = 0xF683F30u;
    static constexpr ::std::uintptr_t kRva_GetPreCostMp = 0xF684020u;
    static constexpr ::std::uintptr_t kRva_OnSkillSyncToServer = 0xF684070u;
    static constexpr ::std::uintptr_t kRva_ClearAllPreCostMp = 0xF6833F0u;
    static constexpr ::std::uintptr_t kRva_AddExtraSkillMpCost = 0xF6840D0u;
    static constexpr ::std::uintptr_t kRva_RemoveExtraSkillMpCost = 0xF684210u;
    static constexpr ::std::uintptr_t kRva_GetExtraSkillMpCost = 0xF684330u;
    static constexpr ::std::uintptr_t kRva_OnSkillCastResultServerRespond = 0xF684480u;
    static constexpr ::std::uintptr_t kRva_PreCostMpInClient = 0xF684740u;
    static constexpr ::std::uintptr_t kRva_SkillFinishTryRevertPreCostMp = 0xF684970u;
    static constexpr ::std::uintptr_t kRva_OnProjectileDisposeWithOutCallback = 0xF6849D0u;
    static constexpr ::std::uintptr_t kRva_m_RevertPreCostMp = 0xF684630u;
    static constexpr ::std::uintptr_t kRva_m_AddSkillPreCostValue = 0xF6848F0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveSkillPreCostValue = 0xF684550u;
    static constexpr ::std::uintptr_t kRva_GetExtraTeam = 0xF684A20u;
    static constexpr ::std::uintptr_t kRva_UseMainCharacterOnlyTeam = 0xF684C20u;
    static constexpr ::std::uintptr_t kRva_SwitchCurrentEditTeam = 0xF685430u;
    static constexpr ::std::uintptr_t kRva_SwitchCurrentTeam = 0xF6854B0u;
    static constexpr ::std::uintptr_t kRva_SaveLineupAvatarDataSnapShot = 0xF685840u;
    static constexpr ::std::uintptr_t kRva_ClearLineupAvatarDataSnapShot = 0xF6859F0u;
    static constexpr ::std::uintptr_t kRva_GetLineupAvatarSnapShotHpPercent = 0xF685A80u;
    static constexpr ::std::uintptr_t kRva_GetCurrentEditTeam = 0xF685B40u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTeam = 0xF685C80u;
    static constexpr ::std::uintptr_t kRva_CreateLocalEditTeam = 0xF685CE0u;
    static constexpr ::std::uintptr_t kRva_DestroyLocalEditTeam = 0xF685EE0u;
    static constexpr ::std::uintptr_t kRva_JoinMemberToTeam = 0xF685F50u;
    static constexpr ::std::uintptr_t kRva_JoinMemberToTeamByAvatar = 0xF6869A0u;
    static constexpr ::std::uintptr_t kRva_QuitMemberFromTeam = 0xF686B50u;
    static constexpr ::std::uintptr_t kRva_SwapMemberSlotInTeam = 0xF6877F0u;
    static constexpr ::std::uintptr_t kRva_SetTeamMember = 0xF687200u;
    static constexpr ::std::uintptr_t kRva_ChangeLineupLeader = 0xF67D240u;
    static constexpr ::std::uintptr_t kRva_SetTeamIndex = 0xF6881D0u;
    static constexpr ::std::uintptr_t kRva_SetTeamName = 0xF688320u;
    static constexpr ::std::uintptr_t kRva_SetTeamFavourite = 0xF6880B0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarHpPercent = 0xF6883E0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarHpPercent_2 = 0xF688490u;
    static constexpr ::std::uintptr_t kRva_IsAvatarAlive = 0xF688610u;
    static constexpr ::std::uintptr_t kRva_GetAllTrailAvatars = 0xF688670u;
    static constexpr ::std::uintptr_t kRva_TryConsumeMapTeleport = 0xF676360u;
    static constexpr ::std::uintptr_t kRva_CheckTeamLimitConditionByAvatarList = 0xF688BD0u;
    static constexpr ::std::uintptr_t kRva_CheckTeamLimitCondition = 0xF689660u;
    static constexpr ::std::uintptr_t kRva_GetTeamLimitHintParam = 0xF689920u;
    static constexpr ::std::uintptr_t kRva_GetTeamLimitDesc = 0xF689EC0u;
    static constexpr ::std::uintptr_t kRva_GetTeamLimitToast = 0xF68A1F0u;
    static constexpr ::std::uintptr_t kRva_CloneTeamDataFromExtraLineup = 0xF68A4B0u;
    static constexpr ::std::uintptr_t kRva_IsCanChangeLineupLeader = 0xF68A910u;
    static constexpr ::std::uintptr_t kRva_CheckTeamAssociationUnlock = 0xF68AC30u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF68ADA0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF68B7D0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetAllLineupDataScRsp = 0xF68BC30u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetCurLineupDataScRsp = 0xF68C840u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSyncLineupNotify = 0xF68C8E0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSyncAllPresetLineupNotify = 0xF68C9A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdJoinLineupScRsp = 0xF68CB70u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdQuitLineupScRsp = 0xF68CBF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSwapLineupScRsp = 0xF68CC70u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdReplaceLineupScRsp = 0xF68CCF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetLineupAvatarDataScRsp = 0xF68CDD0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdChangeLineupLeaderScRsp = 0xF68CF40u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdVirtualLineupDestroyNotify = 0xF68D1E0u;
    static constexpr ::std::uintptr_t kRva_m_DoDestoryVirtualLineup = 0xF68D280u;
    static constexpr ::std::uintptr_t kRva_m_ShouldMergeDestroyingTeam = 0xF68D5D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdExtraLineupDestroyNotify = 0xF68D820u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSwitchLineupIndexScRsp = 0xF68D990u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSetLineupNameScRsp = 0xF68DA20u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMarkPresetLineupScRsp = 0xF68DC40u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerMapTeleport = 0xF68DD90u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerMpTeleportNoSwitchIn = 0xF68DEE0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerMpTeleportNoSwitchInWhite = 0xF68DF30u;
    static constexpr ::std::uintptr_t kRva_m_OnMapRefreshAfterRelogin = 0xF68DF80u;
    static constexpr ::std::uintptr_t kRva_get_MainlineTeamCount = 0xF683CC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRegularTeamIndex = 0xF68DFD0u;
    static constexpr ::std::uintptr_t kRva_get_RegularTeamCount = 0xF68E020u;
    static constexpr ::std::uintptr_t kRva_m_JoinMemberToLocalEditTeam = 0xF6860A0u;
    static constexpr ::std::uintptr_t kRva_m_JoinMemberToPreSetTeam = 0xF686400u;
    static constexpr ::std::uintptr_t kRva_m_JoinMemberToTeamDefault = 0xF6866D0u;
    static constexpr ::std::uintptr_t kRva_m_GetLeaderSlotAfterReplace = 0xF687E60u;
    static constexpr ::std::uintptr_t kRva_m_JoinVacantSlotWithExtraAvatars = 0xF68E080u;
    static constexpr ::std::uintptr_t kRva_m_SwitchCurrentTeam = 0xF68D6E0u;
    static constexpr ::std::uintptr_t kRva_m_IsCurrentTeam = 0xF68BE00u;
    static constexpr ::std::uintptr_t kRva_IsCurrentTeam = 0xF68E230u;
    static constexpr ::std::uintptr_t kRva_RefreshLineup = 0xF68BEE0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSyncServerSceneChangeNotify = 0xF68EE70u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdVirtualLineupTrialAvatarChangeScNotify = 0xF68EED0u;
    static constexpr ::std::uintptr_t kRva_PauseTeamDataRefresh = 0xF68DE10u;
    static constexpr ::std::uintptr_t kRva_ResumeTeamDataRefresh = 0xF68F730u;
    static constexpr ::std::uintptr_t kRva_m_DiffTeamDataAndNotify = 0xF684EB0u;
    static constexpr ::std::uintptr_t kRva_m_DetectMazeSkillMPRefresh = 0xF68FAD0u;
    static constexpr ::std::uintptr_t kRva_m_DetectCharacterHPRefresh = 0xF68FDD0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTeamData = 0xF68E5F0u;
    static constexpr ::std::uintptr_t kRva_m_GetTeamData = 0xF685780u;
    static constexpr ::std::uintptr_t kRva_m_IsTeamContainAvatar = 0xF688E60u;
    static constexpr ::std::uintptr_t kRva_m_CheckTeamLevel = 0xF688FE0u;
    static constexpr ::std::uintptr_t kRva_m_CheckTeamAvatarCount = 0xF6892B0u;
    static constexpr ::std::uintptr_t kRva_m_CheckContainAnyHeroAvatar = 0xF689360u;
    static constexpr ::std::uintptr_t kRva_m_CheckContainMultiPathAvatar = 0xF6894E0u;
    static constexpr ::std::uintptr_t kRva_m_OnMapCreated = 0xF6907F0u;
    static constexpr ::std::uintptr_t kRva_m_OnStoryModeChange = 0xF690950u;
    static constexpr ::std::uintptr_t kRva_m_OnMazeToBattleTransition = 0xF6909D0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhasePopupFinish = 0xF690B20u;
    static constexpr ::std::uintptr_t kRva_m_ProcessTeamSnapshotDataChange = 0xF68F8E0u;
    static constexpr ::std::uintptr_t kRva_m_ReportCurrentMpMaxChange = 0xF68E280u;
    static constexpr ::std::uintptr_t kRva_m_WillBeEmptyAfterQuit = 0xF687050u;
    static constexpr ::std::uintptr_t kRva_get_IsExistLocalEditTeam = 0xF690B70u;
    static constexpr ::std::uintptr_t kRva_get_IsCurEditLocalTeam = 0xF685BD0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurShowLocalTeam = 0xF690BC0u;
    static constexpr ::std::uintptr_t kRva_set_IsCurShowLocalTeam = 0xF690C10u;
    static constexpr ::std::uintptr_t kRva_get_IsClientOnly = 0xF690CA0u;
    static constexpr ::std::uintptr_t kRva_set_IsClientOnly = 0xF690CF0u;
    static constexpr ::std::uintptr_t kRva_get_TeamBuildCalculator = 0xF690F40u;
    static constexpr ::std::uintptr_t kRva_get_TeamAssociationUnlockID = 0xF68AC80u;
    static constexpr ::std::uintptr_t kRva_m_ResumeTeamDataRefresh_b_u_98_0 = 0xF690FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamModule_TypeDefinitionIndex = 71277u;
#pragma pack(push, 1)
class TeamModule : public ::RPG::Client::BaseModule {
public:
    using TeleportState = ::RPG::Client::TeamModule__TeleportState;
    using IndexKey = ::RPG::Client::TeamModule__IndexKey;
    using u_u_c = ::RPG::Client::TeamModule__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::TeamModule__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::TeamModule__u_u_c_u_DisplayClass9_0;
    ::RPG::Client::TeamData* m_CurrentTeam; // 0x10
    ::Il2CppList<::RPG::Client::TeamData*>* m_MainlineTeams; // 0x18
    ::RPG::Client::TeamData* m_VirtualTeamData; // 0x20
    ::Il2CppDictionary<::RPG::Client::TeamModule__IndexKey, ::System::UInt32>* m_LineupAvatarHPs; // 0x28
    ::RPG::Client::Promises::Promise* m_GetCurLineupDataPromise; // 0x30
    ::RPG::Client::TeamData* m_ClientOnlyTeamData; // 0x38
    ::Il2CppDictionary<::DMHILEFFPFL, ::RPG::Client::TeamData*>* m_ExtraTeams; // 0x40
    ::Il2CppDictionary<::RPG::Client::TeamModule__IndexKey, ::System::UInt32>* m_LineupAvatarDatasSnapShot; // 0x48
    ::Il2CppList<::OAJOCEIKAGK>* m_RecentLineupReasons; // 0x50
    ::Il2CppList<::RPG::Client::TeamData*>* m_StoryLineTeams; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* m_SkillPreCostMpValue; // 0x60
    ::RPG::Client::ITeamBuildCalculator* m_TeamBuildCalculator; // 0x68
    ::Il2CppList<::System::UInt32>* m_LocalTeamTrialAvatarIDs; // 0x70
    ::RPG::Client::TeamData* m_CurrentEditTeam; // 0x78
    ::Il2CppObject* m_SkillExtraCostMpValueDict; // 0x80
    ::RPG::Client::TeamData* m_ReturnTrialAvatarTeam; // 0x88
    ::RPG::Client::TeamData* m_LocalEditTeam; // 0x90
    ::System::Boolean m_IsCurShowLocalTeam; // 0x98
    ::System::Boolean m_TeamDataRefreshAfterLoading; // 0x99
    ::System::Boolean m_IsPauseTeamDataRefresh; // 0x9A
    ::System::Boolean m_IsClientOnly; // 0x9B
    ::RPG::Client::TeamModule__TeleportState m_TeleportState; // 0x9C
    ::std::uint8_t m_TeamAssociationUnlockID[0x8]; // 0xA0 (opaque: System.Nullable<System.UInt32>)
    ::RPG::GameCore::FixPoint m_PreCostMpTotal; // 0xA8
    ::RPG::GameCore::FixPoint m_LastNotifyMaxMPUpdate; // 0xB0
    ::System::UInt32 m_CurrentRegularTeamIndex; // 0xB8
    ::System::UInt32 m_CurMpCostSkillUseID; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF683070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF683380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetVirtualTeam = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVirtualTeam { static constexpr ::std::uintptr_t rva = 0xF683500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVirtualTeam"; using Fn = Fn_GetVirtualTeam; };
    ::RPG::Client::TeamData* GetVirtualTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETVIRTUALTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETVIRTUALTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClientOnlyTeam = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetClientOnlyTeam { static constexpr ::std::uintptr_t rva = 0xF683610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClientOnlyTeam"; using Fn = Fn_GetClientOnlyTeam; };
    ::RPG::Client::TeamData* GetClientOnlyTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETCLIENTONLYTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETCLIENTONLYTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRegularTeam = ::RPG::Client::TeamData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRegularTeam { static constexpr ::std::uintptr_t rva = 0xF6836E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegularTeam"; using Fn = Fn_GetRegularTeam; };
    ::RPG::Client::TeamData* GetRegularTeam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETREGULARTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETREGULARTEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRegularTeamList = ::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRegularTeamList { static constexpr ::std::uintptr_t rva = 0xF683A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegularTeamList"; using Fn = Fn_GetRegularTeamList; };
    ::Il2CppList<::RPG::Client::TeamData*>* GetRegularTeamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETREGULARTEAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETREGULARTEAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainlineTeam = ::RPG::Client::TeamData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMainlineTeam { static constexpr ::std::uintptr_t rva = 0xF683820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainlineTeam"; using Fn = Fn_GetMainlineTeam; };
    ::RPG::Client::TeamData* GetMainlineTeam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETMAINLINETEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETMAINLINETEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReturnTrialAvatarTeam = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReturnTrialAvatarTeam { static constexpr ::std::uintptr_t rva = 0xF6837A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReturnTrialAvatarTeam"; using Fn = Fn_GetReturnTrialAvatarTeam; };
    ::RPG::Client::TeamData* GetReturnTrialAvatarTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETRETURNTRIALAVATARTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETRETURNTRIALAVATARTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStoryLineTeam = ::RPG::Client::TeamData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStoryLineTeam { static constexpr ::std::uintptr_t rva = 0xF683D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryLineTeam"; using Fn = Fn_GetStoryLineTeam; };
    ::RPG::Client::TeamData* GetStoryLineTeam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETSTORYLINETEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETSTORYLINETEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCurLineUpData = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCurLineUpData { static constexpr ::std::uintptr_t rva = 0xF683F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCurLineUpData"; using Fn = Fn_RefreshCurLineUpData; };
    ::RPG::Client::Promises::Promise* RefreshCurLineUpData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_REFRESHCURLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_REFRESHCURLINEUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreCostMp = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreCostMp { static constexpr ::std::uintptr_t rva = 0xF684020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreCostMp"; using Fn = Fn_GetPreCostMp; };
    ::RPG::GameCore::FixPoint GetPreCostMp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETPRECOSTMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETPRECOSTMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSkillSyncToServer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnSkillSyncToServer { static constexpr ::std::uintptr_t rva = 0xF684070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSkillSyncToServer"; using Fn = Fn_OnSkillSyncToServer; };
    ::System::Void OnSkillSyncToServer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONSKILLSYNCTOSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONSKILLSYNCTOSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllPreCostMp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllPreCostMp { static constexpr ::std::uintptr_t rva = 0xF6833F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllPreCostMp"; using Fn = Fn_ClearAllPreCostMp; };
    ::System::Void ClearAllPreCostMp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CLEARALLPRECOSTMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CLEARALLPRECOSTMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddExtraSkillMpCost = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddExtraSkillMpCost { static constexpr ::std::uintptr_t rva = 0xF6840D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExtraSkillMpCost"; using Fn = Fn_AddExtraSkillMpCost; };
    ::System::Void AddExtraSkillMpCost(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ADDEXTRASKILLMPCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ADDEXTRASKILLMPCOST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveExtraSkillMpCost = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveExtraSkillMpCost { static constexpr ::std::uintptr_t rva = 0xF684210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveExtraSkillMpCost"; using Fn = Fn_RemoveExtraSkillMpCost; };
    ::System::Void RemoveExtraSkillMpCost(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_REMOVEEXTRASKILLMPCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_REMOVEEXTRASKILLMPCOST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetExtraSkillMpCost = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExtraSkillMpCost { static constexpr ::std::uintptr_t rva = 0xF684330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraSkillMpCost"; using Fn = Fn_GetExtraSkillMpCost; };
    ::System::UInt32 GetExtraSkillMpCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETEXTRASKILLMPCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETEXTRASKILLMPCOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSkillCastResultServerRespond = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnSkillCastResultServerRespond { static constexpr ::std::uintptr_t rva = 0xF684480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSkillCastResultServerRespond"; using Fn = Fn_OnSkillCastResultServerRespond; };
    ::System::Void OnSkillCastResultServerRespond(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONSKILLCASTRESULTSERVERRESPOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONSKILLCASTRESULTSERVERRESPOND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PreCostMpInClient = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PreCostMpInClient { static constexpr ::std::uintptr_t rva = 0xF684740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreCostMpInClient"; using Fn = Fn_PreCostMpInClient; };
    ::System::Void PreCostMpInClient(::RPG::GameCore::FixPoint a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_PRECOSTMPINCLIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_PRECOSTMPINCLIENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SkillFinishTryRevertPreCostMp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SkillFinishTryRevertPreCostMp { static constexpr ::std::uintptr_t rva = 0xF684970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkillFinishTryRevertPreCostMp"; using Fn = Fn_SkillFinishTryRevertPreCostMp; };
    ::System::Void SkillFinishTryRevertPreCostMp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SKILLFINISHTRYREVERTPRECOSTMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SKILLFINISHTRYREVERTPRECOSTMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnProjectileDisposeWithOutCallback = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnProjectileDisposeWithOutCallback { static constexpr ::std::uintptr_t rva = 0xF6849D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnProjectileDisposeWithOutCallback"; using Fn = Fn_OnProjectileDisposeWithOutCallback; };
    ::System::Void OnProjectileDisposeWithOutCallback(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONPROJECTILEDISPOSEWITHOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONPROJECTILEDISPOSEWITHOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RevertPreCostMp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RevertPreCostMp { static constexpr ::std::uintptr_t rva = 0xF684630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RevertPreCostMp"; using Fn = Fn_m_RevertPreCostMp; };
    ::System::Void m_RevertPreCostMp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_REVERTPRECOSTMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_REVERTPRECOSTMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddSkillPreCostValue = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_AddSkillPreCostValue { static constexpr ::std::uintptr_t rva = 0xF6848F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSkillPreCostValue"; using Fn = Fn_m_AddSkillPreCostValue; };
    ::System::Void m_AddSkillPreCostValue(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ADDSKILLPRECOSTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ADDSKILLPRECOSTVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveSkillPreCostValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveSkillPreCostValue { static constexpr ::std::uintptr_t rva = 0xF684550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveSkillPreCostValue"; using Fn = Fn_m_RemoveSkillPreCostValue; };
    ::System::Void m_RemoveSkillPreCostValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_REMOVESKILLPRECOSTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_REMOVESKILLPRECOSTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExtraTeam = ::RPG::Client::TeamData* (*)(void*, ::DMHILEFFPFL, const ::MethodInfo*);
    struct Hook_GetExtraTeam { static constexpr ::std::uintptr_t rva = 0xF684A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraTeam"; using Fn = Fn_GetExtraTeam; };
    ::RPG::Client::TeamData* GetExtraTeam(::DMHILEFFPFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETEXTRATEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, ::DMHILEFFPFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETEXTRATEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseMainCharacterOnlyTeam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UseMainCharacterOnlyTeam { static constexpr ::std::uintptr_t rva = 0xF684C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseMainCharacterOnlyTeam"; using Fn = Fn_UseMainCharacterOnlyTeam; };
    ::System::Void UseMainCharacterOnlyTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_USEMAINCHARACTERONLYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_USEMAINCHARACTERONLYTEAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchCurrentEditTeam = ::System::Void (*)(void*, ::DMHILEFFPFL, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwitchCurrentEditTeam { static constexpr ::std::uintptr_t rva = 0xF685430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchCurrentEditTeam"; using Fn = Fn_SwitchCurrentEditTeam; };
    ::System::Void SwitchCurrentEditTeam(::DMHILEFFPFL a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SWITCHCURRENTEDITTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMHILEFFPFL, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SWITCHCURRENTEDITTEAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwitchCurrentTeam = ::System::Void (*)(void*, ::DMHILEFFPFL, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwitchCurrentTeam { static constexpr ::std::uintptr_t rva = 0xF6854B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchCurrentTeam"; using Fn = Fn_SwitchCurrentTeam; };
    ::System::Void SwitchCurrentTeam(::DMHILEFFPFL a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SWITCHCURRENTTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMHILEFFPFL, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SWITCHCURRENTTEAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SaveLineupAvatarDataSnapShot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveLineupAvatarDataSnapShot { static constexpr ::std::uintptr_t rva = 0xF685840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLineupAvatarDataSnapShot"; using Fn = Fn_SaveLineupAvatarDataSnapShot; };
    ::System::Void SaveLineupAvatarDataSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SAVELINEUPAVATARDATASNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SAVELINEUPAVATARDATASNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearLineupAvatarDataSnapShot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLineupAvatarDataSnapShot { static constexpr ::std::uintptr_t rva = 0xF6859F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLineupAvatarDataSnapShot"; using Fn = Fn_ClearLineupAvatarDataSnapShot; };
    ::System::Void ClearLineupAvatarDataSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CLEARLINEUPAVATARDATASNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CLEARLINEUPAVATARDATASNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLineupAvatarSnapShotHpPercent = ::System::Single (*)(void*, ::ACINIALAFDE, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLineupAvatarSnapShotHpPercent { static constexpr ::std::uintptr_t rva = 0xF685A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupAvatarSnapShotHpPercent"; using Fn = Fn_GetLineupAvatarSnapShotHpPercent; };
    ::System::Single GetLineupAvatarSnapShotHpPercent(::ACINIALAFDE a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETLINEUPAVATARSNAPSHOTHPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::ACINIALAFDE, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETLINEUPAVATARSNAPSHOTHPPERCENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentEditTeam = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentEditTeam { static constexpr ::std::uintptr_t rva = 0xF685B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentEditTeam"; using Fn = Fn_GetCurrentEditTeam; };
    ::RPG::Client::TeamData* GetCurrentEditTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETCURRENTEDITTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETCURRENTEDITTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentTeam = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentTeam { static constexpr ::std::uintptr_t rva = 0xF685C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTeam"; using Fn = Fn_GetCurrentTeam; };
    ::RPG::Client::TeamData* GetCurrentTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETCURRENTTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETCURRENTTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateLocalEditTeam = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::DMHILEFFPFL, const ::MethodInfo*);
    struct Hook_CreateLocalEditTeam { static constexpr ::std::uintptr_t rva = 0xF685CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocalEditTeam"; using Fn = Fn_CreateLocalEditTeam; };
    ::System::Void CreateLocalEditTeam(::Il2CppList<::System::UInt32>* a1, ::System::Boolean a2, ::DMHILEFFPFL a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CREATELOCALEDITTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::DMHILEFFPFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CREATELOCALEDITTEAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DestroyLocalEditTeam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyLocalEditTeam { static constexpr ::std::uintptr_t rva = 0xF685EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyLocalEditTeam"; using Fn = Fn_DestroyLocalEditTeam; };
    ::System::Void DestroyLocalEditTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_DESTROYLOCALEDITTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_DESTROYLOCALEDITTEAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JoinMemberToTeam = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, ::System::UInt32, ::RPG::Client::AssistData*, const ::MethodInfo*);
    struct Hook_JoinMemberToTeam { static constexpr ::std::uintptr_t rva = 0xF685F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinMemberToTeam"; using Fn = Fn_JoinMemberToTeam; };
    ::System::Void JoinMemberToTeam(::RPG::Client::TeamData* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::AssistData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_JOINMEMBERTOTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, ::System::UInt32, ::RPG::Client::AssistData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_JOINMEMBERTOTEAM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JoinMemberToTeamByAvatar = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::RPG::Client::AssistData*, const ::MethodInfo*);
    struct Hook_JoinMemberToTeamByAvatar { static constexpr ::std::uintptr_t rva = 0xF6869A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinMemberToTeamByAvatar"; using Fn = Fn_JoinMemberToTeamByAvatar; };
    ::System::Void JoinMemberToTeamByAvatar(::RPG::Client::TeamData* a1, ::RPG::AvatarSystem::IAvatar* a2, ::System::UInt32 a3, ::RPG::Client::AssistData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_JOINMEMBERTOTEAMBYAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::RPG::Client::AssistData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_JOINMEMBERTOTEAMBYAVATAR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuitMemberFromTeam = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_QuitMemberFromTeam { static constexpr ::std::uintptr_t rva = 0xF686B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitMemberFromTeam"; using Fn = Fn_QuitMemberFromTeam; };
    ::System::Void QuitMemberFromTeam(::RPG::Client::TeamData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_QUITMEMBERFROMTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_QUITMEMBERFROMTEAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwapMemberSlotInTeam = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwapMemberSlotInTeam { static constexpr ::std::uintptr_t rva = 0xF6877F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapMemberSlotInTeam"; using Fn = Fn_SwapMemberSlotInTeam; };
    ::System::Void SwapMemberSlotInTeam(::RPG::Client::TeamData* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SWAPMEMBERSLOTINTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SWAPMEMBERSLOTINTEAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTeamMember = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::RPG::Client::AssistData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTeamMember { static constexpr ::std::uintptr_t rva = 0xF687200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTeamMember"; using Fn = Fn_SetTeamMember; };
    ::System::Void SetTeamMember(::RPG::Client::TeamData* a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, ::RPG::Client::AssistData* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SETTEAMMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::RPG::Client::AssistData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SETTEAMMEMBER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ChangeLineupLeader = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ChangeLineupLeader { static constexpr ::std::uintptr_t rva = 0xF67D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeLineupLeader"; using Fn = Fn_ChangeLineupLeader; };
    ::System::Void ChangeLineupLeader(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CHANGELINEUPLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CHANGELINEUPLEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTeamIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTeamIndex { static constexpr ::std::uintptr_t rva = 0xF6881D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTeamIndex"; using Fn = Fn_SetTeamIndex; };
    ::System::Void SetTeamIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SETTEAMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SETTEAMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTeamName = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTeamName { static constexpr ::std::uintptr_t rva = 0xF688320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTeamName"; using Fn = Fn_SetTeamName; };
    ::System::Void SetTeamName(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SETTEAMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SETTEAMNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTeamFavourite = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTeamFavourite { static constexpr ::std::uintptr_t rva = 0xF6880B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTeamFavourite"; using Fn = Fn_SetTeamFavourite; };
    ::System::Void SetTeamFavourite(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SETTEAMFAVOURITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SETTEAMFAVOURITE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAvatarHpPercent = ::System::Single (*)(void*, ::ACINIALAFDE, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarHpPercent { static constexpr ::std::uintptr_t rva = 0xF6883E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarHpPercent"; using Fn = Fn_GetAvatarHpPercent; };
    ::System::Single GetAvatarHpPercent(::ACINIALAFDE a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETAVATARHPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::ACINIALAFDE, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETAVATARHPPERCENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAvatarHpPercent_2 = ::System::Single (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetAvatarHpPercent_2 { static constexpr ::std::uintptr_t rva = 0xF688490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarHpPercent"; using Fn = Fn_GetAvatarHpPercent_2; };
    ::System::Single GetAvatarHpPercent_2(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETAVATARHPPERCENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETAVATARHPPERCENT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAvatarAlive = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_IsAvatarAlive { static constexpr ::std::uintptr_t rva = 0xF688610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarAlive"; using Fn = Fn_IsAvatarAlive; };
    ::System::Boolean IsAvatarAlive(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ISAVATARALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ISAVATARALIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTrailAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTrailAvatars { static constexpr ::std::uintptr_t rva = 0xF688670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTrailAvatars"; using Fn = Fn_GetAllTrailAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAllTrailAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETALLTRAILAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETALLTRAILAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryConsumeMapTeleport = ::System::Boolean (*)(void*, ::System::Boolean, ::RPG::Client::TeamModule__TeleportState*, const ::MethodInfo*);
    struct Hook_TryConsumeMapTeleport { static constexpr ::std::uintptr_t rva = 0xF676360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryConsumeMapTeleport"; using Fn = Fn_TryConsumeMapTeleport; };
    ::System::Boolean TryConsumeMapTeleport(::System::Boolean a1, ::RPG::Client::TeamModule__TeleportState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_TRYCONSUMEMAPTELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::RPG::Client::TeamModule__TeleportState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_TRYCONSUMEMAPTELEPORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckTeamLimitConditionByAvatarList = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckTeamLimitConditionByAvatarList { static constexpr ::std::uintptr_t rva = 0xF688BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTeamLimitConditionByAvatarList"; using Fn = Fn_CheckTeamLimitConditionByAvatarList; };
    ::System::Boolean CheckTeamLimitConditionByAvatarList(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CHECKTEAMLIMITCONDITIONBYAVATARLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CHECKTEAMLIMITCONDITIONBYAVATARLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckTeamLimitCondition = ::System::Boolean (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckTeamLimitCondition { static constexpr ::std::uintptr_t rva = 0xF689660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTeamLimitCondition"; using Fn = Fn_CheckTeamLimitCondition; };
    ::System::Boolean CheckTeamLimitCondition(::RPG::Client::TeamData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CHECKTEAMLIMITCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CHECKTEAMLIMITCONDITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTeamLimitHintParam = ::Il2CppList<::System::String*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTeamLimitHintParam { static constexpr ::std::uintptr_t rva = 0xF689920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamLimitHintParam"; using Fn = Fn_GetTeamLimitHintParam; };
    ::Il2CppList<::System::String*>* GetTeamLimitHintParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETTEAMLIMITHINTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETTEAMLIMITHINTPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamLimitDesc = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTeamLimitDesc { static constexpr ::std::uintptr_t rva = 0xF689EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamLimitDesc"; using Fn = Fn_GetTeamLimitDesc; };
    ::System::String* GetTeamLimitDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETTEAMLIMITDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETTEAMLIMITDESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamLimitToast = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTeamLimitToast { static constexpr ::std::uintptr_t rva = 0xF68A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamLimitToast"; using Fn = Fn_GetTeamLimitToast; };
    ::System::String* GetTeamLimitToast(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETTEAMLIMITTOAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETTEAMLIMITTOAST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloneTeamDataFromExtraLineup = ::RPG::Client::TeamData* (*)(void*, ::DMHILEFFPFL, const ::MethodInfo*);
    struct Hook_CloneTeamDataFromExtraLineup { static constexpr ::std::uintptr_t rva = 0xF68A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneTeamDataFromExtraLineup"; using Fn = Fn_CloneTeamDataFromExtraLineup; };
    ::RPG::Client::TeamData* CloneTeamDataFromExtraLineup(::DMHILEFFPFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CLONETEAMDATAFROMEXTRALINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, ::DMHILEFFPFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CLONETEAMDATAFROMEXTRALINEUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCanChangeLineupLeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanChangeLineupLeader { static constexpr ::std::uintptr_t rva = 0xF68A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanChangeLineupLeader"; using Fn = Fn_IsCanChangeLineupLeader; };
    ::System::Boolean IsCanChangeLineupLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ISCANCHANGELINEUPLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ISCANCHANGELINEUPLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckTeamAssociationUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckTeamAssociationUnlock { static constexpr ::std::uintptr_t rva = 0xF68AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTeamAssociationUnlock"; using Fn = Fn_CheckTeamAssociationUnlock; };
    ::System::Boolean CheckTeamAssociationUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CHECKTEAMASSOCIATIONUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CHECKTEAMASSOCIATIONUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF68ADA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF68B7D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnCmdGetAllLineupDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetAllLineupDataScRsp { static constexpr ::std::uintptr_t rva = 0xF68BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetAllLineupDataScRsp"; using Fn = Fn_m_OnCmdGetAllLineupDataScRsp; };
    ::System::Void m_OnCmdGetAllLineupDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDGETALLLINEUPDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDGETALLLINEUPDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetCurLineupDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetCurLineupDataScRsp { static constexpr ::std::uintptr_t rva = 0xF68C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetCurLineupDataScRsp"; using Fn = Fn_m_OnCmdGetCurLineupDataScRsp; };
    ::System::Void m_OnCmdGetCurLineupDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDGETCURLINEUPDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDGETCURLINEUPDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSyncLineupNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSyncLineupNotify { static constexpr ::std::uintptr_t rva = 0xF68C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSyncLineupNotify"; using Fn = Fn_m_OnCmdSyncLineupNotify; };
    ::System::Void m_OnCmdSyncLineupNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDSYNCLINEUPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDSYNCLINEUPNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSyncAllPresetLineupNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSyncAllPresetLineupNotify { static constexpr ::std::uintptr_t rva = 0xF68C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSyncAllPresetLineupNotify"; using Fn = Fn_m_OnCmdSyncAllPresetLineupNotify; };
    ::System::Void m_OnCmdSyncAllPresetLineupNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDSYNCALLPRESETLINEUPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDSYNCALLPRESETLINEUPNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdJoinLineupScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdJoinLineupScRsp { static constexpr ::std::uintptr_t rva = 0xF68CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdJoinLineupScRsp"; using Fn = Fn_m_OnCmdJoinLineupScRsp; };
    ::System::Void m_OnCmdJoinLineupScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDJOINLINEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDJOINLINEUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdQuitLineupScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdQuitLineupScRsp { static constexpr ::std::uintptr_t rva = 0xF68CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdQuitLineupScRsp"; using Fn = Fn_m_OnCmdQuitLineupScRsp; };
    ::System::Void m_OnCmdQuitLineupScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDQUITLINEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDQUITLINEUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSwapLineupScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSwapLineupScRsp { static constexpr ::std::uintptr_t rva = 0xF68CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSwapLineupScRsp"; using Fn = Fn_m_OnCmdSwapLineupScRsp; };
    ::System::Void m_OnCmdSwapLineupScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDSWAPLINEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDSWAPLINEUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdReplaceLineupScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdReplaceLineupScRsp { static constexpr ::std::uintptr_t rva = 0xF68CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdReplaceLineupScRsp"; using Fn = Fn_m_OnCmdReplaceLineupScRsp; };
    ::System::Void m_OnCmdReplaceLineupScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDREPLACELINEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDREPLACELINEUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetLineupAvatarDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetLineupAvatarDataScRsp { static constexpr ::std::uintptr_t rva = 0xF68CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetLineupAvatarDataScRsp"; using Fn = Fn_m_OnCmdGetLineupAvatarDataScRsp; };
    ::System::Void m_OnCmdGetLineupAvatarDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDGETLINEUPAVATARDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDGETLINEUPAVATARDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdChangeLineupLeaderScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdChangeLineupLeaderScRsp { static constexpr ::std::uintptr_t rva = 0xF68CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdChangeLineupLeaderScRsp"; using Fn = Fn_m_OnCmdChangeLineupLeaderScRsp; };
    ::System::Void m_OnCmdChangeLineupLeaderScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDCHANGELINEUPLEADERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDCHANGELINEUPLEADERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdVirtualLineupDestroyNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdVirtualLineupDestroyNotify { static constexpr ::std::uintptr_t rva = 0xF68D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdVirtualLineupDestroyNotify"; using Fn = Fn_m_OnCmdVirtualLineupDestroyNotify; };
    ::System::Void m_OnCmdVirtualLineupDestroyNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDVIRTUALLINEUPDESTROYNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDVIRTUALLINEUPDESTROYNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoDestoryVirtualLineup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoDestoryVirtualLineup { static constexpr ::std::uintptr_t rva = 0xF68D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoDestoryVirtualLineup"; using Fn = Fn_m_DoDestoryVirtualLineup; };
    ::System::Void m_DoDestoryVirtualLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_DODESTORYVIRTUALLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_DODESTORYVIRTUALLINEUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShouldMergeDestroyingTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldMergeDestroyingTeam { static constexpr ::std::uintptr_t rva = 0xF68D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldMergeDestroyingTeam"; using Fn = Fn_m_ShouldMergeDestroyingTeam; };
    ::System::Boolean m_ShouldMergeDestroyingTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SHOULDMERGEDESTROYINGTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SHOULDMERGEDESTROYINGTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdExtraLineupDestroyNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdExtraLineupDestroyNotify { static constexpr ::std::uintptr_t rva = 0xF68D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdExtraLineupDestroyNotify"; using Fn = Fn_m_OnCmdExtraLineupDestroyNotify; };
    ::System::Void m_OnCmdExtraLineupDestroyNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDEXTRALINEUPDESTROYNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDEXTRALINEUPDESTROYNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSwitchLineupIndexScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSwitchLineupIndexScRsp { static constexpr ::std::uintptr_t rva = 0xF68D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSwitchLineupIndexScRsp"; using Fn = Fn_m_OnCmdSwitchLineupIndexScRsp; };
    ::System::Void m_OnCmdSwitchLineupIndexScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDSWITCHLINEUPINDEXSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDSWITCHLINEUPINDEXSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSetLineupNameScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSetLineupNameScRsp { static constexpr ::std::uintptr_t rva = 0xF68DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSetLineupNameScRsp"; using Fn = Fn_m_OnCmdSetLineupNameScRsp; };
    ::System::Void m_OnCmdSetLineupNameScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDSETLINEUPNAMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDSETLINEUPNAMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMarkPresetLineupScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMarkPresetLineupScRsp { static constexpr ::std::uintptr_t rva = 0xF68DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMarkPresetLineupScRsp"; using Fn = Fn_m_OnCmdMarkPresetLineupScRsp; };
    ::System::Void m_OnCmdMarkPresetLineupScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDMARKPRESETLINEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDMARKPRESETLINEUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPlayerMapTeleport = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerMapTeleport { static constexpr ::std::uintptr_t rva = 0xF68DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerMapTeleport"; using Fn = Fn_m_OnPlayerMapTeleport; };
    ::System::Void m_OnPlayerMapTeleport(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONPLAYERMAPTELEPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONPLAYERMAPTELEPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerMpTeleportNoSwitchIn = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerMpTeleportNoSwitchIn { static constexpr ::std::uintptr_t rva = 0xF68DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerMpTeleportNoSwitchIn"; using Fn = Fn_m_OnPlayerMpTeleportNoSwitchIn; };
    ::System::Void m_OnPlayerMpTeleportNoSwitchIn(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONPLAYERMPTELEPORTNOSWITCHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONPLAYERMPTELEPORTNOSWITCHIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerMpTeleportNoSwitchInWhite = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerMpTeleportNoSwitchInWhite { static constexpr ::std::uintptr_t rva = 0xF68DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerMpTeleportNoSwitchInWhite"; using Fn = Fn_m_OnPlayerMpTeleportNoSwitchInWhite; };
    ::System::Void m_OnPlayerMpTeleportNoSwitchInWhite(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONPLAYERMPTELEPORTNOSWITCHINWHITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONPLAYERMPTELEPORTNOSWITCHINWHITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMapRefreshAfterRelogin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMapRefreshAfterRelogin { static constexpr ::std::uintptr_t rva = 0xF68DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapRefreshAfterRelogin"; using Fn = Fn_m_OnMapRefreshAfterRelogin; };
    ::System::Void m_OnMapRefreshAfterRelogin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONMAPREFRESHAFTERRELOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONMAPREFRESHAFTERRELOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainlineTeamCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainlineTeamCount { static constexpr ::std::uintptr_t rva = 0xF683CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainlineTeamCount"; using Fn = Fn_get_MainlineTeamCount; };
    ::System::Int32 get_MainlineTeamCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GET_MAINLINETEAMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GET_MAINLINETEAMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRegularTeamIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRegularTeamIndex { static constexpr ::std::uintptr_t rva = 0xF68DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRegularTeamIndex"; using Fn = Fn_get_CurrentRegularTeamIndex; };
    ::System::UInt32 get_CurrentRegularTeamIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GET_CURRENTREGULARTEAMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GET_CURRENTREGULARTEAMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RegularTeamCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegularTeamCount { static constexpr ::std::uintptr_t rva = 0xF68E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegularTeamCount"; using Fn = Fn_get_RegularTeamCount; };
    ::System::UInt32 get_RegularTeamCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GET_REGULARTEAMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GET_REGULARTEAMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_JoinMemberToLocalEditTeam = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_JoinMemberToLocalEditTeam { static constexpr ::std::uintptr_t rva = 0xF6860A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_JoinMemberToLocalEditTeam"; using Fn = Fn_m_JoinMemberToLocalEditTeam; };
    ::System::Void m_JoinMemberToLocalEditTeam(::RPG::Client::TeamData* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_JOINMEMBERTOLOCALEDITTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_JOINMEMBERTOLOCALEDITTEAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_JoinMemberToPreSetTeam = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::RPG::Client::AssistData*, const ::MethodInfo*);
    struct Hook_m_JoinMemberToPreSetTeam { static constexpr ::std::uintptr_t rva = 0xF686400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_JoinMemberToPreSetTeam"; using Fn = Fn_m_JoinMemberToPreSetTeam; };
    ::System::Void m_JoinMemberToPreSetTeam(::RPG::Client::TeamData* a1, ::RPG::AvatarSystem::IAvatar* a2, ::System::UInt32 a3, ::RPG::Client::AssistData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_JOINMEMBERTOPRESETTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::RPG::Client::AssistData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_JOINMEMBERTOPRESETTEAM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_JoinMemberToTeamDefault = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_JoinMemberToTeamDefault { static constexpr ::std::uintptr_t rva = 0xF6866D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_JoinMemberToTeamDefault"; using Fn = Fn_m_JoinMemberToTeamDefault; };
    ::System::Void m_JoinMemberToTeamDefault(::RPG::Client::TeamData* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_JOINMEMBERTOTEAMDEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_JOINMEMBERTOTEAMDEFAULT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetLeaderSlotAfterReplace = ::System::Int32 (*)(void*, ::RPG::Client::TeamData*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_m_GetLeaderSlotAfterReplace { static constexpr ::std::uintptr_t rva = 0xF687E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLeaderSlotAfterReplace"; using Fn = Fn_m_GetLeaderSlotAfterReplace; };
    ::System::Int32 m_GetLeaderSlotAfterReplace(::RPG::Client::TeamData* a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETLEADERSLOTAFTERREPLACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TeamData*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETLEADERSLOTAFTERREPLACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_JoinVacantSlotWithExtraAvatars = ::System::Int32 (*)(void*, ::RPG::Client::TeamData*, ::Il2CppList<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_JoinVacantSlotWithExtraAvatars { static constexpr ::std::uintptr_t rva = 0xF68E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_JoinVacantSlotWithExtraAvatars"; using Fn = Fn_m_JoinVacantSlotWithExtraAvatars; };
    ::System::Int32 m_JoinVacantSlotWithExtraAvatars(::RPG::Client::TeamData* a1, ::Il2CppList<::System::UInt32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_JOINVACANTSLOTWITHEXTRAAVATARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TeamData*, ::Il2CppList<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_JOINVACANTSLOTWITHEXTRAAVATARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SwitchCurrentTeam = ::System::Void (*)(void*, ::DMHILEFFPFL, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SwitchCurrentTeam { static constexpr ::std::uintptr_t rva = 0xF68D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchCurrentTeam"; using Fn = Fn_m_SwitchCurrentTeam; };
    ::System::Void m_SwitchCurrentTeam(::DMHILEFFPFL a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SWITCHCURRENTTEAM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMHILEFFPFL, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SWITCHCURRENTTEAM_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsCurrentTeam = ::System::Boolean (*)(void*, ::PKPICFPDHEO*, const ::MethodInfo*);
    struct Hook_m_IsCurrentTeam { static constexpr ::std::uintptr_t rva = 0xF68BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCurrentTeam"; using Fn = Fn_m_IsCurrentTeam; };
    ::System::Boolean m_IsCurrentTeam(::PKPICFPDHEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ISCURRENTTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PKPICFPDHEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ISCURRENTTEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentTeam = ::System::Boolean (*)(void*, ::PKPICFPDHEO*, const ::MethodInfo*);
    struct Hook_IsCurrentTeam { static constexpr ::std::uintptr_t rva = 0xF68E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentTeam"; using Fn = Fn_IsCurrentTeam; };
    ::System::Boolean IsCurrentTeam(::PKPICFPDHEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ISCURRENTTEAM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PKPICFPDHEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ISCURRENTTEAM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshLineup = ::System::Void (*)(void*, ::PKPICFPDHEO*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshLineup { static constexpr ::std::uintptr_t rva = 0xF68BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLineup"; using Fn = Fn_RefreshLineup; };
    ::System::Void RefreshLineup(::PKPICFPDHEO* a1, ::System::Boolean a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_REFRESHLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKPICFPDHEO*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_REFRESHLINEUP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_OnCmdSyncServerSceneChangeNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSyncServerSceneChangeNotify { static constexpr ::std::uintptr_t rva = 0xF68EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSyncServerSceneChangeNotify"; using Fn = Fn_m_OnCmdSyncServerSceneChangeNotify; };
    ::System::Void m_OnCmdSyncServerSceneChangeNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDSYNCSERVERSCENECHANGENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDSYNCSERVERSCENECHANGENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdVirtualLineupTrialAvatarChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdVirtualLineupTrialAvatarChangeScNotify { static constexpr ::std::uintptr_t rva = 0xF68EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdVirtualLineupTrialAvatarChangeScNotify"; using Fn = Fn_m_OnCmdVirtualLineupTrialAvatarChangeScNotify; };
    ::System::Void m_OnCmdVirtualLineupTrialAvatarChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONCMDVIRTUALLINEUPTRIALAVATARCHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONCMDVIRTUALLINEUPTRIALAVATARCHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PauseTeamDataRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseTeamDataRefresh { static constexpr ::std::uintptr_t rva = 0xF68DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseTeamDataRefresh"; using Fn = Fn_PauseTeamDataRefresh; };
    ::System::Void PauseTeamDataRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_PAUSETEAMDATAREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_PAUSETEAMDATAREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeTeamDataRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeTeamDataRefresh { static constexpr ::std::uintptr_t rva = 0xF68F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeTeamDataRefresh"; using Fn = Fn_ResumeTeamDataRefresh; };
    ::System::Void ResumeTeamDataRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_RESUMETEAMDATAREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_RESUMETEAMDATAREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DiffTeamDataAndNotify = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DiffTeamDataAndNotify { static constexpr ::std::uintptr_t rva = 0xF684EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DiffTeamDataAndNotify"; using Fn = Fn_m_DiffTeamDataAndNotify; };
    ::System::Void m_DiffTeamDataAndNotify(::RPG::Client::TeamData* a1, ::RPG::Client::TeamData* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_DIFFTEAMDATAANDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_DIFFTEAMDATAANDNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DetectMazeSkillMPRefresh = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, ::RPG::Client::TeamDataRefreshParam**, const ::MethodInfo*);
    struct Hook_m_DetectMazeSkillMPRefresh { static constexpr ::std::uintptr_t rva = 0xF68FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetectMazeSkillMPRefresh"; using Fn = Fn_m_DetectMazeSkillMPRefresh; };
    ::System::Void m_DetectMazeSkillMPRefresh(::RPG::Client::TeamData* a1, ::RPG::Client::TeamData* a2, ::RPG::Client::TeamDataRefreshParam** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_DETECTMAZESKILLMPREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, ::RPG::Client::TeamDataRefreshParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_DETECTMAZESKILLMPREFRESH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DetectCharacterHPRefresh = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, ::RPG::Client::TeamDataRefreshParam**, const ::MethodInfo*);
    struct Hook_m_DetectCharacterHPRefresh { static constexpr ::std::uintptr_t rva = 0xF68FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetectCharacterHPRefresh"; using Fn = Fn_m_DetectCharacterHPRefresh; };
    ::System::Void m_DetectCharacterHPRefresh(::RPG::Client::TeamData* a1, ::RPG::Client::TeamData* a2, ::RPG::Client::TeamDataRefreshParam** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_DETECTCHARACTERHPREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, ::RPG::Client::TeamDataRefreshParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_DETECTCHARACTERHPREFRESH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_UpdateTeamData = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::PKPICFPDHEO*, const ::MethodInfo*);
    struct Hook_m_UpdateTeamData { static constexpr ::std::uintptr_t rva = 0xF68E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTeamData"; using Fn = Fn_m_UpdateTeamData; };
    ::System::Void m_UpdateTeamData(::RPG::Client::TeamData* a1, ::PKPICFPDHEO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_UPDATETEAMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::PKPICFPDHEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_UPDATETEAMDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetTeamData = ::RPG::Client::TeamData* (*)(void*, ::System::Boolean, ::DMHILEFFPFL, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTeamData { static constexpr ::std::uintptr_t rva = 0xF685780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTeamData"; using Fn = Fn_m_GetTeamData; };
    ::RPG::Client::TeamData* m_GetTeamData(::System::Boolean a1, ::DMHILEFFPFL a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GETTEAMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, ::System::Boolean, ::DMHILEFFPFL, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GETTEAMDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_IsTeamContainAvatar = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsTeamContainAvatar { static constexpr ::std::uintptr_t rva = 0xF688E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTeamContainAvatar"; using Fn = Fn_m_IsTeamContainAvatar; };
    ::System::Boolean m_IsTeamContainAvatar(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ISTEAMCONTAINAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ISTEAMCONTAINAVATAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckTeamLevel = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckTeamLevel { static constexpr ::std::uintptr_t rva = 0xF688FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTeamLevel"; using Fn = Fn_m_CheckTeamLevel; };
    ::System::Boolean m_CheckTeamLevel(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CHECKTEAMLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CHECKTEAMLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckTeamAvatarCount = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckTeamAvatarCount { static constexpr ::std::uintptr_t rva = 0xF6892B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTeamAvatarCount"; using Fn = Fn_m_CheckTeamAvatarCount; };
    ::System::Boolean m_CheckTeamAvatarCount(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CHECKTEAMAVATARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CHECKTEAMAVATARCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckContainAnyHeroAvatar = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CheckContainAnyHeroAvatar { static constexpr ::std::uintptr_t rva = 0xF689360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckContainAnyHeroAvatar"; using Fn = Fn_m_CheckContainAnyHeroAvatar; };
    ::System::Boolean m_CheckContainAnyHeroAvatar(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CHECKCONTAINANYHEROAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CHECKCONTAINANYHEROAVATAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckContainMultiPathAvatar = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckContainMultiPathAvatar { static constexpr ::std::uintptr_t rva = 0xF6894E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckContainMultiPathAvatar"; using Fn = Fn_m_CheckContainMultiPathAvatar; };
    ::System::Boolean m_CheckContainMultiPathAvatar(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_CHECKCONTAINMULTIPATHAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_CHECKCONTAINMULTIPATHAVATAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMapCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMapCreated { static constexpr ::std::uintptr_t rva = 0xF6907F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapCreated"; using Fn = Fn_m_OnMapCreated; };
    ::System::Void m_OnMapCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONMAPCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONMAPCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStoryModeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStoryModeChange { static constexpr ::std::uintptr_t rva = 0xF690950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStoryModeChange"; using Fn = Fn_m_OnStoryModeChange; };
    ::System::Void m_OnStoryModeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONSTORYMODECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONSTORYMODECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMazeToBattleTransition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMazeToBattleTransition { static constexpr ::std::uintptr_t rva = 0xF6909D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMazeToBattleTransition"; using Fn = Fn_m_OnMazeToBattleTransition; };
    ::System::Void m_OnMazeToBattleTransition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONMAZETOBATTLETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONMAZETOBATTLETRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhasePopupFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhasePopupFinish { static constexpr ::std::uintptr_t rva = 0xF690B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhasePopupFinish"; using Fn = Fn_m_OnAdventurePhasePopupFinish; };
    ::System::Void m_OnAdventurePhasePopupFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_ONADVENTUREPHASEPOPUPFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_ONADVENTUREPHASEPOPUPFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessTeamSnapshotDataChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessTeamSnapshotDataChange { static constexpr ::std::uintptr_t rva = 0xF68F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessTeamSnapshotDataChange"; using Fn = Fn_m_ProcessTeamSnapshotDataChange; };
    ::System::Void m_ProcessTeamSnapshotDataChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_PROCESSTEAMSNAPSHOTDATACHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_PROCESSTEAMSNAPSHOTDATACHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReportCurrentMpMaxChange = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::PKPICFPDHEO*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ReportCurrentMpMaxChange { static constexpr ::std::uintptr_t rva = 0xF68E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportCurrentMpMaxChange"; using Fn = Fn_m_ReportCurrentMpMaxChange; };
    ::System::Void m_ReportCurrentMpMaxChange(::RPG::Client::TeamData* a1, ::PKPICFPDHEO* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_REPORTCURRENTMPMAXCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::PKPICFPDHEO*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_REPORTCURRENTMPMAXCHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_WillBeEmptyAfterQuit = ::System::Boolean (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_WillBeEmptyAfterQuit { static constexpr ::std::uintptr_t rva = 0xF687050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WillBeEmptyAfterQuit"; using Fn = Fn_m_WillBeEmptyAfterQuit; };
    ::System::Boolean m_WillBeEmptyAfterQuit(::RPG::Client::TeamData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_WILLBEEMPTYAFTERQUIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_WILLBEEMPTYAFTERQUIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsExistLocalEditTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExistLocalEditTeam { static constexpr ::std::uintptr_t rva = 0xF690B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExistLocalEditTeam"; using Fn = Fn_get_IsExistLocalEditTeam; };
    ::System::Boolean get_IsExistLocalEditTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GET_ISEXISTLOCALEDITTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GET_ISEXISTLOCALEDITTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurEditLocalTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurEditLocalTeam { static constexpr ::std::uintptr_t rva = 0xF685BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurEditLocalTeam"; using Fn = Fn_get_IsCurEditLocalTeam; };
    ::System::Boolean get_IsCurEditLocalTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GET_ISCUREDITLOCALTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GET_ISCUREDITLOCALTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurShowLocalTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurShowLocalTeam { static constexpr ::std::uintptr_t rva = 0xF690BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurShowLocalTeam"; using Fn = Fn_get_IsCurShowLocalTeam; };
    ::System::Boolean get_IsCurShowLocalTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GET_ISCURSHOWLOCALTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GET_ISCURSHOWLOCALTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCurShowLocalTeam = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCurShowLocalTeam { static constexpr ::std::uintptr_t rva = 0xF690C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCurShowLocalTeam"; using Fn = Fn_set_IsCurShowLocalTeam; };
    ::System::Void set_IsCurShowLocalTeam(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SET_ISCURSHOWLOCALTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SET_ISCURSHOWLOCALTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsClientOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClientOnly { static constexpr ::std::uintptr_t rva = 0xF690CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClientOnly"; using Fn = Fn_get_IsClientOnly; };
    ::System::Boolean get_IsClientOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GET_ISCLIENTONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GET_ISCLIENTONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsClientOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsClientOnly { static constexpr ::std::uintptr_t rva = 0xF690CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsClientOnly"; using Fn = Fn_set_IsClientOnly; };
    ::System::Void set_IsClientOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_SET_ISCLIENTONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_SET_ISCLIENTONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamBuildCalculator = ::RPG::Client::ITeamBuildCalculator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamBuildCalculator { static constexpr ::std::uintptr_t rva = 0xF690F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamBuildCalculator"; using Fn = Fn_get_TeamBuildCalculator; };
    ::RPG::Client::ITeamBuildCalculator* get_TeamBuildCalculator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GET_TEAMBUILDCALCULATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ITeamBuildCalculator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GET_TEAMBUILDCALCULATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamAssociationUnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamAssociationUnlockID { static constexpr ::std::uintptr_t rva = 0xF68AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamAssociationUnlockID"; using Fn = Fn_get_TeamAssociationUnlockID; };
    ::System::UInt32 get_TeamAssociationUnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_GET_TEAMASSOCIATIONUNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_GET_TEAMASSOCIATIONUNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResumeTeamDataRefresh_b_u_98_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResumeTeamDataRefresh_b_u_98_0 { static constexpr ::std::uintptr_t rva = 0xF690FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ResumeTeamDataRefresh>b__98_0"; using Fn = Fn_m_ResumeTeamDataRefresh_b_u_98_0; };
    ::System::Void m_ResumeTeamDataRefresh_b_u_98_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_RESUMETEAMDATAREFRESH_B_98_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_RESUMETEAMDATAREFRESH_B_98_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamModule) == 0xC0, "TeamModule size mismatch");
static_assert(offsetof(TeamModule, m_CurrentTeam) == 0x10, "TeamModule.m_CurrentTeam offset mismatch");
static_assert(offsetof(TeamModule, m_MainlineTeams) == 0x18, "TeamModule.m_MainlineTeams offset mismatch");
static_assert(offsetof(TeamModule, m_VirtualTeamData) == 0x20, "TeamModule.m_VirtualTeamData offset mismatch");
static_assert(offsetof(TeamModule, m_LineupAvatarHPs) == 0x28, "TeamModule.m_LineupAvatarHPs offset mismatch");
static_assert(offsetof(TeamModule, m_GetCurLineupDataPromise) == 0x30, "TeamModule.m_GetCurLineupDataPromise offset mismatch");
static_assert(offsetof(TeamModule, m_ClientOnlyTeamData) == 0x38, "TeamModule.m_ClientOnlyTeamData offset mismatch");
static_assert(offsetof(TeamModule, m_ExtraTeams) == 0x40, "TeamModule.m_ExtraTeams offset mismatch");
static_assert(offsetof(TeamModule, m_LineupAvatarDatasSnapShot) == 0x48, "TeamModule.m_LineupAvatarDatasSnapShot offset mismatch");
static_assert(offsetof(TeamModule, m_RecentLineupReasons) == 0x50, "TeamModule.m_RecentLineupReasons offset mismatch");
static_assert(offsetof(TeamModule, m_StoryLineTeams) == 0x58, "TeamModule.m_StoryLineTeams offset mismatch");
static_assert(offsetof(TeamModule, m_SkillPreCostMpValue) == 0x60, "TeamModule.m_SkillPreCostMpValue offset mismatch");
static_assert(offsetof(TeamModule, m_TeamBuildCalculator) == 0x68, "TeamModule.m_TeamBuildCalculator offset mismatch");
static_assert(offsetof(TeamModule, m_LocalTeamTrialAvatarIDs) == 0x70, "TeamModule.m_LocalTeamTrialAvatarIDs offset mismatch");
static_assert(offsetof(TeamModule, m_CurrentEditTeam) == 0x78, "TeamModule.m_CurrentEditTeam offset mismatch");
static_assert(offsetof(TeamModule, m_SkillExtraCostMpValueDict) == 0x80, "TeamModule.m_SkillExtraCostMpValueDict offset mismatch");
static_assert(offsetof(TeamModule, m_ReturnTrialAvatarTeam) == 0x88, "TeamModule.m_ReturnTrialAvatarTeam offset mismatch");
static_assert(offsetof(TeamModule, m_LocalEditTeam) == 0x90, "TeamModule.m_LocalEditTeam offset mismatch");
static_assert(offsetof(TeamModule, m_IsCurShowLocalTeam) == 0x98, "TeamModule.m_IsCurShowLocalTeam offset mismatch");
static_assert(offsetof(TeamModule, m_TeamDataRefreshAfterLoading) == 0x99, "TeamModule.m_TeamDataRefreshAfterLoading offset mismatch");
static_assert(offsetof(TeamModule, m_IsPauseTeamDataRefresh) == 0x9A, "TeamModule.m_IsPauseTeamDataRefresh offset mismatch");
static_assert(offsetof(TeamModule, m_IsClientOnly) == 0x9B, "TeamModule.m_IsClientOnly offset mismatch");
static_assert(offsetof(TeamModule, m_TeleportState) == 0x9C, "TeamModule.m_TeleportState offset mismatch");
static_assert(offsetof(TeamModule, m_TeamAssociationUnlockID) == 0xA0, "TeamModule.m_TeamAssociationUnlockID offset mismatch");
static_assert(offsetof(TeamModule, m_PreCostMpTotal) == 0xA8, "TeamModule.m_PreCostMpTotal offset mismatch");
static_assert(offsetof(TeamModule, m_LastNotifyMaxMPUpdate) == 0xB0, "TeamModule.m_LastNotifyMaxMPUpdate offset mismatch");
static_assert(offsetof(TeamModule, m_CurrentRegularTeamIndex) == 0xB8, "TeamModule.m_CurrentRegularTeamIndex offset mismatch");
static_assert(offsetof(TeamModule, m_CurMpCostSkillUseID) == 0xBC, "TeamModule.m_CurMpCostSkillUseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
