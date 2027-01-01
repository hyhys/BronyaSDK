#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TEAMMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF676540)
#define RPG_CLIENT_TEAMMANAGER_INITTELEPORTSEQ_OFFSET UNITYSDK_OFFSET(0xF675970)
#define RPG_CLIENT_TEAMMANAGER_UNINITTELEPORTSEQ_OFFSET UNITYSDK_OFFSET(0xF675BD0)
#define RPG_CLIENT_TEAMMANAGER_CHECKTELEPORTANDSTORYMODECONFLICT_OFFSET UNITYSDK_OFFSET(0xF675E80)
#define RPG_CLIENT_TEAMMANAGER_TRYTRIGGERPLAYERTELEPORT_OFFSET UNITYSDK_OFFSET(0xF675FB0)
#define RPG_CLIENT_TEAMMANAGER_TICKTELEPORTSEQ_OFFSET UNITYSDK_OFFSET(0xF676440)
#define RPG_CLIENT_TEAMMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xF676810)
#define RPG_CLIENT_TEAMMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF676A20)
#define RPG_CLIENT_TEAMMANAGER_UNLOADBACKGROUNDPLAYER_OFFSET UNITYSDK_OFFSET(0xF676EC0)
#define RPG_CLIENT_TEAMMANAGER_LOADBACKGROUNDPLAYER_OFFSET UNITYSDK_OFFSET(0xF677150)
#define RPG_CLIENT_TEAMMANAGER_CREATELOCALPLAYERTEAM_OFFSET UNITYSDK_OFFSET(0xF6775A0)
#define RPG_CLIENT_TEAMMANAGER_CREATETEAMMEMBERENTITYS_OFFSET UNITYSDK_OFFSET(0xF677A00)
#define RPG_CLIENT_TEAMMANAGER_CHANGETEAMMEMBERSTORYMODE_OFFSET UNITYSDK_OFFSET(0xF6781C0)
#define RPG_CLIENT_TEAMMANAGER_WAITLINEUPREADY_OFFSET UNITYSDK_OFFSET(0xF678390)
#define RPG_CLIENT_TEAMMANAGER_CREATELEADERMEMBERENTITY_OFFSET UNITYSDK_OFFSET(0xF6780D0)
#define RPG_CLIENT_TEAMMANAGER_CREATEMEMBERENTITY_OFFSET UNITYSDK_OFFSET(0xF678140)
#define RPG_CLIENT_TEAMMANAGER_CANSYNCMEMBERINFO_OFFSET UNITYSDK_OFFSET(0xF678440)
#define RPG_CLIENT_TEAMMANAGER_SYNCMEMBERINFO_OFFSET UNITYSDK_OFFSET(0xF678620)
#define RPG_CLIENT_TEAMMANAGER_SETUPTEAMLEADERINFO_OFFSET UNITYSDK_OFFSET(0xF678820)
#define RPG_CLIENT_TEAMMANAGER_DISABLEAVATARREFRESH_OFFSET UNITYSDK_OFFSET(0xF6799F0)
#define RPG_CLIENT_TEAMMANAGER_ENABLEAVATARREFRESH_OFFSET UNITYSDK_OFFSET(0xF679A90)
#define RPG_CLIENT_TEAMMANAGER_REFRESHTEAMMEMBERENTITYS_OFFSET UNITYSDK_OFFSET(0xF679B30)
#define RPG_CLIENT_TEAMMANAGER_TRYSWITCHTEAMLEADERBYSLOTID_OFFSET UNITYSDK_OFFSET(0xF67CE30)
#define RPG_CLIENT_TEAMMANAGER_GETMEMBERENTITYBYMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xF67D4A0)
#define RPG_CLIENT_TEAMMANAGER_GETMEMBERENTITYBYAVATARID_OFFSET UNITYSDK_OFFSET(0xF67D540)
#define RPG_CLIENT_TEAMMANAGER_GETMEMBERDATABYMEMBERENTITY_OFFSET UNITYSDK_OFFSET(0xF67D5D0)
#define RPG_CLIENT_TEAMMANAGER_REMOVETEAMMEMBERENTITY_OFFSET UNITYSDK_OFFSET(0xF67D720)
#define RPG_CLIENT_TEAMMANAGER_TRYCHANGETOTEAMLEADER_OFFSET UNITYSDK_OFFSET(0xF67D850)
#define RPG_CLIENT_TEAMMANAGER_RESETAUDIOLISTNERFOLLOWTEAMLEADER_OFFSET UNITYSDK_OFFSET(0xF67D940)
#define RPG_CLIENT_TEAMMANAGER_ALLPLAYERLOADED_OFFSET UNITYSDK_OFFSET(0xF677470)
#define RPG_CLIENT_TEAMMANAGER_SETUPLIGHTTEAMPROPERTYDEF_OFFSET UNITYSDK_OFFSET(0xF67DCF0)
#define RPG_CLIENT_TEAMMANAGER_INITLIGHTTEAMENTITY_OFFSET UNITYSDK_OFFSET(0xF677620)
#define RPG_CLIENT_TEAMMANAGER_REMOVEMEMBERSCHANGEDOUT_OFFSET UNITYSDK_OFFSET(0xF679E40)
#define RPG_CLIENT_TEAMMANAGER_ADDMEMBERSCHANGEDIN_OFFSET UNITYSDK_OFFSET(0xF67AF00)
#define RPG_CLIENT_TEAMMANAGER_CANSWITCHTEAMLEADERTO_OFFSET UNITYSDK_OFFSET(0xF67CEF0)
#define RPG_CLIENT_TEAMMANAGER_ISTARGETSUMMONUNITFORBIDOFFSTAGE_OFFSET UNITYSDK_OFFSET(0xF67E030)
#define RPG_CLIENT_TEAMMANAGER_ISENTITYFORBIDOFFSTAGE_OFFSET UNITYSDK_OFFSET(0xF67DF70)
#define RPG_CLIENT_TEAMMANAGER_CREATEMEMBERENTITY_OFFSET_2 UNITYSDK_OFFSET(0xF67DDF0)
#define RPG_CLIENT_TEAMMANAGER_CREATEFAKEAVATARENTITY_OFFSET UNITYSDK_OFFSET(0xF67E1F0)
#define RPG_CLIENT_TEAMMANAGER_CREATEPLAYERSTUB_OFFSET UNITYSDK_OFFSET(0xF67E290)
#define RPG_CLIENT_TEAMMANAGER_APPLEEXTRAPROPERTYADDITION_OFFSET UNITYSDK_OFFSET(0xF67E310)
#define RPG_CLIENT_TEAMMANAGER_REVERTEXTRAPROPERTYADDITION_OFFSET UNITYSDK_OFFSET(0xF67DD80)
#define RPG_CLIENT_TEAMMANAGER_GETPLAYERDATABYENTITY_OFFSET UNITYSDK_OFFSET(0xF67E450)
#define RPG_CLIENT_TEAMMANAGER_REFRESHTEAMEXTRAPROPERTYADDITION_OFFSET UNITYSDK_OFFSET(0xF67CD10)
#define RPG_CLIENT_TEAMMANAGER_WRITEMEMBERDATATOENTITY_OFFSET UNITYSDK_OFFSET(0xF67E700)
#define RPG_CLIENT_TEAMMANAGER_RESETTEAMMEMBERLIST_OFFSET UNITYSDK_OFFSET(0xF67B070)
#define RPG_CLIENT_TEAMMANAGER_ISTEAMMEMBERLISTSYNCED_OFFSET UNITYSDK_OFFSET(0xF67EBB0)
#define RPG_CLIENT_TEAMMANAGER_SETPLAYERENTITYVISIBILITY_OFFSET UNITYSDK_OFFSET(0xF6794D0)
#define RPG_CLIENT_TEAMMANAGER_SWAPVISIBLEANDPHYSICSATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xF67EEC0)
#define RPG_CLIENT_TEAMMANAGER_SETPLAYERENTITYLEADER_OFFSET UNITYSDK_OFFSET(0xF679560)
#define RPG_CLIENT_TEAMMANAGER_BINDINPUTCONTROLLERTOENTITY_OFFSET UNITYSDK_OFFSET(0xF679980)
#define RPG_CLIENT_TEAMMANAGER_GETENTITYISLOCKCONTROL_OFFSET UNITYSDK_OFFSET(0xF67F000)
#define RPG_CLIENT_TEAMMANAGER_GETENTITYISVISIBLE_OFFSET UNITYSDK_OFFSET(0xF67F080)
#define RPG_CLIENT_TEAMMANAGER_SETENTITYISLOCKCONTROL_OFFSET UNITYSDK_OFFSET(0xF67F0E0)
#define RPG_CLIENT_TEAMMANAGER_ONAVATARSYNCDATA_OFFSET UNITYSDK_OFFSET(0xF67F1A0)
#define RPG_CLIENT_TEAMMANAGER_GETAVATARBYENTITY_OFFSET UNITYSDK_OFFSET(0xF67F550)
#define RPG_CLIENT_TEAMMANAGER_CTRLOTHERENTITY_OFFSET UNITYSDK_OFFSET(0xF67F6A0)
#define RPG_CLIENT_TEAMMANAGER_TRYAPPLYFAKEAVATARBALANCEBALLCONTROLLER_OFFSET UNITYSDK_OFFSET(0xF681740)
#define RPG_CLIENT_TEAMMANAGER_DOSWITCHTEAMLEADER_OFFSET UNITYSDK_OFFSET(0xF67B2B0)
#define RPG_CLIENT_TEAMMANAGER_ONTEAMLEADERSWITCHED_OFFSET UNITYSDK_OFFSET(0xF6819B0)
#define RPG_CLIENT_TEAMMANAGER_ONTEAMCHANGESTORYMODE_OFFSET UNITYSDK_OFFSET(0xF681A20)
#define RPG_CLIENT_TEAMMANAGER_CHANGEFAKEAVATARSTORYMODE_OFFSET UNITYSDK_OFFSET(0xF681AF0)
#define RPG_CLIENT_TEAMMANAGER_CHANGETEAMMEMBERSTORYMODE_OFFSET_2 UNITYSDK_OFFSET(0xF678210)
#define RPG_CLIENT_TEAMMANAGER_ONTEAMLINEUPSYNCED_OFFSET UNITYSDK_OFFSET(0xF681BC0)
#define RPG_CLIENT_TEAMMANAGER_ONTEAMLEADERCHANGEMODEL_OFFSET UNITYSDK_OFFSET(0xF681D90)
#define RPG_CLIENT_TEAMMANAGER_SWITCHCAMERAFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xF67D9A0)
#define RPG_CLIENT_TEAMMANAGER_ONADVENTUREBUFFSYNC_OFFSET UNITYSDK_OFFSET(0xF681E60)
#define RPG_CLIENT_TEAMMANAGER_GET_NEXTTEAMLEADER_OFFSET UNITYSDK_OFFSET(0xF6820D0)
#define RPG_CLIENT_TEAMMANAGER_GET_STARTCONTROLPOS_OFFSET UNITYSDK_OFFSET(0xF6820E0)
#define RPG_CLIENT_TEAMMANAGER_SET_STARTCONTROLPOS_OFFSET UNITYSDK_OFFSET(0xF682100)
#define RPG_CLIENT_TEAMMANAGER_GET_STARTCONTROLROT_OFFSET UNITYSDK_OFFSET(0xF682120)
#define RPG_CLIENT_TEAMMANAGER_SET_STARTCONTROLROT_OFFSET UNITYSDK_OFFSET(0xF682140)
#define RPG_CLIENT_TEAMMANAGER_GET_FAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xF682160)
#define RPG_CLIENT_TEAMMANAGER_SET_FAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xF681870)
#define RPG_CLIENT_TEAMMANAGER_GET_REALTEAMLEADER_OFFSET UNITYSDK_OFFSET(0xF682170)
#define RPG_CLIENT_TEAMMANAGER_GET_CURRENTTEAMLEADER_OFFSET UNITYSDK_OFFSET(0xF6763F0)
#define RPG_CLIENT_TEAMMANAGER_SET_CURRENTTEAMLEADER_OFFSET UNITYSDK_OFFSET(0xF676D00)
#define RPG_CLIENT_TEAMMANAGER_GET_REALTEAMLEADERAVATARID_OFFSET UNITYSDK_OFFSET(0xF682180)
#define RPG_CLIENT_TEAMMANAGER_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xF681B70)
#define RPG_CLIENT_TEAMMANAGER_GET_TEAMMEMBERLIST_OFFSET UNITYSDK_OFFSET(0xF682260)
#define RPG_CLIENT_TEAMMANAGER_GET_ISMAINCHARACTERONLYTEAM_OFFSET UNITYSDK_OFFSET(0xF682270)
#define RPG_CLIENT_TEAMMANAGER_GET_ISALLOWEDREFRESH_OFFSET UNITYSDK_OFFSET(0xF6822D0)

namespace RPG::Client {
namespace offsets {
struct TeamManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63321u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnTeleportCrossMapSeq = 0x10u;
    static constexpr ::std::size_t kField__nextTeamLeader = 0x18u;
    static constexpr ::std::size_t kField_m_OnTeleportFinishCallback = 0x20u;
    static constexpr ::std::size_t kField_m_GameWorld = 0x28u;
    static constexpr ::std::size_t kField_m_TeamMemberList = 0x30u;
    static constexpr ::std::size_t kField_m_TeamMemberDict = 0x38u;
    static constexpr ::std::size_t kField_m_OnTeleportNoSwitchIn = 0x40u;
    static constexpr ::std::size_t kField_m_OnTeleportSeq = 0x48u;
    static constexpr ::std::size_t kField__currentTeamLeader = 0x50u;
    static constexpr ::std::size_t kField_m_CurrentRunningTeleportSeq = 0x58u;
    static constexpr ::std::size_t kField_m_MainControllSource = 0x60u;
    static constexpr ::std::size_t kField_m_FakeAvatarTeamLeader = 0x68u;
    static constexpr ::std::size_t kField_m_PendingHideLocalPlayers = 0x70u;
    static constexpr ::std::size_t kField_m_TeamLeaderContex = 0x78u;
    static constexpr ::std::size_t kField_m_MainControlSourceStage = 0x80u;
    static constexpr ::std::size_t kField_m_CurrentTeamData = 0x88u;
    static constexpr ::std::size_t kField_m_ControlledEntity = 0x90u;
    static constexpr ::std::size_t kField_m_OnTeleportNoSwitchInWhite = 0x98u;
    static constexpr ::std::size_t kField_m_StartControlPos_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_IsAllowedRefresh = 0xACu;
    static constexpr ::std::size_t kField_m_IsTeamLoading = 0xADu;
    static constexpr ::std::size_t kField_m_RecoverUseControlEntityPosition = 0xAEu;
    static constexpr ::std::size_t kField_m_StartControlRot_k_u_BackingField = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF676540u;
    static constexpr ::std::uintptr_t kRva_m_InitTeleportSeq = 0xF675970u;
    static constexpr ::std::uintptr_t kRva_m_UnInitTeleportSeq = 0xF675BD0u;
    static constexpr ::std::uintptr_t kRva_m_CheckTeleportAndStoryModeConflict = 0xF675E80u;
    static constexpr ::std::uintptr_t kRva_TryTriggerPlayerTeleport = 0xF675FB0u;
    static constexpr ::std::uintptr_t kRva_m_TickTeleportSeq = 0xF676440u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF676810u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF676A20u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_UnLoadBackGroundPlayer = 0xF676EC0u;
    static constexpr ::std::uintptr_t kRva_LoadBackGroundPlayer = 0xF677150u;
    static constexpr ::std::uintptr_t kRva_CreateLocalPlayerTeam = 0xF6775A0u;
    static constexpr ::std::uintptr_t kRva_CreateTeamMemberEntitys = 0xF677A00u;
    static constexpr ::std::uintptr_t kRva_ChangeTeamMemberStoryMode = 0xF6781C0u;
    static constexpr ::std::uintptr_t kRva_m_WaitLineupReady = 0xF678390u;
    static constexpr ::std::uintptr_t kRva_m_CreateLeaderMemberEntity = 0xF6780D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateMemberEntity = 0xF678140u;
    static constexpr ::std::uintptr_t kRva_m_CanSyncMemberInfo = 0xF678440u;
    static constexpr ::std::uintptr_t kRva_m_SyncMemberInfo = 0xF678620u;
    static constexpr ::std::uintptr_t kRva_SetupTeamLeaderInfo = 0xF678820u;
    static constexpr ::std::uintptr_t kRva_DisableAvatarRefresh = 0xF6799F0u;
    static constexpr ::std::uintptr_t kRva_EnableAvatarRefresh = 0xF679A90u;
    static constexpr ::std::uintptr_t kRva_RefreshTeamMemberEntitys = 0xF679B30u;
    static constexpr ::std::uintptr_t kRva_TrySwitchTeamLeaderBySlotID = 0xF67CE30u;
    static constexpr ::std::uintptr_t kRva_GetMemberEntityByMemberData = 0xF67D4A0u;
    static constexpr ::std::uintptr_t kRva_GetMemberEntityByAvatarID = 0xF67D540u;
    static constexpr ::std::uintptr_t kRva_GetMemberDataByMemberEntity = 0xF67D5D0u;
    static constexpr ::std::uintptr_t kRva_RemoveTeamMemberEntity = 0xF67D720u;
    static constexpr ::std::uintptr_t kRva_TryChangeToTeamLeader = 0xF67D850u;
    static constexpr ::std::uintptr_t kRva_ResetAudioListnerFollowTeamLeader = 0xF67D940u;
    static constexpr ::std::uintptr_t kRva_AllPlayerLoaded = 0xF677470u;
    static constexpr ::std::uintptr_t kRva_m_SetupLightTeamPropertyDef = 0xF67DCF0u;
    static constexpr ::std::uintptr_t kRva_m_InitLightTeamEntity = 0xF677620u;
    static constexpr ::std::uintptr_t kRva_m_RemoveMembersChangedOut = 0xF679E40u;
    static constexpr ::std::uintptr_t kRva_m_AddMembersChangedIn = 0xF67AF00u;
    static constexpr ::std::uintptr_t kRva_CanSwitchTeamLeaderTo = 0xF67CEF0u;
    static constexpr ::std::uintptr_t kRva_m_IsTargetSummonUnitForbidOffStage = 0xF67E030u;
    static constexpr ::std::uintptr_t kRva_m_IsEntityForbidOffStage = 0xF67DF70u;
    static constexpr ::std::uintptr_t kRva_m_CreateMemberEntity_2 = 0xF67DDF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateFakeAvatarEntity = 0xF67E1F0u;
    static constexpr ::std::uintptr_t kRva_m_CreatePlayerStub = 0xF67E290u;
    static constexpr ::std::uintptr_t kRva_AppleExtraPropertyAddition = 0xF67E310u;
    static constexpr ::std::uintptr_t kRva_RevertExtraPropertyAddition = 0xF67DD80u;
    static constexpr ::std::uintptr_t kRva_GetPlayerDataByEntity = 0xF67E450u;
    static constexpr ::std::uintptr_t kRva_RefreshTeamExtraPropertyAddition = 0xF67CD10u;
    static constexpr ::std::uintptr_t kRva_m_WriteMemberDataToEntity = 0xF67E700u;
    static constexpr ::std::uintptr_t kRva_ResetTeamMemberList = 0xF67B070u;
    static constexpr ::std::uintptr_t kRva_m_IsTeamMemberListSynced = 0xF67EBB0u;
    static constexpr ::std::uintptr_t kRva_m_SetPlayerEntityVisibility = 0xF6794D0u;
    static constexpr ::std::uintptr_t kRva_m_SwapVisibleAndPhysicsAttribute = 0xF67EEC0u;
    static constexpr ::std::uintptr_t kRva_m_SetPlayerEntityLeader = 0xF679560u;
    static constexpr ::std::uintptr_t kRva_m_BindInputControllerToEntity = 0xF679980u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityIsLockControl = 0xF67F000u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityIsVisible = 0xF67F080u;
    static constexpr ::std::uintptr_t kRva_m_SetEntityIsLockControl = 0xF67F0E0u;
    static constexpr ::std::uintptr_t kRva_m_OnAvatarSyncData = 0xF67F1A0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarByEntity = 0xF67F550u;
    static constexpr ::std::uintptr_t kRva_CtrlOtherEntity = 0xF67F6A0u;
    static constexpr ::std::uintptr_t kRva_m_TryApplyFakeAvatarBalanceBallController = 0xF681740u;
    static constexpr ::std::uintptr_t kRva_m_DoSwitchTeamLeader = 0xF67B2B0u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamLeaderSwitched = 0xF6819B0u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamChangeStoryMode = 0xF681A20u;
    static constexpr ::std::uintptr_t kRva_m_ChangeFakeAvatarStoryMode = 0xF681AF0u;
    static constexpr ::std::uintptr_t kRva_m_ChangeTeamMemberStoryMode = 0xF678210u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamLineupSynced = 0xF681BC0u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamLeaderChangeModel = 0xF681D90u;
    static constexpr ::std::uintptr_t kRva_m_SwitchCameraFollowTarget = 0xF67D9A0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventureBuffSync = 0xF681E60u;
    static constexpr ::std::uintptr_t kRva_get_NextTeamLeader = 0xF6820D0u;
    static constexpr ::std::uintptr_t kRva_get_StartControlPos = 0xF6820E0u;
    static constexpr ::std::uintptr_t kRva_set_StartControlPos = 0xF682100u;
    static constexpr ::std::uintptr_t kRva_get_StartControlRot = 0xF682120u;
    static constexpr ::std::uintptr_t kRva_set_StartControlRot = 0xF682140u;
    static constexpr ::std::uintptr_t kRva_get_FakeAvatar = 0xF682160u;
    static constexpr ::std::uintptr_t kRva_set_FakeAvatar = 0xF681870u;
    static constexpr ::std::uintptr_t kRva_get_RealTeamLeader = 0xF682170u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTeamLeader = 0xF6763F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTeamLeader = 0xF676D00u;
    static constexpr ::std::uintptr_t kRva_get_RealTeamLeaderAvatarID = 0xF682180u;
    static constexpr ::std::uintptr_t kRva_get_MemberCount = 0xF681B70u;
    static constexpr ::std::uintptr_t kRva_get_TeamMemberList = 0xF682260u;
    static constexpr ::std::uintptr_t kRva_get_IsMainCharacterOnlyTeam = 0xF682270u;
    static constexpr ::std::uintptr_t kRva_get_IsAllowedRefresh = 0xF6822D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamManager_TypeDefinitionIndex = 63321u;
#pragma pack(push, 1)
class TeamManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::TeamManager__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass15_1 = ::RPG::Client::TeamManager__u_u_c_u_DisplayClass15_1;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::TeamManager__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::TeamManager__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass43_0 = ::RPG::Client::TeamManager__u_u_c_u_DisplayClass43_0;
    using u_u_CreateLeaderMemberEntity_d_u_20 = ::RPG::Client::TeamManager__u_u_CreateLeaderMemberEntity_d_u_20;
    using u_u_CreateMemberEntity_d_u_21 = ::RPG::Client::TeamManager__u_u_CreateMemberEntity_d_u_21;
    using u_u_WaitLineupReady_d_u_19 = ::RPG::Client::TeamManager__u_u_WaitLineupReady_d_u_19;
    ::KFELGAIGHAP* m_OnTeleportCrossMapSeq; // 0x10
    ::RPG::GameCore::GameEntity* _nextTeamLeader; // 0x18
    ::System::Action* m_OnTeleportFinishCallback; // 0x20
    ::RPG::GameCore::GameWorld* m_GameWorld; // 0x28
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_TeamMemberList; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* m_TeamMemberDict; // 0x38
    ::KFELGAIGHAP* m_OnTeleportNoSwitchIn; // 0x40
    ::KFELGAIGHAP* m_OnTeleportSeq; // 0x48
    ::RPG::GameCore::GameEntity* _currentTeamLeader; // 0x50
    ::KFELGAIGHAP* m_CurrentRunningTeleportSeq; // 0x58
    ::System::String* m_MainControllSource; // 0x60
    ::RPG::GameCore::GameEntity* m_FakeAvatarTeamLeader; // 0x68
    ::Il2CppList<::OCHDFAMDPDM>* m_PendingHideLocalPlayers; // 0x70
    ::RPG::GameCore::TaskContext* m_TeamLeaderContex; // 0x78
    ::RPG::Client::Stage* m_MainControlSourceStage; // 0x80
    ::RPG::Client::TeamData* m_CurrentTeamData; // 0x88
    ::RPG::GameCore::GameEntity* m_ControlledEntity; // 0x90
    ::KFELGAIGHAP* m_OnTeleportNoSwitchInWhite; // 0x98
    ::RPG::MVector3 m_StartControlPos_k_u_BackingField; // 0xA0
    ::System::Boolean m_IsAllowedRefresh; // 0xAC
    ::System::Boolean m_IsTeamLoading; // 0xAD
    ::System::Boolean m_RecoverUseControlEntityPosition; // 0xAE
    ::std::uint8_t _pad_0xAF[0x1];
    ::RPG::MVector3 m_StartControlRot_k_u_BackingField; // 0xB0
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF676540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTeleportSeq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTeleportSeq { static constexpr ::std::uintptr_t rva = 0xF675970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTeleportSeq"; using Fn = Fn_m_InitTeleportSeq; };
    ::System::Void m_InitTeleportSeq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_INITTELEPORTSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_INITTELEPORTSEQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitTeleportSeq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitTeleportSeq { static constexpr ::std::uintptr_t rva = 0xF675BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitTeleportSeq"; using Fn = Fn_m_UnInitTeleportSeq; };
    ::System::Void m_UnInitTeleportSeq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_UNINITTELEPORTSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_UNINITTELEPORTSEQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckTeleportAndStoryModeConflict = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CheckTeleportAndStoryModeConflict { static constexpr ::std::uintptr_t rva = 0xF675E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTeleportAndStoryModeConflict"; using Fn = Fn_m_CheckTeleportAndStoryModeConflict; };
    ::System::Void m_CheckTeleportAndStoryModeConflict(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CHECKTELEPORTANDSTORYMODECONFLICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CHECKTELEPORTANDSTORYMODECONFLICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryTriggerPlayerTeleport = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_TryTriggerPlayerTeleport { static constexpr ::std::uintptr_t rva = 0xF675FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTriggerPlayerTeleport"; using Fn = Fn_TryTriggerPlayerTeleport; };
    ::System::Boolean TryTriggerPlayerTeleport(::System::Boolean a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_TRYTRIGGERPLAYERTELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_TRYTRIGGERPLAYERTELEPORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickTeleportSeq = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickTeleportSeq { static constexpr ::std::uintptr_t rva = 0xF676440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickTeleportSeq"; using Fn = Fn_m_TickTeleportSeq; };
    ::System::Void m_TickTeleportSeq(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_TICKTELEPORTSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_TICKTELEPORTSEQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF676810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF676A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UnLoadBackGroundPlayer = ::UnityEngine::AsyncOperation* (*)(void*, ::System::Action*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnLoadBackGroundPlayer { static constexpr ::std::uintptr_t rva = 0xF676EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLoadBackGroundPlayer"; using Fn = Fn_UnLoadBackGroundPlayer; };
    ::UnityEngine::AsyncOperation* UnLoadBackGroundPlayer(::System::Action* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_UNLOADBACKGROUNDPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(void*, ::System::Action*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_UNLOADBACKGROUNDPLAYER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadBackGroundPlayer = ::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadBackGroundPlayer { static constexpr ::std::uintptr_t rva = 0xF677150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBackGroundPlayer"; using Fn = Fn_LoadBackGroundPlayer; };
    ::System::Void LoadBackGroundPlayer(::System::Action* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_LOADBACKGROUNDPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_LOADBACKGROUNDPLAYER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateLocalPlayerTeam = ::RPG::Client::TeamManager* (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateLocalPlayerTeam { static constexpr ::std::uintptr_t rva = 0xF6775A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocalPlayerTeam"; using Fn = Fn_CreateLocalPlayerTeam; };
    static ::RPG::Client::TeamManager* CreateLocalPlayerTeam(::RPG::GameCore::GameWorld* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CREATELOCALPLAYERTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamManager* (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CREATELOCALPLAYERTEAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateTeamMemberEntitys = ::System::Void (*)(void*, ::RPG::Client::TeamData*, const ::MethodInfo*);
    struct Hook_CreateTeamMemberEntitys { static constexpr ::std::uintptr_t rva = 0xF677A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTeamMemberEntitys"; using Fn = Fn_CreateTeamMemberEntitys; };
    ::System::Void CreateTeamMemberEntitys(::RPG::Client::TeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CREATETEAMMEMBERENTITYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CREATETEAMMEMBERENTITYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeTeamMemberStoryMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ChangeTeamMemberStoryMode { static constexpr ::std::uintptr_t rva = 0xF6781C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTeamMemberStoryMode"; using Fn = Fn_ChangeTeamMemberStoryMode; };
    ::System::Void ChangeTeamMemberStoryMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CHANGETEAMMEMBERSTORYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CHANGETEAMMEMBERSTORYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WaitLineupReady = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_WaitLineupReady { static constexpr ::std::uintptr_t rva = 0xF678390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitLineupReady"; using Fn = Fn_m_WaitLineupReady; };
    ::Il2CppObject* m_WaitLineupReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_WAITLINEUPREADY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_WAITLINEUPREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateLeaderMemberEntity = ::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_CreateLeaderMemberEntity { static constexpr ::std::uintptr_t rva = 0xF6780D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLeaderMemberEntity"; using Fn = Fn_m_CreateLeaderMemberEntity; };
    ::Il2CppObject* m_CreateLeaderMemberEntity(::System::Boolean a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CREATELEADERMEMBERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CREATELEADERMEMBERENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateMemberEntity = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_CreateMemberEntity { static constexpr ::std::uintptr_t rva = 0xF678140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateMemberEntity"; using Fn = Fn_m_CreateMemberEntity; };
    ::Il2CppObject* m_CreateMemberEntity(::System::Int32 a1, ::System::Boolean a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CREATEMEMBERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CREATEMEMBERENTITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CanSyncMemberInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanSyncMemberInfo { static constexpr ::std::uintptr_t rva = 0xF678440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanSyncMemberInfo"; using Fn = Fn_m_CanSyncMemberInfo; };
    ::System::Boolean m_CanSyncMemberInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CANSYNCMEMBERINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CANSYNCMEMBERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncMemberInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncMemberInfo { static constexpr ::std::uintptr_t rva = 0xF678620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMemberInfo"; using Fn = Fn_m_SyncMemberInfo; };
    ::System::Void m_SyncMemberInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SYNCMEMBERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SYNCMEMBERINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupTeamLeaderInfo = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetupTeamLeaderInfo { static constexpr ::std::uintptr_t rva = 0xF678820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTeamLeaderInfo"; using Fn = Fn_SetupTeamLeaderInfo; };
    ::System::Void SetupTeamLeaderInfo(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SETUPTEAMLEADERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SETUPTEAMLEADERINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DisableAvatarRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableAvatarRefresh { static constexpr ::std::uintptr_t rva = 0xF6799F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableAvatarRefresh"; using Fn = Fn_DisableAvatarRefresh; };
    ::System::Void DisableAvatarRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_DISABLEAVATARREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_DISABLEAVATARREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableAvatarRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableAvatarRefresh { static constexpr ::std::uintptr_t rva = 0xF679A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAvatarRefresh"; using Fn = Fn_EnableAvatarRefresh; };
    ::System::Void EnableAvatarRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ENABLEAVATARREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ENABLEAVATARREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshTeamMemberEntitys = ::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshTeamMemberEntitys { static constexpr ::std::uintptr_t rva = 0xF679B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTeamMemberEntitys"; using Fn = Fn_RefreshTeamMemberEntitys; };
    ::System::Void RefreshTeamMemberEntitys(::RPG::Client::TeamData* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_REFRESHTEAMMEMBERENTITYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_REFRESHTEAMMEMBERENTITYS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TrySwitchTeamLeaderBySlotID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrySwitchTeamLeaderBySlotID { static constexpr ::std::uintptr_t rva = 0xF67CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySwitchTeamLeaderBySlotID"; using Fn = Fn_TrySwitchTeamLeaderBySlotID; };
    ::System::Void TrySwitchTeamLeaderBySlotID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_TRYSWITCHTEAMLEADERBYSLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_TRYSWITCHTEAMLEADERBYSLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberEntityByMemberData = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*);
    struct Hook_GetMemberEntityByMemberData { static constexpr ::std::uintptr_t rva = 0xF67D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberEntityByMemberData"; using Fn = Fn_GetMemberEntityByMemberData; };
    ::RPG::GameCore::GameEntity* GetMemberEntityByMemberData(::RPG::Client::MemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GETMEMBERENTITYBYMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GETMEMBERENTITYBYMEMBERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberEntityByAvatarID = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMemberEntityByAvatarID { static constexpr ::std::uintptr_t rva = 0xF67D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberEntityByAvatarID"; using Fn = Fn_GetMemberEntityByAvatarID; };
    ::RPG::GameCore::GameEntity* GetMemberEntityByAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GETMEMBERENTITYBYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GETMEMBERENTITYBYAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberDataByMemberEntity = ::RPG::Client::MemberData* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetMemberDataByMemberEntity { static constexpr ::std::uintptr_t rva = 0xF67D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberDataByMemberEntity"; using Fn = Fn_GetMemberDataByMemberEntity; };
    ::RPG::Client::MemberData* GetMemberDataByMemberEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GETMEMBERDATABYMEMBERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MemberData* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GETMEMBERDATABYMEMBERENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTeamMemberEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RemoveTeamMemberEntity { static constexpr ::std::uintptr_t rva = 0xF67D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTeamMemberEntity"; using Fn = Fn_RemoveTeamMemberEntity; };
    ::System::Void RemoveTeamMemberEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_REMOVETEAMMEMBERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_REMOVETEAMMEMBERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryChangeToTeamLeader = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryChangeToTeamLeader { static constexpr ::std::uintptr_t rva = 0xF67D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryChangeToTeamLeader"; using Fn = Fn_TryChangeToTeamLeader; };
    ::System::Void TryChangeToTeamLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_TRYCHANGETOTEAMLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_TRYCHANGETOTEAMLEADER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAudioListnerFollowTeamLeader = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAudioListnerFollowTeamLeader { static constexpr ::std::uintptr_t rva = 0xF67D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAudioListnerFollowTeamLeader"; using Fn = Fn_ResetAudioListnerFollowTeamLeader; };
    ::System::Void ResetAudioListnerFollowTeamLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_RESETAUDIOLISTNERFOLLOWTEAMLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_RESETAUDIOLISTNERFOLLOWTEAMLEADER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AllPlayerLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AllPlayerLoaded { static constexpr ::std::uintptr_t rva = 0xF677470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllPlayerLoaded"; using Fn = Fn_AllPlayerLoaded; };
    ::System::Boolean AllPlayerLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ALLPLAYERLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ALLPLAYERLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupLightTeamPropertyDef = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAbilityComponent*, const ::MethodInfo*);
    struct Hook_m_SetupLightTeamPropertyDef { static constexpr ::std::uintptr_t rva = 0xF67DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupLightTeamPropertyDef"; using Fn = Fn_m_SetupLightTeamPropertyDef; };
    ::System::Void m_SetupLightTeamPropertyDef(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureAbilityComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SETUPLIGHTTEAMPROPERTYDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SETUPLIGHTTEAMPROPERTYDEF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitLightTeamEntity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitLightTeamEntity { static constexpr ::std::uintptr_t rva = 0xF677620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLightTeamEntity"; using Fn = Fn_m_InitLightTeamEntity; };
    ::System::Void m_InitLightTeamEntity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_INITLIGHTTEAMENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_INITLIGHTTEAMENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveMembersChangedOut = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MemberData*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RemoveMembersChangedOut { static constexpr ::std::uintptr_t rva = 0xF679E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveMembersChangedOut"; using Fn = Fn_m_RemoveMembersChangedOut; };
    ::System::Void m_RemoveMembersChangedOut(::Il2CppArray<::RPG::Client::MemberData*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_REMOVEMEMBERSCHANGEDOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MemberData*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_REMOVEMEMBERSCHANGEDOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddMembersChangedIn = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MemberData*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddMembersChangedIn { static constexpr ::std::uintptr_t rva = 0xF67AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMembersChangedIn"; using Fn = Fn_m_AddMembersChangedIn; };
    ::System::Void m_AddMembersChangedIn(::Il2CppArray<::RPG::Client::MemberData*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ADDMEMBERSCHANGEDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MemberData*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ADDMEMBERSCHANGEDIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanSwitchTeamLeaderTo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanSwitchTeamLeaderTo { static constexpr ::std::uintptr_t rva = 0xF67CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSwitchTeamLeaderTo"; using Fn = Fn_CanSwitchTeamLeaderTo; };
    ::System::Boolean CanSwitchTeamLeaderTo(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CANSWITCHTEAMLEADERTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CANSWITCHTEAMLEADERTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsTargetSummonUnitForbidOffStage = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_IsTargetSummonUnitForbidOffStage { static constexpr ::std::uintptr_t rva = 0xF67E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTargetSummonUnitForbidOffStage"; using Fn = Fn_m_IsTargetSummonUnitForbidOffStage; };
    ::System::Boolean m_IsTargetSummonUnitForbidOffStage(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ISTARGETSUMMONUNITFORBIDOFFSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ISTARGETSUMMONUNITFORBIDOFFSTAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsEntityForbidOffStage = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_IsEntityForbidOffStage { static constexpr ::std::uintptr_t rva = 0xF67DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEntityForbidOffStage"; using Fn = Fn_m_IsEntityForbidOffStage; };
    ::System::Boolean m_IsEntityForbidOffStage(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ISENTITYFORBIDOFFSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ISENTITYFORBIDOFFSTAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateMemberEntity_2 = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::MemberData*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateMemberEntity_2 { static constexpr ::std::uintptr_t rva = 0xF67DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateMemberEntity"; using Fn = Fn_m_CreateMemberEntity_2; };
    ::RPG::GameCore::GameEntity* m_CreateMemberEntity_2(::RPG::Client::MemberData* a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CREATEMEMBERENTITY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::MemberData*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CREATEMEMBERENTITY_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateFakeAvatarEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::KNDOCIJHHFA*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CreateFakeAvatarEntity { static constexpr ::std::uintptr_t rva = 0xF67E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateFakeAvatarEntity"; using Fn = Fn_m_CreateFakeAvatarEntity; };
    ::RPG::GameCore::GameEntity* m_CreateFakeAvatarEntity(::KNDOCIJHHFA* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CREATEFAKEAVATARENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::KNDOCIJHHFA*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CREATEFAKEAVATARENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreatePlayerStub = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CreatePlayerStub { static constexpr ::std::uintptr_t rva = 0xF67E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePlayerStub"; using Fn = Fn_m_CreatePlayerStub; };
    ::RPG::GameCore::GameEntity* m_CreatePlayerStub(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CREATEPLAYERSTUB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CREATEPLAYERSTUB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppleExtraPropertyAddition = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AppleExtraPropertyAddition { static constexpr ::std::uintptr_t rva = 0xF67E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppleExtraPropertyAddition"; using Fn = Fn_AppleExtraPropertyAddition; };
    ::System::Void AppleExtraPropertyAddition(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_APPLEEXTRAPROPERTYADDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_APPLEEXTRAPROPERTYADDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RevertExtraPropertyAddition = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RevertExtraPropertyAddition { static constexpr ::std::uintptr_t rva = 0xF67DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertExtraPropertyAddition"; using Fn = Fn_RevertExtraPropertyAddition; };
    ::System::Void RevertExtraPropertyAddition(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_REVERTEXTRAPROPERTYADDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_REVERTEXTRAPROPERTYADDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerDataByEntity = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetPlayerDataByEntity { static constexpr ::std::uintptr_t rva = 0xF67E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerDataByEntity"; using Fn = Fn_GetPlayerDataByEntity; };
    ::RPG::AvatarSystem::IAvatar* GetPlayerDataByEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GETPLAYERDATABYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GETPLAYERDATABYENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshTeamExtraPropertyAddition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshTeamExtraPropertyAddition { static constexpr ::std::uintptr_t rva = 0xF67CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTeamExtraPropertyAddition"; using Fn = Fn_RefreshTeamExtraPropertyAddition; };
    ::System::Void RefreshTeamExtraPropertyAddition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_REFRESHTEAMEXTRAPROPERTYADDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_REFRESHTEAMEXTRAPROPERTYADDITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WriteMemberDataToEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MemberData*, const ::MethodInfo*);
    struct Hook_m_WriteMemberDataToEntity { static constexpr ::std::uintptr_t rva = 0xF67E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WriteMemberDataToEntity"; using Fn = Fn_m_WriteMemberDataToEntity; };
    ::System::Void m_WriteMemberDataToEntity(::RPG::GameCore::GameEntity* a1, ::RPG::Client::MemberData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_WRITEMEMBERDATATOENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_WRITEMEMBERDATATOENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetTeamMemberList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MemberData*>*, const ::MethodInfo*);
    struct Hook_ResetTeamMemberList { static constexpr ::std::uintptr_t rva = 0xF67B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTeamMemberList"; using Fn = Fn_ResetTeamMemberList; };
    ::System::Void ResetTeamMemberList(::Il2CppArray<::RPG::Client::MemberData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_RESETTEAMMEMBERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MemberData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_RESETTEAMMEMBERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsTeamMemberListSynced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsTeamMemberListSynced { static constexpr ::std::uintptr_t rva = 0xF67EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTeamMemberListSynced"; using Fn = Fn_m_IsTeamMemberListSynced; };
    ::System::Boolean m_IsTeamMemberListSynced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ISTEAMMEMBERLISTSYNCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ISTEAMMEMBERLISTSYNCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPlayerEntityVisibility = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetPlayerEntityVisibility { static constexpr ::std::uintptr_t rva = 0xF6794D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPlayerEntityVisibility"; using Fn = Fn_m_SetPlayerEntityVisibility; };
    ::System::Void m_SetPlayerEntityVisibility(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SETPLAYERENTITYVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SETPLAYERENTITYVISIBILITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SwapVisibleAndPhysicsAttribute = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SwapVisibleAndPhysicsAttribute { static constexpr ::std::uintptr_t rva = 0xF67EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwapVisibleAndPhysicsAttribute"; using Fn = Fn_m_SwapVisibleAndPhysicsAttribute; };
    ::System::Void m_SwapVisibleAndPhysicsAttribute(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SWAPVISIBLEANDPHYSICSATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SWAPVISIBLEANDPHYSICSATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetPlayerEntityLeader = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetPlayerEntityLeader { static constexpr ::std::uintptr_t rva = 0xF679560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPlayerEntityLeader"; using Fn = Fn_m_SetPlayerEntityLeader; };
    ::System::Void m_SetPlayerEntityLeader(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SETPLAYERENTITYLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SETPLAYERENTITYLEADER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BindInputControllerToEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_BindInputControllerToEntity { static constexpr ::std::uintptr_t rva = 0xF679980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindInputControllerToEntity"; using Fn = Fn_m_BindInputControllerToEntity; };
    ::System::Void m_BindInputControllerToEntity(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_BINDINPUTCONTROLLERTOENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_BINDINPUTCONTROLLERTOENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetEntityIsLockControl = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetEntityIsLockControl { static constexpr ::std::uintptr_t rva = 0xF67F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityIsLockControl"; using Fn = Fn_m_GetEntityIsLockControl; };
    ::System::Boolean m_GetEntityIsLockControl(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GETENTITYISLOCKCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GETENTITYISLOCKCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEntityIsVisible = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetEntityIsVisible { static constexpr ::std::uintptr_t rva = 0xF67F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityIsVisible"; using Fn = Fn_m_GetEntityIsVisible; };
    ::System::Boolean m_GetEntityIsVisible(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GETENTITYISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GETENTITYISVISIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetEntityIsLockControl = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetEntityIsLockControl { static constexpr ::std::uintptr_t rva = 0xF67F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetEntityIsLockControl"; using Fn = Fn_m_SetEntityIsLockControl; };
    ::System::Void m_SetEntityIsLockControl(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SETENTITYISLOCKCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SETENTITYISLOCKCONTROL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAvatarSyncData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAvatarSyncData { static constexpr ::std::uintptr_t rva = 0xF67F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAvatarSyncData"; using Fn = Fn_m_OnAvatarSyncData; };
    ::System::Void m_OnAvatarSyncData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ONAVATARSYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ONAVATARSYNCDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarByEntity = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetAvatarByEntity { static constexpr ::std::uintptr_t rva = 0xF67F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarByEntity"; using Fn = Fn_GetAvatarByEntity; };
    ::RPG::AvatarSystem::IAvatar* GetAvatarByEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GETAVATARBYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GETAVATARBYENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CtrlOtherEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CtrlOtherEntity { static constexpr ::std::uintptr_t rva = 0xF67F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CtrlOtherEntity"; using Fn = Fn_CtrlOtherEntity; };
    ::RPG::GameCore::GameEntity* CtrlOtherEntity(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::Boolean a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::System::String* a8, ::Il2CppObject* a9, ::Il2CppObject* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CTRLOTHERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CTRLOTHERENTITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_m_TryApplyFakeAvatarBalanceBallController = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryApplyFakeAvatarBalanceBallController { static constexpr ::std::uintptr_t rva = 0xF681740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryApplyFakeAvatarBalanceBallController"; using Fn = Fn_m_TryApplyFakeAvatarBalanceBallController; };
    ::System::Void m_TryApplyFakeAvatarBalanceBallController(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_TRYAPPLYFAKEAVATARBALANCEBALLCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_TRYAPPLYFAKEAVATARBALANCEBALLCONTROLLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoSwitchTeamLeader = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoSwitchTeamLeader { static constexpr ::std::uintptr_t rva = 0xF67B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoSwitchTeamLeader"; using Fn = Fn_m_DoSwitchTeamLeader; };
    ::System::Boolean m_DoSwitchTeamLeader(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_DOSWITCHTEAMLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_DOSWITCHTEAMLEADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamLeaderSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeamLeaderSwitched { static constexpr ::std::uintptr_t rva = 0xF6819B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamLeaderSwitched"; using Fn = Fn_m_OnTeamLeaderSwitched; };
    ::System::Void m_OnTeamLeaderSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ONTEAMLEADERSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ONTEAMLEADERSWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamChangeStoryMode = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeamChangeStoryMode { static constexpr ::std::uintptr_t rva = 0xF681A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamChangeStoryMode"; using Fn = Fn_m_OnTeamChangeStoryMode; };
    ::System::Void m_OnTeamChangeStoryMode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ONTEAMCHANGESTORYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ONTEAMCHANGESTORYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ChangeFakeAvatarStoryMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ChangeFakeAvatarStoryMode { static constexpr ::std::uintptr_t rva = 0xF681AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeFakeAvatarStoryMode"; using Fn = Fn_m_ChangeFakeAvatarStoryMode; };
    ::System::Void m_ChangeFakeAvatarStoryMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CHANGEFAKEAVATARSTORYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CHANGEFAKEAVATARSTORYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ChangeTeamMemberStoryMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ChangeTeamMemberStoryMode { static constexpr ::std::uintptr_t rva = 0xF678210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeTeamMemberStoryMode"; using Fn = Fn_m_ChangeTeamMemberStoryMode; };
    ::System::Void m_ChangeTeamMemberStoryMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_CHANGETEAMMEMBERSTORYMODE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_CHANGETEAMMEMBERSTORYMODE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamLineupSynced = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeamLineupSynced { static constexpr ::std::uintptr_t rva = 0xF681BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamLineupSynced"; using Fn = Fn_m_OnTeamLineupSynced; };
    ::System::Void m_OnTeamLineupSynced(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ONTEAMLINEUPSYNCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ONTEAMLINEUPSYNCED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamLeaderChangeModel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeamLeaderChangeModel { static constexpr ::std::uintptr_t rva = 0xF681D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamLeaderChangeModel"; using Fn = Fn_m_OnTeamLeaderChangeModel; };
    ::System::Void m_OnTeamLeaderChangeModel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ONTEAMLEADERCHANGEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ONTEAMLEADERCHANGEMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchCameraFollowTarget = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SwitchCameraFollowTarget { static constexpr ::std::uintptr_t rva = 0xF67D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchCameraFollowTarget"; using Fn = Fn_m_SwitchCameraFollowTarget; };
    ::System::Void m_SwitchCameraFollowTarget(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SWITCHCAMERAFOLLOWTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SWITCHCAMERAFOLLOWTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventureBuffSync = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnAdventureBuffSync { static constexpr ::std::uintptr_t rva = 0xF681E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventureBuffSync"; using Fn = Fn_m_OnAdventureBuffSync; };
    ::System::Void m_OnAdventureBuffSync(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_ONADVENTUREBUFFSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_ONADVENTUREBUFFSYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextTeamLeader = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextTeamLeader { static constexpr ::std::uintptr_t rva = 0xF6820D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextTeamLeader"; using Fn = Fn_get_NextTeamLeader; };
    ::RPG::GameCore::GameEntity* get_NextTeamLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GET_NEXTTEAMLEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GET_NEXTTEAMLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartControlPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartControlPos { static constexpr ::std::uintptr_t rva = 0xF6820E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartControlPos"; using Fn = Fn_get_StartControlPos; };
    ::RPG::MVector3 get_StartControlPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GET_STARTCONTROLPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GET_STARTCONTROLPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartControlPos = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_StartControlPos { static constexpr ::std::uintptr_t rva = 0xF682100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartControlPos"; using Fn = Fn_set_StartControlPos; };
    ::System::Void set_StartControlPos(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SET_STARTCONTROLPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SET_STARTCONTROLPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartControlRot = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartControlRot { static constexpr ::std::uintptr_t rva = 0xF682120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartControlRot"; using Fn = Fn_get_StartControlRot; };
    ::RPG::MVector3 get_StartControlRot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GET_STARTCONTROLROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GET_STARTCONTROLROT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartControlRot = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_StartControlRot { static constexpr ::std::uintptr_t rva = 0xF682140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartControlRot"; using Fn = Fn_set_StartControlRot; };
    ::System::Void set_StartControlRot(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SET_STARTCONTROLROT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SET_STARTCONTROLROT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FakeAvatar = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FakeAvatar { static constexpr ::std::uintptr_t rva = 0xF682160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FakeAvatar"; using Fn = Fn_get_FakeAvatar; };
    ::RPG::GameCore::GameEntity* get_FakeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GET_FAKEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GET_FAKEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FakeAvatar = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_FakeAvatar { static constexpr ::std::uintptr_t rva = 0xF681870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FakeAvatar"; using Fn = Fn_set_FakeAvatar; };
    ::System::Void set_FakeAvatar(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SET_FAKEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SET_FAKEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RealTeamLeader = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RealTeamLeader { static constexpr ::std::uintptr_t rva = 0xF682170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RealTeamLeader"; using Fn = Fn_get_RealTeamLeader; };
    ::RPG::GameCore::GameEntity* get_RealTeamLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GET_REALTEAMLEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GET_REALTEAMLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentTeamLeader = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTeamLeader { static constexpr ::std::uintptr_t rva = 0xF6763F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTeamLeader"; using Fn = Fn_get_CurrentTeamLeader; };
    ::RPG::GameCore::GameEntity* get_CurrentTeamLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GET_CURRENTTEAMLEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GET_CURRENTTEAMLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTeamLeader = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_CurrentTeamLeader { static constexpr ::std::uintptr_t rva = 0xF676D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTeamLeader"; using Fn = Fn_set_CurrentTeamLeader; };
    ::System::Void set_CurrentTeamLeader(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_SET_CURRENTTEAMLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_SET_CURRENTTEAMLEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RealTeamLeaderAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RealTeamLeaderAvatarID { static constexpr ::std::uintptr_t rva = 0xF682180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RealTeamLeaderAvatarID"; using Fn = Fn_get_RealTeamLeaderAvatarID; };
    ::System::UInt32 get_RealTeamLeaderAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GET_REALTEAMLEADERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GET_REALTEAMLEADERAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberCount { static constexpr ::std::uintptr_t rva = 0xF681B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberCount"; using Fn = Fn_get_MemberCount; };
    ::System::Int32 get_MemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GET_MEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GET_MEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamMemberList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMemberList { static constexpr ::std::uintptr_t rva = 0xF682260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMemberList"; using Fn = Fn_get_TeamMemberList; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* get_TeamMemberList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GET_TEAMMEMBERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GET_TEAMMEMBERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMainCharacterOnlyTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainCharacterOnlyTeam { static constexpr ::std::uintptr_t rva = 0xF682270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainCharacterOnlyTeam"; using Fn = Fn_get_IsMainCharacterOnlyTeam; };
    ::System::Boolean get_IsMainCharacterOnlyTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GET_ISMAINCHARACTERONLYTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GET_ISMAINCHARACTERONLYTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllowedRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllowedRefresh { static constexpr ::std::uintptr_t rva = 0xF6822D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllowedRefresh"; using Fn = Fn_get_IsAllowedRefresh; };
    ::System::Boolean get_IsAllowedRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_GET_ISALLOWEDREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_GET_ISALLOWEDREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamManager) == 0xC0, "TeamManager size mismatch");
static_assert(offsetof(TeamManager, m_OnTeleportCrossMapSeq) == 0x10, "TeamManager.m_OnTeleportCrossMapSeq offset mismatch");
static_assert(offsetof(TeamManager, _nextTeamLeader) == 0x18, "TeamManager._nextTeamLeader offset mismatch");
static_assert(offsetof(TeamManager, m_OnTeleportFinishCallback) == 0x20, "TeamManager.m_OnTeleportFinishCallback offset mismatch");
static_assert(offsetof(TeamManager, m_GameWorld) == 0x28, "TeamManager.m_GameWorld offset mismatch");
static_assert(offsetof(TeamManager, m_TeamMemberList) == 0x30, "TeamManager.m_TeamMemberList offset mismatch");
static_assert(offsetof(TeamManager, m_TeamMemberDict) == 0x38, "TeamManager.m_TeamMemberDict offset mismatch");
static_assert(offsetof(TeamManager, m_OnTeleportNoSwitchIn) == 0x40, "TeamManager.m_OnTeleportNoSwitchIn offset mismatch");
static_assert(offsetof(TeamManager, m_OnTeleportSeq) == 0x48, "TeamManager.m_OnTeleportSeq offset mismatch");
static_assert(offsetof(TeamManager, _currentTeamLeader) == 0x50, "TeamManager._currentTeamLeader offset mismatch");
static_assert(offsetof(TeamManager, m_CurrentRunningTeleportSeq) == 0x58, "TeamManager.m_CurrentRunningTeleportSeq offset mismatch");
static_assert(offsetof(TeamManager, m_MainControllSource) == 0x60, "TeamManager.m_MainControllSource offset mismatch");
static_assert(offsetof(TeamManager, m_FakeAvatarTeamLeader) == 0x68, "TeamManager.m_FakeAvatarTeamLeader offset mismatch");
static_assert(offsetof(TeamManager, m_PendingHideLocalPlayers) == 0x70, "TeamManager.m_PendingHideLocalPlayers offset mismatch");
static_assert(offsetof(TeamManager, m_TeamLeaderContex) == 0x78, "TeamManager.m_TeamLeaderContex offset mismatch");
static_assert(offsetof(TeamManager, m_MainControlSourceStage) == 0x80, "TeamManager.m_MainControlSourceStage offset mismatch");
static_assert(offsetof(TeamManager, m_CurrentTeamData) == 0x88, "TeamManager.m_CurrentTeamData offset mismatch");
static_assert(offsetof(TeamManager, m_ControlledEntity) == 0x90, "TeamManager.m_ControlledEntity offset mismatch");
static_assert(offsetof(TeamManager, m_OnTeleportNoSwitchInWhite) == 0x98, "TeamManager.m_OnTeleportNoSwitchInWhite offset mismatch");
static_assert(offsetof(TeamManager, m_StartControlPos_k_u_BackingField) == 0xA0, "TeamManager.m_StartControlPos_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamManager, m_IsAllowedRefresh) == 0xAC, "TeamManager.m_IsAllowedRefresh offset mismatch");
static_assert(offsetof(TeamManager, m_IsTeamLoading) == 0xAD, "TeamManager.m_IsTeamLoading offset mismatch");
static_assert(offsetof(TeamManager, m_RecoverUseControlEntityPosition) == 0xAE, "TeamManager.m_RecoverUseControlEntityPosition offset mismatch");
static_assert(offsetof(TeamManager, m_StartControlRot_k_u_BackingField) == 0xB0, "TeamManager.m_StartControlRot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
