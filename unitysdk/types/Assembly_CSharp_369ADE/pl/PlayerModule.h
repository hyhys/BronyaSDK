#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlayerLevelUpgradeData.h"

#define RPG_CLIENT_PLAYERMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF04BAF0)
#define RPG_CLIENT_PLAYERMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF04BD40)
#define RPG_CLIENT_PLAYERMODULE_INITLOGICSTATE_OFFSET UNITYSDK_OFFSET(0xF0422F0)
#define RPG_CLIENT_PLAYERMODULE_TRYPUSHLOGICSTATE_OFFSET UNITYSDK_OFFSET(0xF042480)
#define RPG_CLIENT_PLAYERMODULE_ADDSTATETOWAITINGQUEUE_OFFSET UNITYSDK_OFFSET(0xF042950)
#define RPG_CLIENT_PLAYERMODULE_POPLOGICSTATE_OFFSET UNITYSDK_OFFSET(0xF042BC0)
#define RPG_CLIENT_PLAYERMODULE_ONENTERWORLD_OFFSET UNITYSDK_OFFSET(0xF043030)
#define RPG_CLIENT_PLAYERMODULE_PRINTLOGICSTATE_OFFSET UNITYSDK_OFFSET(0xF0431B0)
#define RPG_CLIENT_PLAYERMODULE_GET_ISENETERWORLD_OFFSET UNITYSDK_OFFSET(0xF0435E0)
#define RPG_CLIENT_PLAYERMODULE_SET_ISENETERWORLD_OFFSET UNITYSDK_OFFSET(0xF0435F0)
#define RPG_CLIENT_PLAYERMODULE_GET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0xF043600)
#define RPG_CLIENT_PLAYERMODULE_SET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0xF043610)
#define RPG_CLIENT_PLAYERMODULE_GET_LOGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF043620)
#define RPG_CLIENT_PLAYERMODULE_SET_LOGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF043630)
#define RPG_CLIENT_PLAYERMODULE_GET_PLAYERSETTINGDATA_OFFSET UNITYSDK_OFFSET(0xF043640)
#define RPG_CLIENT_PLAYERMODULE_SET_PLAYERSETTINGDATA_OFFSET UNITYSDK_OFFSET(0xF043650)
#define RPG_CLIENT_PLAYERMODULE_GET_MAXWORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xF043660)
#define RPG_CLIENT_PLAYERMODULE_SET_MAXWORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xF043670)
#define RPG_CLIENT_PLAYERMODULE_GET_MAXPLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0xF043680)
#define RPG_CLIENT_PLAYERMODULE_SET_MAXPLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0xF043690)
#define RPG_CLIENT_PLAYERMODULE_GET_PLAYERSECRETCHECKER_OFFSET UNITYSDK_OFFSET(0xF0436A0)
#define RPG_CLIENT_PLAYERMODULE_SET_PLAYERSECRETCHECKER_OFFSET UNITYSDK_OFFSET(0xF0436B0)
#define RPG_CLIENT_PLAYERMODULE_GET_ALLOWMODIFYNICKNAME_OFFSET UNITYSDK_OFFSET(0xF0436C0)
#define RPG_CLIENT_PLAYERMODULE_GET_ALLOWMODIFYSIGNATURE_OFFSET UNITYSDK_OFFSET(0xF0437A0)
#define RPG_CLIENT_PLAYERMODULE_GET_RENAMECD_OFFSET UNITYSDK_OFFSET(0xF043880)
#define RPG_CLIENT_PLAYERMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF043BC0)
#define RPG_CLIENT_PLAYERMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xF043FF0)
#define RPG_CLIENT_PLAYERMODULE_ADDMEMBERTOTEAM_OFFSET UNITYSDK_OFFSET(0xF0440C0)
#define RPG_CLIENT_PLAYERMODULE_SETNICKNAME_OFFSET UNITYSDK_OFFSET(0xF044110)
#define RPG_CLIENT_PLAYERMODULE_SETGENDER_OFFSET UNITYSDK_OFFSET(0xF0441D0)
#define RPG_CLIENT_PLAYERMODULE_GETGENDER_OFFSET UNITYSDK_OFFSET(0xF0442D0)
#define RPG_CLIENT_PLAYERMODULE_GETDISPLAYLOCALPLAYERBOARDINFO_OFFSET UNITYSDK_OFFSET(0xF044340)
#define RPG_CLIENT_PLAYERMODULE_GETDISPLAYLOCALPLAYERBOARDINFOWITHCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF0443E0)
#define RPG_CLIENT_PLAYERMODULE_ISWORLDLEVELUNLOCKEDLOCAL_OFFSET UNITYSDK_OFFSET(0xF0446C0)
#define RPG_CLIENT_PLAYERMODULE_UPLOADPLAYEROBJDATA_OFFSET UNITYSDK_OFFSET(0xF044AC0)
#define RPG_CLIENT_PLAYERMODULE_MODIFYASSISTAVATARS_OFFSET UNITYSDK_OFFSET(0xF044B00)
#define RPG_CLIENT_PLAYERMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF044DA0)
#define RPG_CLIENT_PLAYERMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF045E30)
#define RPG_CLIENT_PLAYERMODULE_CMDGETBASICINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF045F00)
#define RPG_CLIENT_PLAYERMODULE_CMDPLAYERGETTOKENSCRSP_OFFSET UNITYSDK_OFFSET(0xF046890)
#define RPG_CLIENT_PLAYERMODULE_ONCMDPLAYERLOGINSCRSP_OFFSET UNITYSDK_OFFSET(0xF047390)
#define RPG_CLIENT_PLAYERMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF047BC0)
#define RPG_CLIENT_PLAYERMODULE_HANDLELEVELUPANDADDEXP_OFFSET UNITYSDK_OFFSET(0xF048370)
#define RPG_CLIENT_PLAYERMODULE_ONCMDPLAYERSQUEEZEDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF048750)
#define RPG_CLIENT_PLAYERMODULE_ONCMDSETNICKNAMESCRSP_OFFSET UNITYSDK_OFFSET(0xF048BC0)
#define RPG_CLIENT_PLAYERMODULE_ONCMDSETGENDERSCRSP_OFFSET UNITYSDK_OFFSET(0xF048D40)
#define RPG_CLIENT_PLAYERMODULE_ONCMDSETPLAYERINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF048FD0)
#define RPG_CLIENT_PLAYERMODULE_ONCMDGETSECRETKEYINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF049240)
#define RPG_CLIENT_PLAYERMODULE_ONCMDGETVIDEOVERSIONKEYSCRSP_OFFSET UNITYSDK_OFFSET(0xF0492D0)
#define RPG_CLIENT_PLAYERMODULE_ONSTAMINAINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF049360)
#define RPG_CLIENT_PLAYERMODULE_ONRESERVESTAMINAEXCHANGESCRSP_OFFSET UNITYSDK_OFFSET(0xF049580)
#define RPG_CLIENT_PLAYERMODULE_ONCMDGETLEVELREWARDSCRCP_OFFSET UNITYSDK_OFFSET(0xF049630)
#define RPG_CLIENT_PLAYERMODULE_ONCMDGETLEVELREWARDTAKENLISTSCRSP_OFFSET UNITYSDK_OFFSET(0xF049940)
#define RPG_CLIENT_PLAYERMODULE_ONCMDDAILYREFRESHNOTIFY_OFFSET UNITYSDK_OFFSET(0xF049F70)
#define RPG_CLIENT_PLAYERMODULE_ONSETSIGNATURESCRSP_OFFSET UNITYSDK_OFFSET(0xF04A150)
#define RPG_CLIENT_PLAYERMODULE_ONGETPLAYERBOARDDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF04A1E0)
#define RPG_CLIENT_PLAYERMODULE_ONSETHEADICONSCRSP_OFFSET UNITYSDK_OFFSET(0xF04A4C0)
#define RPG_CLIENT_PLAYERMODULE_ONSETPERSONALCARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF04A560)
#define RPG_CLIENT_PLAYERMODULE_ONSETDISPLAYAVATARSCRSP_OFFSET UNITYSDK_OFFSET(0xF04A600)
#define RPG_CLIENT_PLAYERMODULE_ONSETASSISTAVATARSCRSP_OFFSET UNITYSDK_OFFSET(0xF04A890)
#define RPG_CLIENT_PLAYERMODULE_ONSETISDISPLAYAVATARINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF04AB60)
#define RPG_CLIENT_PLAYERMODULE_ONSETGAMEPLAYBIRTHDAYSCRSP_OFFSET UNITYSDK_OFFSET(0xF04ABE0)
#define RPG_CLIENT_PLAYERMODULE_ONADVENTUREPHASEENTER_OFFSET UNITYSDK_OFFSET(0xF04AC70)
#define RPG_CLIENT_PLAYERMODULE_ONUPDATEPLAYERSETTINGSCRSP_OFFSET UNITYSDK_OFFSET(0xF04AD30)
#define RPG_CLIENT_PLAYERMODULE_ONSOCIALPLAYSETTINGINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF04B260)
#define RPG_CLIENT_PLAYERMODULE_ONGETPLAYERDETAILINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF04B310)
#define RPG_CLIENT_PLAYERMODULE_ONCLIENTOBJDOWNLOADDATASCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF04B450)
#define RPG_CLIENT_PLAYERMODULE_ONCLIENTOBJUPLOADSCRSP_OFFSET UNITYSDK_OFFSET(0xF04B540)
#define RPG_CLIENT_PLAYERMODULE_KICKOFFBYSQUEEZED_OFFSET UNITYSDK_OFFSET(0xF048970)
#define RPG_CLIENT_PLAYERMODULE_KICKOFFBYMTP_OFFSET UNITYSDK_OFFSET(0xF048AA0)
#define RPG_CLIENT_PLAYERMODULE_KICKOFFBYCHANGEPWD_OFFSET UNITYSDK_OFFSET(0xF048A10)
#define RPG_CLIENT_PLAYERMODULE_KICKOFFBYMUIP_OFFSET UNITYSDK_OFFSET(0xF048B30)
#define RPG_CLIENT_PLAYERMODULE_GETINITGENDER_OFFSET UNITYSDK_OFFSET(0xF048F50)
#define RPG_CLIENT_PLAYERMODULE_INITMAXWORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xF043CE0)
#define RPG_CLIENT_PLAYERMODULE_INITMAXPLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0xF043E50)
#define RPG_CLIENT_PLAYERMODULE_REFRESHWEEKLYCOCOON_OFFSET UNITYSDK_OFFSET(0xF04A070)
#define RPG_CLIENT_PLAYERMODULE_CLEARLEVELUPDATACACHE_OFFSET UNITYSDK_OFFSET(0xF048700)
#define RPG_CLIENT_PLAYERMODULE_SYNCPLAYERBOARDDATA_OFFSET UNITYSDK_OFFSET(0xF04A250)
#define RPG_CLIENT_PLAYERMODULE_UPDATEDISPLAYAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF04A680)
#define RPG_CLIENT_PLAYERMODULE_UPDATEASSISTAVATAR_OFFSET UNITYSDK_OFFSET(0xF04A940)
#define RPG_CLIENT_PLAYERMODULE_SDKREPORTPLAYERGETTOKENRSP_OFFSET UNITYSDK_OFFSET(0xF046E00)
#define RPG_CLIENT_PLAYERMODULE_SDKREPORTPLAYERLOGINSCRSP_OFFSET UNITYSDK_OFFSET(0xF047900)
#define RPG_CLIENT_PLAYERMODULE_HANDLEPLAYERINBLACKLIST_OFFSET UNITYSDK_OFFSET(0xF04B6B0)
#define RPG_CLIENT_PLAYERMODULE_GETAPPEALURL_OFFSET UNITYSDK_OFFSET(0xF04B720)
#define RPG_CLIENT_PLAYERMODULE_GET_DISPLAYAVATARMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xF04B5D0)
#define RPG_CLIENT_PLAYERMODULE_GET_ASSISTAVATARMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xF044CC0)

namespace RPG::Client {
namespace offsets {
struct PlayerModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69815u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_allStates = 0x10u;
    static constexpr ::std::size_t kField_m_ObjData = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PlayerSecretChecker_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_waitingQueue = 0x30u;
    static constexpr ::std::size_t kField_m_LocalPlayerBoardInfo = 0x38u;
    static constexpr ::std::size_t kField_m_PlayerSettingData_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_CurrentLogicState = 0x48u;
    static constexpr ::std::size_t kField_m_LoginTimeStamp_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_MaxWorldLevel_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_LevelUpDataCache = 0x58u;
    static constexpr ::std::size_t kField_m_IsEneterWorld_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_LastReqLocalBoardInfoTimeStamp = 0x68u;
    static constexpr ::std::size_t kField_m_MaxPlayerLevel_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_LastSetNickNameTimeStamp = 0x70u;
    static constexpr ::std::uint32_t kStatic_m_RENAMECD = 0xFBB0u;
    static constexpr ::std::uint32_t kStatic_m_REQ_LOCAL_BOARDINFO_CD = 0xFBB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04BAF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF04BD40u;
    static constexpr ::std::uintptr_t kRva_initLogicState = 0xF0422F0u;
    static constexpr ::std::uintptr_t kRva_TryPushLogicState = 0xF042480u;
    static constexpr ::std::uintptr_t kRva_AddStateToWaitingQueue = 0xF042950u;
    static constexpr ::std::uintptr_t kRva_PopLogicState = 0xF042BC0u;
    static constexpr ::std::uintptr_t kRva_OnEnterWorld = 0xF043030u;
    static constexpr ::std::uintptr_t kRva_PrintLogicState = 0xF0431B0u;
    static constexpr ::std::uintptr_t kRva_get_IsEneterWorld = 0xF0435E0u;
    static constexpr ::std::uintptr_t kRva_set_IsEneterWorld = 0xF0435F0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerData = 0xF043600u;
    static constexpr ::std::uintptr_t kRva_set_PlayerData = 0xF043610u;
    static constexpr ::std::uintptr_t kRva_get_LoginTimeStamp = 0xF043620u;
    static constexpr ::std::uintptr_t kRva_set_LoginTimeStamp = 0xF043630u;
    static constexpr ::std::uintptr_t kRva_get_PlayerSettingData = 0xF043640u;
    static constexpr ::std::uintptr_t kRva_set_PlayerSettingData = 0xF043650u;
    static constexpr ::std::uintptr_t kRva_get_MaxWorldLevel = 0xF043660u;
    static constexpr ::std::uintptr_t kRva_set_MaxWorldLevel = 0xF043670u;
    static constexpr ::std::uintptr_t kRva_get_MaxPlayerLevel = 0xF043680u;
    static constexpr ::std::uintptr_t kRva_set_MaxPlayerLevel = 0xF043690u;
    static constexpr ::std::uintptr_t kRva_get_PlayerSecretChecker = 0xF0436A0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerSecretChecker = 0xF0436B0u;
    static constexpr ::std::uintptr_t kRva_get_AllowModifyNickName = 0xF0436C0u;
    static constexpr ::std::uintptr_t kRva_get_AllowModifySignature = 0xF0437A0u;
    static constexpr ::std::uintptr_t kRva_get_RenameCD = 0xF043880u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF043BC0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xF043FF0u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_AddMemberToTeam = 0xF0440C0u;
    static constexpr ::std::uintptr_t kRva_SetNickName = 0xF044110u;
    static constexpr ::std::uintptr_t kRva_SetGender = 0xF0441D0u;
    static constexpr ::std::uintptr_t kRva_GetGender = 0xF0442D0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayLocalPlayerBoardInfo = 0xF044340u;
    static constexpr ::std::uintptr_t kRva_GetDisplayLocalPlayerBoardInfoWithCollection = 0xF0443E0u;
    static constexpr ::std::uintptr_t kRva_IsWorldLevelUnlockedLocal = 0xF0446C0u;
    static constexpr ::std::uintptr_t kRva_UploadPlayerObjData = 0xF044AC0u;
    static constexpr ::std::uintptr_t kRva_ModifyAssistAvatars = 0xF044B00u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF044DA0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF045E30u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_CmdGetBasicInfoScRsp = 0xF045F00u;
    static constexpr ::std::uintptr_t kRva_m_CmdPlayerGetTokenScRsp = 0xF046890u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdPlayerLoginScRsp = 0xF047390u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdPlayerSyncScNotify = 0xF047BC0u;
    static constexpr ::std::uintptr_t kRva_m_HandleLevelUpAndAddExp = 0xF048370u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdPlayerSqueezedScNotify = 0xF048750u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSetNicknameScRsp = 0xF048BC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSetGenderScRsp = 0xF048D40u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSetPlayerInfoScRsp = 0xF048FD0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetSecretKeyInfoScRsp = 0xF049240u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetVideoVersionKeyScRsp = 0xF0492D0u;
    static constexpr ::std::uintptr_t kRva_m_OnStaminaInfoScNotify = 0xF049360u;
    static constexpr ::std::uintptr_t kRva_m_OnReserveStaminaExchangeScRsp = 0xF049580u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetLevelRewardScRcp = 0xF049630u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetLevelRewardTakenListScRsp = 0xF049940u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdDailyRefreshNotify = 0xF049F70u;
    static constexpr ::std::uintptr_t kRva_m_OnSetSignatureScRsp = 0xF04A150u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPlayerBoardDataScRsp = 0xF04A1E0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetHeadIconScRsp = 0xF04A4C0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetPersonalCardScRsp = 0xF04A560u;
    static constexpr ::std::uintptr_t kRva_m_OnSetDisplayAvatarScRsp = 0xF04A600u;
    static constexpr ::std::uintptr_t kRva_m_OnSetAssistAvatarScRsp = 0xF04A890u;
    static constexpr ::std::uintptr_t kRva_m_OnSetIsDisplayAvatarInfoScRsp = 0xF04AB60u;
    static constexpr ::std::uintptr_t kRva_m_OnSetGameplayBirthdayScRsp = 0xF04ABE0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnter = 0xF04AC70u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdatePlayerSettingScRsp = 0xF04AD30u;
    static constexpr ::std::uintptr_t kRva_m_OnSocialPlaySettingInfoScNotify = 0xF04B260u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPlayerDetailInfoScRsp = 0xF04B310u;
    static constexpr ::std::uintptr_t kRva_m_OnClientObjDownloadDataScNotify = 0xF04B450u;
    static constexpr ::std::uintptr_t kRva_m_OnClientObjUploadScRsp = 0xF04B540u;
    static constexpr ::std::uintptr_t kRva_m_KickOffBySqueezed = 0xF048970u;
    static constexpr ::std::uintptr_t kRva_m_KickOffByMTP = 0xF048AA0u;
    static constexpr ::std::uintptr_t kRva_m_KickOffByChangePwd = 0xF048A10u;
    static constexpr ::std::uintptr_t kRva_m_KickOffByMUIP = 0xF048B30u;
    static constexpr ::std::uintptr_t kRva_m_GetInitGender = 0xF048F50u;
    static constexpr ::std::uintptr_t kRva_m_InitMaxWorldLevel = 0xF043CE0u;
    static constexpr ::std::uintptr_t kRva_m_InitMaxPlayerLevel = 0xF043E50u;
    static constexpr ::std::uintptr_t kRva_m_RefreshWeeklyCocoon = 0xF04A070u;
    static constexpr ::std::uintptr_t kRva_m_ClearLevelUpDataCache = 0xF048700u;
    static constexpr ::std::uintptr_t kRva_m_SyncPlayerBoardData = 0xF04A250u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDisplayAvatarList = 0xF04A680u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAssistAvatar = 0xF04A940u;
    static constexpr ::std::uintptr_t kRva_m_SDKReportPlayerGetTokenRsp = 0xF046E00u;
    static constexpr ::std::uintptr_t kRva_m_SDKReportPlayerLoginScRsp = 0xF047900u;
    static constexpr ::std::uintptr_t kRva_m_HandlePlayerInBlackList = 0xF04B6B0u;
    static constexpr ::std::uintptr_t kRva_m_GetAppealUrl = 0xF04B720u;
    static constexpr ::std::uintptr_t kRva_get_DisplayAvatarMaxCount = 0xF04B5D0u;
    static constexpr ::std::uintptr_t kRva_get_AssistAvatarMaxCount = 0xF044CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerModule_TypeDefinitionIndex = 69815u;
#pragma pack(push, 1)
class PlayerModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::PlayerModule__u_u_c;
    using u_u_c_u_DisplayClass57_0 = ::RPG::Client::PlayerModule__u_u_c_u_DisplayClass57_0;
    using u_u_c_u_DisplayClass58_0 = ::RPG::Client::PlayerModule__u_u_c_u_DisplayClass58_0;
    ::Il2CppDictionary<::RPG::Client::LogicStateType, ::FFAOGKGJGPO*>* allStates; // 0x10
    ::PJBAPLNPJCE* m_ObjData; // 0x18
    ::RPG::Client::PlayerData* m_PlayerData_k_u_BackingField; // 0x20
    ::BKLKPCOJLAB* m_PlayerSecretChecker_k_u_BackingField; // 0x28
    ::Il2CppObject* waitingQueue; // 0x30
    ::RPG::Client::PlayerBoardInfo* m_LocalPlayerBoardInfo; // 0x38
    ::RPG::Client::PlayerSettingData* m_PlayerSettingData_k_u_BackingField; // 0x40
    ::FFAOGKGJGPO* CurrentLogicState; // 0x48
    ::System::UInt32 m_LoginTimeStamp_k_u_BackingField; // 0x50
    ::System::UInt32 m_MaxWorldLevel_k_u_BackingField; // 0x54
    ::RPG::Client::PlayerLevelUpgradeData m_LevelUpDataCache; // 0x58
    ::System::Boolean m_IsEneterWorld_k_u_BackingField; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::UInt32 m_LastReqLocalBoardInfoTimeStamp; // 0x68
    ::System::UInt32 m_MaxPlayerLevel_k_u_BackingField; // 0x6C
    ::System::Int64 m_LastSetNickNameTimeStamp; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_RENAMECD() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PlayerModule_TypeDefinitionIndex, 0xFBB0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_REQ_LOCAL_BOARDINFO_CD() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PlayerModule_TypeDefinitionIndex, 0xFBB4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF04BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_initLogicState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_initLogicState { static constexpr ::std::uintptr_t rva = 0xF0422F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "initLogicState"; using Fn = Fn_initLogicState; };
    ::System::Void initLogicState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_INITLOGICSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_INITLOGICSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryPushLogicState = ::System::Boolean (*)(void*, ::RPG::Client::LogicStateType, ::System::Boolean, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_TryPushLogicState { static constexpr ::std::uintptr_t rva = 0xF042480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPushLogicState"; using Fn = Fn_TryPushLogicState; };
    ::System::Boolean TryPushLogicState(::RPG::Client::LogicStateType a1, ::System::Boolean a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_TRYPUSHLOGICSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LogicStateType, ::System::Boolean, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_TRYPUSHLOGICSTATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddStateToWaitingQueue = ::System::Void (*)(void*, ::RPG::Client::LogicStateType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AddStateToWaitingQueue { static constexpr ::std::uintptr_t rva = 0xF042950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStateToWaitingQueue"; using Fn = Fn_AddStateToWaitingQueue; };
    ::System::Void AddStateToWaitingQueue(::RPG::Client::LogicStateType a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ADDSTATETOWAITINGQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LogicStateType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ADDSTATETOWAITINGQUEUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PopLogicState = ::System::Void (*)(void*, ::RPG::Client::LogicStateType, const ::MethodInfo*);
    struct Hook_PopLogicState { static constexpr ::std::uintptr_t rva = 0xF042BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopLogicState"; using Fn = Fn_PopLogicState; };
    ::System::Void PopLogicState(::RPG::Client::LogicStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_POPLOGICSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LogicStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_POPLOGICSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnterWorld = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterWorld { static constexpr ::std::uintptr_t rva = 0xF043030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterWorld"; using Fn = Fn_OnEnterWorld; };
    ::System::Void OnEnterWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONENTERWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONENTERWORLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrintLogicState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrintLogicState { static constexpr ::std::uintptr_t rva = 0xF0431B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintLogicState"; using Fn = Fn_PrintLogicState; };
    ::System::Void PrintLogicState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_PRINTLOGICSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_PRINTLOGICSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEneterWorld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEneterWorld { static constexpr ::std::uintptr_t rva = 0xF0435E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEneterWorld"; using Fn = Fn_get_IsEneterWorld; };
    ::System::Boolean get_IsEneterWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_ISENETERWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_ISENETERWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEneterWorld = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEneterWorld { static constexpr ::std::uintptr_t rva = 0xF0435F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEneterWorld"; using Fn = Fn_set_IsEneterWorld; };
    ::System::Void set_IsEneterWorld(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SET_ISENETERWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SET_ISENETERWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerData = ::RPG::Client::PlayerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerData { static constexpr ::std::uintptr_t rva = 0xF043600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerData"; using Fn = Fn_get_PlayerData; };
    ::RPG::Client::PlayerData* get_PlayerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_PLAYERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_PLAYERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerData = ::System::Void (*)(void*, ::RPG::Client::PlayerData*, const ::MethodInfo*);
    struct Hook_set_PlayerData { static constexpr ::std::uintptr_t rva = 0xF043610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerData"; using Fn = Fn_set_PlayerData; };
    ::System::Void set_PlayerData(::RPG::Client::PlayerData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SET_PLAYERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SET_PLAYERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LoginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoginTimeStamp { static constexpr ::std::uintptr_t rva = 0xF043620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoginTimeStamp"; using Fn = Fn_get_LoginTimeStamp; };
    ::System::UInt32 get_LoginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_LOGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_LOGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoginTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LoginTimeStamp { static constexpr ::std::uintptr_t rva = 0xF043630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoginTimeStamp"; using Fn = Fn_set_LoginTimeStamp; };
    ::System::Void set_LoginTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SET_LOGINTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SET_LOGINTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerSettingData = ::RPG::Client::PlayerSettingData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerSettingData { static constexpr ::std::uintptr_t rva = 0xF043640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerSettingData"; using Fn = Fn_get_PlayerSettingData; };
    ::RPG::Client::PlayerSettingData* get_PlayerSettingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_PLAYERSETTINGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerSettingData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_PLAYERSETTINGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerSettingData = ::System::Void (*)(void*, ::RPG::Client::PlayerSettingData*, const ::MethodInfo*);
    struct Hook_set_PlayerSettingData { static constexpr ::std::uintptr_t rva = 0xF043650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerSettingData"; using Fn = Fn_set_PlayerSettingData; };
    ::System::Void set_PlayerSettingData(::RPG::Client::PlayerSettingData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SET_PLAYERSETTINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerSettingData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SET_PLAYERSETTINGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxWorldLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWorldLevel { static constexpr ::std::uintptr_t rva = 0xF043660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWorldLevel"; using Fn = Fn_get_MaxWorldLevel; };
    ::System::UInt32 get_MaxWorldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_MAXWORLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_MAXWORLDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxWorldLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxWorldLevel { static constexpr ::std::uintptr_t rva = 0xF043670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxWorldLevel"; using Fn = Fn_set_MaxWorldLevel; };
    ::System::Void set_MaxWorldLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SET_MAXWORLDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SET_MAXWORLDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPlayerLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPlayerLevel { static constexpr ::std::uintptr_t rva = 0xF043680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPlayerLevel"; using Fn = Fn_get_MaxPlayerLevel; };
    ::System::UInt32 get_MaxPlayerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_MAXPLAYERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_MAXPLAYERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxPlayerLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxPlayerLevel { static constexpr ::std::uintptr_t rva = 0xF043690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxPlayerLevel"; using Fn = Fn_set_MaxPlayerLevel; };
    ::System::Void set_MaxPlayerLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SET_MAXPLAYERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SET_MAXPLAYERLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerSecretChecker = ::BKLKPCOJLAB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerSecretChecker { static constexpr ::std::uintptr_t rva = 0xF0436A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerSecretChecker"; using Fn = Fn_get_PlayerSecretChecker; };
    ::BKLKPCOJLAB* get_PlayerSecretChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_PLAYERSECRETCHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKLKPCOJLAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_PLAYERSECRETCHECKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerSecretChecker = ::System::Void (*)(void*, ::BKLKPCOJLAB*, const ::MethodInfo*);
    struct Hook_set_PlayerSecretChecker { static constexpr ::std::uintptr_t rva = 0xF0436B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerSecretChecker"; using Fn = Fn_set_PlayerSecretChecker; };
    ::System::Void set_PlayerSecretChecker(::BKLKPCOJLAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SET_PLAYERSECRETCHECKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKLKPCOJLAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SET_PLAYERSECRETCHECKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllowModifyNickName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowModifyNickName { static constexpr ::std::uintptr_t rva = 0xF0436C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowModifyNickName"; using Fn = Fn_get_AllowModifyNickName; };
    ::System::Boolean get_AllowModifyNickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_ALLOWMODIFYNICKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_ALLOWMODIFYNICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllowModifySignature = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowModifySignature { static constexpr ::std::uintptr_t rva = 0xF0437A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowModifySignature"; using Fn = Fn_get_AllowModifySignature; };
    ::System::Boolean get_AllowModifySignature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_ALLOWMODIFYSIGNATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_ALLOWMODIFYSIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RenameCD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenameCD { static constexpr ::std::uintptr_t rva = 0xF043880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenameCD"; using Fn = Fn_get_RenameCD; };
    ::Il2CppObject* get_RenameCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_RENAMECD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_RENAMECD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF043BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xF043FF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AddMemberToTeam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddMemberToTeam { static constexpr ::std::uintptr_t rva = 0xF0440C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMemberToTeam"; using Fn = Fn_AddMemberToTeam; };
    ::System::Void AddMemberToTeam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ADDMEMBERTOTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ADDMEMBERTOTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNickName = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNickName { static constexpr ::std::uintptr_t rva = 0xF044110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNickName"; using Fn = Fn_SetNickName; };
    ::System::Void SetNickName(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SETNICKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SETNICKNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGender = ::System::Void (*)(void*, ::ONMMBJHCHIN, const ::MethodInfo*);
    struct Hook_SetGender { static constexpr ::std::uintptr_t rva = 0xF0441D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGender"; using Fn = Fn_SetGender; };
    ::System::Void SetGender(::ONMMBJHCHIN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SETGENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONMMBJHCHIN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SETGENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGender = ::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGender { static constexpr ::std::uintptr_t rva = 0xF0442D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGender"; using Fn = Fn_GetGender; };
    ::RPG::GameCore::GenderType GetGender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GETGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GETGENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayLocalPlayerBoardInfo = ::RPG::Client::PlayerBoardInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayLocalPlayerBoardInfo { static constexpr ::std::uintptr_t rva = 0xF044340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayLocalPlayerBoardInfo"; using Fn = Fn_GetDisplayLocalPlayerBoardInfo; };
    ::RPG::Client::PlayerBoardInfo* GetDisplayLocalPlayerBoardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GETDISPLAYLOCALPLAYERBOARDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBoardInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GETDISPLAYLOCALPLAYERBOARDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayLocalPlayerBoardInfoWithCollection = ::RPG::Client::PlayerBoardInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayLocalPlayerBoardInfoWithCollection { static constexpr ::std::uintptr_t rva = 0xF0443E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayLocalPlayerBoardInfoWithCollection"; using Fn = Fn_GetDisplayLocalPlayerBoardInfoWithCollection; };
    ::RPG::Client::PlayerBoardInfo* GetDisplayLocalPlayerBoardInfoWithCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GETDISPLAYLOCALPLAYERBOARDINFOWITHCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBoardInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GETDISPLAYLOCALPLAYERBOARDINFOWITHCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsWorldLevelUnlockedLocal = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsWorldLevelUnlockedLocal { static constexpr ::std::uintptr_t rva = 0xF0446C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWorldLevelUnlockedLocal"; using Fn = Fn_IsWorldLevelUnlockedLocal; };
    ::System::Boolean IsWorldLevelUnlockedLocal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ISWORLDLEVELUNLOCKEDLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ISWORLDLEVELUNLOCKEDLOCAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadPlayerObjData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UploadPlayerObjData { static constexpr ::std::uintptr_t rva = 0xF044AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadPlayerObjData"; using Fn = Fn_UploadPlayerObjData; };
    ::System::Void UploadPlayerObjData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_UPLOADPLAYEROBJDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_UPLOADPLAYEROBJDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ModifyAssistAvatars = ::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ModifyAssistAvatars { static constexpr ::std::uintptr_t rva = 0xF044B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyAssistAvatars"; using Fn = Fn_ModifyAssistAvatars; };
    ::System::Boolean ModifyAssistAvatars(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_MODIFYASSISTAVATARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_MODIFYASSISTAVATARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF044DA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF045E30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_CmdGetBasicInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdGetBasicInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF045F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdGetBasicInfoScRsp"; using Fn = Fn_m_CmdGetBasicInfoScRsp; };
    ::System::Void m_CmdGetBasicInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_CMDGETBASICINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_CMDGETBASICINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdPlayerGetTokenScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdPlayerGetTokenScRsp { static constexpr ::std::uintptr_t rva = 0xF046890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdPlayerGetTokenScRsp"; using Fn = Fn_m_CmdPlayerGetTokenScRsp; };
    ::System::Void m_CmdPlayerGetTokenScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_CMDPLAYERGETTOKENSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_CMDPLAYERGETTOKENSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdPlayerLoginScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdPlayerLoginScRsp { static constexpr ::std::uintptr_t rva = 0xF047390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdPlayerLoginScRsp"; using Fn = Fn_m_OnCmdPlayerLoginScRsp; };
    ::System::Void m_OnCmdPlayerLoginScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCMDPLAYERLOGINSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCMDPLAYERLOGINSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdPlayerSyncScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdPlayerSyncScNotify { static constexpr ::std::uintptr_t rva = 0xF047BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdPlayerSyncScNotify"; using Fn = Fn_m_OnCmdPlayerSyncScNotify; };
    ::System::Void m_OnCmdPlayerSyncScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HandleLevelUpAndAddExp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HandleLevelUpAndAddExp { static constexpr ::std::uintptr_t rva = 0xF048370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleLevelUpAndAddExp"; using Fn = Fn_m_HandleLevelUpAndAddExp; };
    ::System::Void m_HandleLevelUpAndAddExp(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_HANDLELEVELUPANDADDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_HANDLELEVELUPANDADDEXP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnCmdPlayerSqueezedScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdPlayerSqueezedScNotify { static constexpr ::std::uintptr_t rva = 0xF048750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdPlayerSqueezedScNotify"; using Fn = Fn_m_OnCmdPlayerSqueezedScNotify; };
    ::System::Void m_OnCmdPlayerSqueezedScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCMDPLAYERSQUEEZEDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCMDPLAYERSQUEEZEDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSetNicknameScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSetNicknameScRsp { static constexpr ::std::uintptr_t rva = 0xF048BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSetNicknameScRsp"; using Fn = Fn_m_OnCmdSetNicknameScRsp; };
    ::System::Void m_OnCmdSetNicknameScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCMDSETNICKNAMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCMDSETNICKNAMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSetGenderScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSetGenderScRsp { static constexpr ::std::uintptr_t rva = 0xF048D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSetGenderScRsp"; using Fn = Fn_m_OnCmdSetGenderScRsp; };
    ::System::Void m_OnCmdSetGenderScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCMDSETGENDERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCMDSETGENDERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSetPlayerInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSetPlayerInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF048FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSetPlayerInfoScRsp"; using Fn = Fn_m_OnCmdSetPlayerInfoScRsp; };
    ::System::Void m_OnCmdSetPlayerInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCMDSETPLAYERINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCMDSETPLAYERINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetSecretKeyInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetSecretKeyInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF049240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetSecretKeyInfoScRsp"; using Fn = Fn_m_OnCmdGetSecretKeyInfoScRsp; };
    ::System::Void m_OnCmdGetSecretKeyInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCMDGETSECRETKEYINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCMDGETSECRETKEYINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetVideoVersionKeyScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetVideoVersionKeyScRsp { static constexpr ::std::uintptr_t rva = 0xF0492D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetVideoVersionKeyScRsp"; using Fn = Fn_m_OnCmdGetVideoVersionKeyScRsp; };
    ::System::Void m_OnCmdGetVideoVersionKeyScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCMDGETVIDEOVERSIONKEYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCMDGETVIDEOVERSIONKEYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnStaminaInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStaminaInfoScNotify { static constexpr ::std::uintptr_t rva = 0xF049360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStaminaInfoScNotify"; using Fn = Fn_m_OnStaminaInfoScNotify; };
    ::System::Void m_OnStaminaInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONSTAMINAINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONSTAMINAINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnReserveStaminaExchangeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReserveStaminaExchangeScRsp { static constexpr ::std::uintptr_t rva = 0xF049580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReserveStaminaExchangeScRsp"; using Fn = Fn_m_OnReserveStaminaExchangeScRsp; };
    ::System::Void m_OnReserveStaminaExchangeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONRESERVESTAMINAEXCHANGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONRESERVESTAMINAEXCHANGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetLevelRewardScRcp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetLevelRewardScRcp { static constexpr ::std::uintptr_t rva = 0xF049630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetLevelRewardScRcp"; using Fn = Fn_m_OnCmdGetLevelRewardScRcp; };
    ::System::Void m_OnCmdGetLevelRewardScRcp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCMDGETLEVELREWARDSCRCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCMDGETLEVELREWARDSCRCP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetLevelRewardTakenListScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetLevelRewardTakenListScRsp { static constexpr ::std::uintptr_t rva = 0xF049940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetLevelRewardTakenListScRsp"; using Fn = Fn_m_OnCmdGetLevelRewardTakenListScRsp; };
    ::System::Void m_OnCmdGetLevelRewardTakenListScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCMDGETLEVELREWARDTAKENLISTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCMDGETLEVELREWARDTAKENLISTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdDailyRefreshNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdDailyRefreshNotify { static constexpr ::std::uintptr_t rva = 0xF049F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdDailyRefreshNotify"; using Fn = Fn_m_OnCmdDailyRefreshNotify; };
    ::System::Void m_OnCmdDailyRefreshNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCMDDAILYREFRESHNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCMDDAILYREFRESHNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetSignatureScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetSignatureScRsp { static constexpr ::std::uintptr_t rva = 0xF04A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetSignatureScRsp"; using Fn = Fn_m_OnSetSignatureScRsp; };
    ::System::Void m_OnSetSignatureScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONSETSIGNATURESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONSETSIGNATURESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetPlayerBoardDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetPlayerBoardDataScRsp { static constexpr ::std::uintptr_t rva = 0xF04A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPlayerBoardDataScRsp"; using Fn = Fn_m_OnGetPlayerBoardDataScRsp; };
    ::System::Void m_OnGetPlayerBoardDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONGETPLAYERBOARDDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONGETPLAYERBOARDDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetHeadIconScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetHeadIconScRsp { static constexpr ::std::uintptr_t rva = 0xF04A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetHeadIconScRsp"; using Fn = Fn_m_OnSetHeadIconScRsp; };
    ::System::Void m_OnSetHeadIconScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONSETHEADICONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONSETHEADICONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetPersonalCardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetPersonalCardScRsp { static constexpr ::std::uintptr_t rva = 0xF04A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetPersonalCardScRsp"; using Fn = Fn_m_OnSetPersonalCardScRsp; };
    ::System::Void m_OnSetPersonalCardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONSETPERSONALCARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONSETPERSONALCARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetDisplayAvatarScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetDisplayAvatarScRsp { static constexpr ::std::uintptr_t rva = 0xF04A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetDisplayAvatarScRsp"; using Fn = Fn_m_OnSetDisplayAvatarScRsp; };
    ::System::Void m_OnSetDisplayAvatarScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONSETDISPLAYAVATARSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONSETDISPLAYAVATARSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetAssistAvatarScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetAssistAvatarScRsp { static constexpr ::std::uintptr_t rva = 0xF04A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetAssistAvatarScRsp"; using Fn = Fn_m_OnSetAssistAvatarScRsp; };
    ::System::Void m_OnSetAssistAvatarScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONSETASSISTAVATARSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONSETASSISTAVATARSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetIsDisplayAvatarInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetIsDisplayAvatarInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF04AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetIsDisplayAvatarInfoScRsp"; using Fn = Fn_m_OnSetIsDisplayAvatarInfoScRsp; };
    ::System::Void m_OnSetIsDisplayAvatarInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONSETISDISPLAYAVATARINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONSETISDISPLAYAVATARINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetGameplayBirthdayScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetGameplayBirthdayScRsp { static constexpr ::std::uintptr_t rva = 0xF04ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetGameplayBirthdayScRsp"; using Fn = Fn_m_OnSetGameplayBirthdayScRsp; };
    ::System::Void m_OnSetGameplayBirthdayScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONSETGAMEPLAYBIRTHDAYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONSETGAMEPLAYBIRTHDAYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEnter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnter { static constexpr ::std::uintptr_t rva = 0xF04AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnter"; using Fn = Fn_m_OnAdventurePhaseEnter; };
    ::System::Void m_OnAdventurePhaseEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONADVENTUREPHASEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONADVENTUREPHASEENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdatePlayerSettingScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdatePlayerSettingScRsp { static constexpr ::std::uintptr_t rva = 0xF04AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdatePlayerSettingScRsp"; using Fn = Fn_m_OnUpdatePlayerSettingScRsp; };
    ::System::Void m_OnUpdatePlayerSettingScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONUPDATEPLAYERSETTINGSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONUPDATEPLAYERSETTINGSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSocialPlaySettingInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSocialPlaySettingInfoScNotify { static constexpr ::std::uintptr_t rva = 0xF04B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSocialPlaySettingInfoScNotify"; using Fn = Fn_m_OnSocialPlaySettingInfoScNotify; };
    ::System::Void m_OnSocialPlaySettingInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONSOCIALPLAYSETTINGINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONSOCIALPLAYSETTINGINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetPlayerDetailInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetPlayerDetailInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF04B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPlayerDetailInfoScRsp"; using Fn = Fn_m_OnGetPlayerDetailInfoScRsp; };
    ::System::Void m_OnGetPlayerDetailInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONGETPLAYERDETAILINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONGETPLAYERDETAILINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnClientObjDownloadDataScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnClientObjDownloadDataScNotify { static constexpr ::std::uintptr_t rva = 0xF04B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClientObjDownloadDataScNotify"; using Fn = Fn_m_OnClientObjDownloadDataScNotify; };
    ::System::Void m_OnClientObjDownloadDataScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCLIENTOBJDOWNLOADDATASCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCLIENTOBJDOWNLOADDATASCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnClientObjUploadScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnClientObjUploadScRsp { static constexpr ::std::uintptr_t rva = 0xF04B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClientObjUploadScRsp"; using Fn = Fn_m_OnClientObjUploadScRsp; };
    ::System::Void m_OnClientObjUploadScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_ONCLIENTOBJUPLOADSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_ONCLIENTOBJUPLOADSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_KickOffBySqueezed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_KickOffBySqueezed { static constexpr ::std::uintptr_t rva = 0xF048970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_KickOffBySqueezed"; using Fn = Fn_m_KickOffBySqueezed; };
    ::System::Void m_KickOffBySqueezed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_KICKOFFBYSQUEEZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_KICKOFFBYSQUEEZED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_KickOffByMTP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_KickOffByMTP { static constexpr ::std::uintptr_t rva = 0xF048AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_KickOffByMTP"; using Fn = Fn_m_KickOffByMTP; };
    ::System::Void m_KickOffByMTP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_KICKOFFBYMTP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_KICKOFFBYMTP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_KickOffByChangePwd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_KickOffByChangePwd { static constexpr ::std::uintptr_t rva = 0xF048A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_KickOffByChangePwd"; using Fn = Fn_m_KickOffByChangePwd; };
    ::System::Void m_KickOffByChangePwd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_KICKOFFBYCHANGEPWD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_KICKOFFBYCHANGEPWD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_KickOffByMUIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_KickOffByMUIP { static constexpr ::std::uintptr_t rva = 0xF048B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_KickOffByMUIP"; using Fn = Fn_m_KickOffByMUIP; };
    ::System::Void m_KickOffByMUIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_KICKOFFBYMUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_KICKOFFBYMUIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInitGender = ::RPG::GameCore::GenderType (*)(void*, ::HNOHHOEPFHC, const ::MethodInfo*);
    struct Hook_m_GetInitGender { static constexpr ::std::uintptr_t rva = 0xF048F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInitGender"; using Fn = Fn_m_GetInitGender; };
    ::RPG::GameCore::GenderType m_GetInitGender(::HNOHHOEPFHC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GETINITGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, ::HNOHHOEPFHC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GETINITGENDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitMaxWorldLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMaxWorldLevel { static constexpr ::std::uintptr_t rva = 0xF043CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMaxWorldLevel"; using Fn = Fn_m_InitMaxWorldLevel; };
    ::System::Void m_InitMaxWorldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_INITMAXWORLDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_INITMAXWORLDLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMaxPlayerLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMaxPlayerLevel { static constexpr ::std::uintptr_t rva = 0xF043E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMaxPlayerLevel"; using Fn = Fn_m_InitMaxPlayerLevel; };
    ::System::Void m_InitMaxPlayerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_INITMAXPLAYERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_INITMAXPLAYERLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshWeeklyCocoon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshWeeklyCocoon { static constexpr ::std::uintptr_t rva = 0xF04A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshWeeklyCocoon"; using Fn = Fn_m_RefreshWeeklyCocoon; };
    ::System::Void m_RefreshWeeklyCocoon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_REFRESHWEEKLYCOCOON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_REFRESHWEEKLYCOCOON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearLevelUpDataCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearLevelUpDataCache { static constexpr ::std::uintptr_t rva = 0xF048700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearLevelUpDataCache"; using Fn = Fn_m_ClearLevelUpDataCache; };
    ::System::Void m_ClearLevelUpDataCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_CLEARLEVELUPDATACACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_CLEARLEVELUPDATACACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncPlayerBoardData = ::System::Void (*)(void*, ::BHLJGGCMJAB*, const ::MethodInfo*);
    struct Hook_m_SyncPlayerBoardData { static constexpr ::std::uintptr_t rva = 0xF04A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPlayerBoardData"; using Fn = Fn_m_SyncPlayerBoardData; };
    ::System::Void m_SyncPlayerBoardData(::BHLJGGCMJAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SYNCPLAYERBOARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHLJGGCMJAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SYNCPLAYERBOARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateDisplayAvatarList = ::System::Void (*)(void*, ::Il2CppArray<::BMJPAPIDKKM*>*, const ::MethodInfo*);
    struct Hook_m_UpdateDisplayAvatarList { static constexpr ::std::uintptr_t rva = 0xF04A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDisplayAvatarList"; using Fn = Fn_m_UpdateDisplayAvatarList; };
    ::System::Void m_UpdateDisplayAvatarList(::Il2CppArray<::BMJPAPIDKKM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_UPDATEDISPLAYAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::BMJPAPIDKKM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_UPDATEDISPLAYAVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAssistAvatar = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_UpdateAssistAvatar { static constexpr ::std::uintptr_t rva = 0xF04A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAssistAvatar"; using Fn = Fn_m_UpdateAssistAvatar; };
    ::System::Void m_UpdateAssistAvatar(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_UPDATEASSISTAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_UPDATEASSISTAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SDKReportPlayerGetTokenRsp = ::System::Void (*)(void*, ::KJAFBEGOCHP*, const ::MethodInfo*);
    struct Hook_m_SDKReportPlayerGetTokenRsp { static constexpr ::std::uintptr_t rva = 0xF046E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SDKReportPlayerGetTokenRsp"; using Fn = Fn_m_SDKReportPlayerGetTokenRsp; };
    ::System::Void m_SDKReportPlayerGetTokenRsp(::KJAFBEGOCHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SDKREPORTPLAYERGETTOKENRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJAFBEGOCHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SDKREPORTPLAYERGETTOKENRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SDKReportPlayerLoginScRsp = ::System::Void (*)(void*, ::ADODOFNNPEO*, const ::MethodInfo*);
    struct Hook_m_SDKReportPlayerLoginScRsp { static constexpr ::std::uintptr_t rva = 0xF047900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SDKReportPlayerLoginScRsp"; using Fn = Fn_m_SDKReportPlayerLoginScRsp; };
    ::System::Void m_SDKReportPlayerLoginScRsp(::ADODOFNNPEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_SDKREPORTPLAYERLOGINSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ADODOFNNPEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_SDKREPORTPLAYERLOGINSCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePlayerInBlackList = ::System::Void (*)(void*, ::KJAFBEGOCHP*, const ::MethodInfo*);
    struct Hook_m_HandlePlayerInBlackList { static constexpr ::std::uintptr_t rva = 0xF04B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePlayerInBlackList"; using Fn = Fn_m_HandlePlayerInBlackList; };
    ::System::Void m_HandlePlayerInBlackList(::KJAFBEGOCHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_HANDLEPLAYERINBLACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJAFBEGOCHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_HANDLEPLAYERINBLACKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAppealUrl = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetAppealUrl { static constexpr ::std::uintptr_t rva = 0xF04B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAppealUrl"; using Fn = Fn_m_GetAppealUrl; };
    ::System::String* m_GetAppealUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GETAPPEALURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GETAPPEALURL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayAvatarMaxCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayAvatarMaxCount { static constexpr ::std::uintptr_t rva = 0xF04B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayAvatarMaxCount"; using Fn = Fn_get_DisplayAvatarMaxCount; };
    ::System::UInt32 get_DisplayAvatarMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_DISPLAYAVATARMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_DISPLAYAVATARMAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssistAvatarMaxCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistAvatarMaxCount { static constexpr ::std::uintptr_t rva = 0xF044CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistAvatarMaxCount"; using Fn = Fn_get_AssistAvatarMaxCount; };
    ::System::UInt32 get_AssistAvatarMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMODULE_GET_ASSISTAVATARMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMODULE_GET_ASSISTAVATARMAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerModule) == 0x78, "PlayerModule size mismatch");
static_assert(offsetof(PlayerModule, allStates) == 0x10, "PlayerModule.allStates offset mismatch");
static_assert(offsetof(PlayerModule, m_ObjData) == 0x18, "PlayerModule.m_ObjData offset mismatch");
static_assert(offsetof(PlayerModule, m_PlayerData_k_u_BackingField) == 0x20, "PlayerModule.m_PlayerData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerModule, m_PlayerSecretChecker_k_u_BackingField) == 0x28, "PlayerModule.m_PlayerSecretChecker_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerModule, waitingQueue) == 0x30, "PlayerModule.waitingQueue offset mismatch");
static_assert(offsetof(PlayerModule, m_LocalPlayerBoardInfo) == 0x38, "PlayerModule.m_LocalPlayerBoardInfo offset mismatch");
static_assert(offsetof(PlayerModule, m_PlayerSettingData_k_u_BackingField) == 0x40, "PlayerModule.m_PlayerSettingData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerModule, CurrentLogicState) == 0x48, "PlayerModule.CurrentLogicState offset mismatch");
static_assert(offsetof(PlayerModule, m_LoginTimeStamp_k_u_BackingField) == 0x50, "PlayerModule.m_LoginTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerModule, m_MaxWorldLevel_k_u_BackingField) == 0x54, "PlayerModule.m_MaxWorldLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerModule, m_LevelUpDataCache) == 0x58, "PlayerModule.m_LevelUpDataCache offset mismatch");
static_assert(offsetof(PlayerModule, m_IsEneterWorld_k_u_BackingField) == 0x64, "PlayerModule.m_IsEneterWorld_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerModule, m_LastReqLocalBoardInfoTimeStamp) == 0x68, "PlayerModule.m_LastReqLocalBoardInfoTimeStamp offset mismatch");
static_assert(offsetof(PlayerModule, m_MaxPlayerLevel_k_u_BackingField) == 0x6C, "PlayerModule.m_MaxPlayerLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerModule, m_LastSetNickNameTimeStamp) == 0x70, "PlayerModule.m_LastSetNickNameTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
