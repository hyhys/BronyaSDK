#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEC580)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEEC590)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CREATECONSOLERESULT_OFFSET UNITYSDK_OFFSET(0x1DEDF320)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKMULTIPLAYERPRIVILEGE_OFFSET UNITYSDK_OFFSET(0x1DEDF410)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONRESOLVEPRIVILEGERESULT_OFFSET UNITYSDK_OFFSET(0x1DEDF590)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWVIRTUALKEYBOARD_OFFSET UNITYSDK_OFFSET(0x1DEDF710)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWPROFILECARD_OFFSET UNITYSDK_OFFSET(0x1DEDFC20)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWMESSAGEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEDFE30)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWERRORDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEE0B00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKPRIVILEGE_OFFSET UNITYSDK_OFFSET(0x1DEE1270)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_RESOLVEPRIVILEGE_OFFSET UNITYSDK_OFFSET(0x1DEE13E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKPERMISSION_OFFSET UNITYSDK_OFFSET(0x1DEE1620)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETFRIENDLIST_OFFSET UNITYSDK_OFFSET(0x1DEE21A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETBLOCKLIST_OFFSET UNITYSDK_OFFSET(0x1DEE23A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERPROFILE_OFFSET UNITYSDK_OFFSET(0x1DEE25A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERSOCIALUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEE27B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONSOCIALUPDATE_OFFSET UNITYSDK_OFFSET(0x1DEE2970)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSURESOCIALUPDATEREGISTERED_OFFSET UNITYSDK_OFFSET(0x1DEE2CD0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERFRIENDUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEE3000)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERBLOCKUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEE3100)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERFRIENDUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEE3200)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERBLOCKUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEE3340)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_TRYRELEASESOCIALUPDATESUBSCRIPTION_OFFSET UNITYSDK_OFFSET(0x1DEE3240)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACHIEVEMENTS_OFFSET UNITYSDK_OFFSET(0x1DEE3390)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATEACHIEVEMENT_OFFSET UNITYSDK_OFFSET(0x1DEE35B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETSTATISTICS_OFFSET UNITYSDK_OFFSET(0x1DEE3B90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATESTATISTICS_OFFSET UNITYSDK_OFFSET(0x1DEE4320)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETLEADERBOARD_OFFSET UNITYSDK_OFFSET(0x1DEE4AD0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SETACTIVITY_OFFSET UNITYSDK_OFFSET(0x1DEE5100)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SETACTIVITYINTERNAL_OFFSET UNITYSDK_OFFSET(0x1DEE52B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DELETEACTIVITY_OFFSET UNITYSDK_OFFSET(0x1DEE6010)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACTIVITIES_OFFSET UNITYSDK_OFFSET(0x1DEE6230)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_HASJOINSESSION_OFFSET UNITYSDK_OFFSET(0x1DEE67A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWSESSIONINVITE_OFFSET UNITYSDK_OFFSET(0x1DEE6830)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWSESSIONINVITEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1DEE69D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SENDSESSIONINVITE_OFFSET UNITYSDK_OFFSET(0x1DEE6BA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SENDSESSIONINVITEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1DEE6D50)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONINVITERECEIVED_OFFSET UNITYSDK_OFFSET(0x1DEE7640)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREINVITERECEIVEDREGISTERED_OFFSET UNITYSDK_OFFSET(0x1DEE7BD0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERINVITERECEIVEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEE7DB0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERINVITERECEIVEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEE7EB0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATERECENTPLAYERS_OFFSET UNITYSDK_OFFSET(0x1DEE7FF0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GET_ISDISCORDAVAILABLE_OFFSET UNITYSDK_OFFSET(0x1DEE8D30)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDINIT_OFFSET UNITYSDK_OFFSET(0x1DEE8D70)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCONNECT_OFFSET UNITYSDK_OFFSET(0x1DEE8F40)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCONNECT_OFFSET_2 UNITYSDK_OFFSET(0x1DEE9190)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_INVOKEDISCORDCONNECT_OFFSET UNITYSDK_OFFSET(0x1DEE9030)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDAUTHTOKEN_OFFSET UNITYSDK_OFFSET(0x1DEE9200)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDDISCONNECT_OFFSET UNITYSDK_OFFSET(0x1DEE93C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDSETPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DEE9580)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCLEARPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DEE9790)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_INVOKEDISCORDPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DEE9630)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDSENDINVITE_OFFSET UNITYSDK_OFFSET(0x1DEE9850)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDGETFRIENDLIST_OFFSET UNITYSDK_OFFSET(0x1DEE9A50)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONDISCORDAUTHSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x1DEE9BF0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEDF930)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DED96E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_TRYCREATESTOREFRONTCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEE9DB0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETCHANNELSTRING_OFFSET UNITYSDK_OFFSET(0x1DEEA3B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_QUERY_OFFSET UNITYSDK_OFFSET(0x1DEEA410)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ISHANDHELD_OFFSET UNITYSDK_OFFSET(0x1DEEA4B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DEEA4C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERNAME_OFFSET UNITYSDK_OFFSET(0x1DEEA550)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERID_OFFSET UNITYSDK_OFFSET(0x1DEEA560)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETSANDBOXID_OFFSET UNITYSDK_OFFSET(0x1DEEA570)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACCOUNTCOUNTRY_OFFSET UNITYSDK_OFFSET(0x1DEEA580)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x1DEEA590)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSURELOADEDREGISTERED_OFFSET UNITYSDK_OFFSET(0x1DEEAD70)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREUNLOADEDREGISTERED_OFFSET UNITYSDK_OFFSET(0x1DEEAE80)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREAUTHSTATUSCHANGEDREGISTERED_OFFSET UNITYSDK_OFFSET(0x1DEEAF90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONHOYOCHANNELLOAD_OFFSET UNITYSDK_OFFSET(0x1DEEB0A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONHOYOCHANNELUNLOAD_OFFSET UNITYSDK_OFFSET(0x1DEEB220)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_AUTHCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEEB3C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONAUTHSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x1DEEB4F0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWVIRTUALKEYBOARD_OFFSET_2 UNITYSDK_OFFSET(0x1DEEB7A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ISINITERROR_OFFSET UNITYSDK_OFFSET(0x1DEEB950)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x1DEEC560)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_RESET_OFFSET UNITYSDK_OFFSET(0x1DEEC570)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8565u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__friendUpdateCallback = 0x25E0u;
    static constexpr ::std::uint32_t kStatic__onResolvePrivilege = 0x25E8u;
    static constexpr ::std::uint32_t kStatic__inviteReceivedCallback = 0x25F0u;
    static constexpr ::std::uint32_t kStatic__instance = 0x25F8u;
    static constexpr ::std::uint32_t kStatic__blockUpdateCallback = 0x2600u;
    static constexpr ::std::uint32_t kStatic__hasJoinSession = 0x1410u;
    static constexpr ::std::uint32_t kStatic__isSocialUpdateRegistered = 0x1411u;
    static constexpr ::std::uint32_t kStatic__isInviteReceivedRegistered = 0x1412u;
    static constexpr ::std::uint32_t kStatic__thirdErrorCode = 0x1414u;
    static constexpr ::std::uint32_t kStatic__isUnloadedRegistered = 0x1418u;
    static constexpr ::std::uint32_t kStatic__isAuthStatusChangedRegistered = 0x1419u;
    static constexpr ::std::uint32_t kStatic__isLoadedRegistered = 0x141Au;
    static constexpr ::std::uint32_t kStatic__discordAvailable = 0x141Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEEC580u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DEEC590u;
    static constexpr ::std::uintptr_t kRva_CreateConsoleResult = 0x1DEDF320u;
    static constexpr ::std::uintptr_t kRva_CheckMultiplayerPrivilege = 0x1DEDF410u;
    static constexpr ::std::uintptr_t kRva_OnResolvePrivilegeResult = 0x1DEDF590u;
    static constexpr ::std::uintptr_t kRva_ShowVirtualKeyboard = 0x1DEDF710u;
    static constexpr ::std::uintptr_t kRva_ShowProfileCard = 0x1DEDFC20u;
    static constexpr ::std::uintptr_t kRva_ShowMessageDialog = 0x1DEDFE30u;
    static constexpr ::std::uintptr_t kRva_ShowErrorDialog = 0x1DEE0B00u;
    static constexpr ::std::uintptr_t kRva_CheckPrivilege = 0x1DEE1270u;
    static constexpr ::std::uintptr_t kRva_ResolvePrivilege = 0x1DEE13E0u;
    static constexpr ::std::uintptr_t kRva_CheckPermission = 0x1DEE1620u;
    static constexpr ::std::uintptr_t kRva_GetFriendList = 0x1DEE21A0u;
    static constexpr ::std::uintptr_t kRva_GetBlockList = 0x1DEE23A0u;
    static constexpr ::std::uintptr_t kRva_GetUserProfile = 0x1DEE25A0u;
    static constexpr ::std::uintptr_t kRva_RegisterSocialUpdateCallback = 0x1DEE27B0u;
    static constexpr ::std::uintptr_t kRva_OnSocialUpdate = 0x1DEE2970u;
    static constexpr ::std::uintptr_t kRva_EnsureSocialUpdateRegistered = 0x1DEE2CD0u;
    static constexpr ::std::uintptr_t kRva_RegisterFriendUpdateCallback = 0x1DEE3000u;
    static constexpr ::std::uintptr_t kRva_RegisterBlockUpdateCallback = 0x1DEE3100u;
    static constexpr ::std::uintptr_t kRva_UnregisterFriendUpdateCallback = 0x1DEE3200u;
    static constexpr ::std::uintptr_t kRva_UnregisterBlockUpdateCallback = 0x1DEE3340u;
    static constexpr ::std::uintptr_t kRva_TryReleaseSocialUpdateSubscription = 0x1DEE3240u;
    static constexpr ::std::uintptr_t kRva_GetAchievements = 0x1DEE3390u;
    static constexpr ::std::uintptr_t kRva_UpdateAchievement = 0x1DEE35B0u;
    static constexpr ::std::uintptr_t kRva_GetStatistics = 0x1DEE3B90u;
    static constexpr ::std::uintptr_t kRva_UpdateStatistics = 0x1DEE4320u;
    static constexpr ::std::uintptr_t kRva_GetLeaderboard = 0x1DEE4AD0u;
    static constexpr ::std::uintptr_t kRva_SetActivity = 0x1DEE5100u;
    static constexpr ::std::uintptr_t kRva_SetActivityInternal = 0x1DEE52B0u;
    static constexpr ::std::uintptr_t kRva_DeleteActivity = 0x1DEE6010u;
    static constexpr ::std::uintptr_t kRva_GetActivities = 0x1DEE6230u;
    static constexpr ::std::uintptr_t kRva_HasJoinSession = 0x1DEE67A0u;
    static constexpr ::std::uintptr_t kRva_ShowSessionInvite = 0x1DEE6830u;
    static constexpr ::std::uintptr_t kRva_ShowSessionInviteInternal = 0x1DEE69D0u;
    static constexpr ::std::uintptr_t kRva_SendSessionInvite = 0x1DEE6BA0u;
    static constexpr ::std::uintptr_t kRva_SendSessionInviteInternal = 0x1DEE6D50u;
    static constexpr ::std::uintptr_t kRva_OnInviteReceived = 0x1DEE7640u;
    static constexpr ::std::uintptr_t kRva_EnsureInviteReceivedRegistered = 0x1DEE7BD0u;
    static constexpr ::std::uintptr_t kRva_RegisterInviteReceivedCallback = 0x1DEE7DB0u;
    static constexpr ::std::uintptr_t kRva_UnregisterInviteReceivedCallback = 0x1DEE7EB0u;
    static constexpr ::std::uintptr_t kRva_UpdateRecentPlayers = 0x1DEE7FF0u;
    static constexpr ::std::uintptr_t kRva_get_IsDiscordAvailable = 0x1DEE8D30u;
    static constexpr ::std::uintptr_t kRva_DiscordInit = 0x1DEE8D70u;
    static constexpr ::std::uintptr_t kRva_DiscordConnect = 0x1DEE8F40u;
    static constexpr ::std::uintptr_t kRva_DiscordConnect_2 = 0x1DEE9190u;
    static constexpr ::std::uintptr_t kRva_InvokeDiscordConnect = 0x1DEE9030u;
    static constexpr ::std::uintptr_t kRva_DiscordAuthToken = 0x1DEE9200u;
    static constexpr ::std::uintptr_t kRva_DiscordDisconnect = 0x1DEE93C0u;
    static constexpr ::std::uintptr_t kRva_DiscordSetPresence = 0x1DEE9580u;
    static constexpr ::std::uintptr_t kRva_DiscordClearPresence = 0x1DEE9790u;
    static constexpr ::std::uintptr_t kRva_InvokeDiscordPresence = 0x1DEE9630u;
    static constexpr ::std::uintptr_t kRva_DiscordSendInvite = 0x1DEE9850u;
    static constexpr ::std::uintptr_t kRva_DiscordGetFriendList = 0x1DEE9A50u;
    static constexpr ::std::uintptr_t kRva_OnDiscordAuthStatusChanged = 0x1DEE9BF0u;
    static constexpr ::std::uintptr_t kRva_CheckChannel = 0x1DEDF930u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DED96E0u;
    static constexpr ::std::uintptr_t kRva_TryCreateStorefrontChannel = 0x1DEE9DB0u;
    static constexpr ::std::uintptr_t kRva_GetChannelString = 0x1DEEA3B0u;
    static constexpr ::std::uintptr_t kRva_Query = 0x1DEEA410u;
    static constexpr ::std::uintptr_t kRva_IsHandheld = 0x1DEEA4B0u;
    static constexpr int kSlot_IsHandheld = 4;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DEEA4C0u;
    static constexpr int kSlot_Login = 11;
    static constexpr ::std::uintptr_t kRva_GetUserName_ = 0x1DEEA550u;
    static constexpr int kSlot_GetUserName_ = 13;
    static constexpr ::std::uintptr_t kRva_GetUserId = 0x1DEEA560u;
    static constexpr int kSlot_GetUserId = 14;
    static constexpr ::std::uintptr_t kRva_GetSandboxId = 0x1DEEA570u;
    static constexpr int kSlot_GetSandboxId = 15;
    static constexpr ::std::uintptr_t kRva_GetAccountCountry = 0x1DEEA580u;
    static constexpr int kSlot_GetAccountCountry = 16;
    static constexpr ::std::uintptr_t kRva_LogReport = 0x1DEEA590u;
    static constexpr ::std::uintptr_t kRva_EnsureLoadedRegistered = 0x1DEEAD70u;
    static constexpr ::std::uintptr_t kRva_EnsureUnloadedRegistered = 0x1DEEAE80u;
    static constexpr ::std::uintptr_t kRva_EnsureAuthStatusChangedRegistered = 0x1DEEAF90u;
    static constexpr ::std::uintptr_t kRva_OnHoYoChannelLoad = 0x1DEEB0A0u;
    static constexpr ::std::uintptr_t kRva_OnHoYoChannelUnload = 0x1DEEB220u;
    static constexpr ::std::uintptr_t kRva_AuthCallback = 0x1DEEB3C0u;
    static constexpr ::std::uintptr_t kRva_OnAuthStatusChanged = 0x1DEEB4F0u;
    static constexpr int kSlot_OnAuthStatusChanged = 17;
    static constexpr ::std::uintptr_t kRva_ShowVirtualKeyboard_2 = 0x1DEEB7A0u;
    static constexpr ::std::uintptr_t kRva_IsInitError = 0x1DEEB950u;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0x1DEEC560u;
    static constexpr int kSlot_OnApplicationQuit = 18;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1DEEC570u;
    static constexpr int kSlot_Reset = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannel_TypeDefinitionIndex = 8565u;
#pragma pack(push, 1)
class HoYoChannel : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass10_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass28_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass28_0;
    using u_u_c = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c;
    using u_u_c_u_DisplayClass30_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass32_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass32_0;
    using u_u_c_u_DisplayClass33_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass33_0;
    using u_u_c_u_DisplayClass34_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass34_0;
    using u_u_c_u_DisplayClass35_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass35_0;
    using u_u_c_u_DisplayClass36_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass38_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass38_0;
    using u_u_c_u_DisplayClass39_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass39_0;
    using u_u_c_u_DisplayClass40_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass40_0;
    using u_u_c_u_DisplayClass41_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass98_0 = ::MiHoYo::SDK::PC::OS::HoYoChannel__u_u_c_u_DisplayClass98_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__friendUpdateCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x25E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__onResolvePrivilege() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x25E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__inviteReceivedCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x25F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannel** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannel**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x25F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__blockUpdateCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x2600u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__hasJoinSession() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x1410u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__isSocialUpdateRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x1411u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__isInviteReceivedRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x1412u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__thirdErrorCode() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x1414u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__isUnloadedRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x1418u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__isAuthStatusChangedRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x1419u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__isLoadedRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x141Au));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__discordAvailable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannel_TypeDefinitionIndex, 0x141Bu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEEC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DEEC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateConsoleResult = ::MiHoYo::SDK::JSONObject* (*)(::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateConsoleResult { static constexpr ::std::uintptr_t rva = 0x1DEDF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateConsoleResult"; using Fn = Fn_CreateConsoleResult; };
    static ::MiHoYo::SDK::JSONObject* CreateConsoleResult(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_CREATECONSOLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CREATECONSOLERESULT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckMultiplayerPrivilege = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckMultiplayerPrivilege { static constexpr ::std::uintptr_t rva = 0x1DEDF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMultiplayerPrivilege"; using Fn = Fn_CheckMultiplayerPrivilege; };
    static ::System::Boolean CheckMultiplayerPrivilege(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKMULTIPLAYERPRIVILEGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKMULTIPLAYERPRIVILEGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnResolvePrivilegeResult = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeResult*, const ::MethodInfo*);
    struct Hook_OnResolvePrivilegeResult { static constexpr ::std::uintptr_t rva = 0x1DEDF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnResolvePrivilegeResult"; using Fn = Fn_OnResolvePrivilegeResult; };
    static ::System::Void OnResolvePrivilegeResult(::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONRESOLVEPRIVILEGERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONRESOLVEPRIVILEGERESULT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowVirtualKeyboard = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowVirtualKeyboard { static constexpr ::std::uintptr_t rva = 0x1DEDF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowVirtualKeyboard"; using Fn = Fn_ShowVirtualKeyboard; };
    static ::System::Void ShowVirtualKeyboard(::Il2CppObject* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWVIRTUALKEYBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWVIRTUALKEYBOARD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShowProfileCard = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowProfileCard { static constexpr ::std::uintptr_t rva = 0x1DEDFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowProfileCard"; using Fn = Fn_ShowProfileCard; };
    static ::System::Void ShowProfileCard(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWPROFILECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWPROFILECARD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowMessageDialog = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowMessageDialog { static constexpr ::std::uintptr_t rva = 0x1DEDFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMessageDialog"; using Fn = Fn_ShowMessageDialog; };
    static ::System::Void ShowMessageDialog(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWMESSAGEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWMESSAGEDIALOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowErrorDialog = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowErrorDialog { static constexpr ::std::uintptr_t rva = 0x1DEE0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowErrorDialog"; using Fn = Fn_ShowErrorDialog; };
    static ::System::Void ShowErrorDialog(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWERRORDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWERRORDIALOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckPrivilege = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckPrivilege { static constexpr ::std::uintptr_t rva = 0x1DEE1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPrivilege"; using Fn = Fn_CheckPrivilege; };
    static ::System::String* CheckPrivilege(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKPRIVILEGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKPRIVILEGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResolvePrivilege = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ResolvePrivilege { static constexpr ::std::uintptr_t rva = 0x1DEE13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolvePrivilege"; using Fn = Fn_ResolvePrivilege; };
    static ::System::Void ResolvePrivilege(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_RESOLVEPRIVILEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_RESOLVEPRIVILEGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckPermission = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckPermission { static constexpr ::std::uintptr_t rva = 0x1DEE1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPermission"; using Fn = Fn_CheckPermission; };
    static ::System::Void CheckPermission(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKPERMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKPERMISSION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFriendList = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetFriendList { static constexpr ::std::uintptr_t rva = 0x1DEE21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendList"; using Fn = Fn_GetFriendList; };
    static ::System::Void GetFriendList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETFRIENDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETFRIENDLIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBlockList = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetBlockList { static constexpr ::std::uintptr_t rva = 0x1DEE23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlockList"; using Fn = Fn_GetBlockList; };
    static ::System::Void GetBlockList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETBLOCKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETBLOCKLIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUserProfile = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetUserProfile { static constexpr ::std::uintptr_t rva = 0x1DEE25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserProfile"; using Fn = Fn_GetUserProfile; };
    static ::System::Void GetUserProfile(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERPROFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterSocialUpdateCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterSocialUpdateCallback { static constexpr ::std::uintptr_t rva = 0x1DEE27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSocialUpdateCallback"; using Fn = Fn_RegisterSocialUpdateCallback; };
    static ::System::Void RegisterSocialUpdateCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERSOCIALUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERSOCIALUPDATECALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnSocialUpdate = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelSocialUpdateResult*, const ::MethodInfo*);
    struct Hook_OnSocialUpdate { static constexpr ::std::uintptr_t rva = 0x1DEE2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSocialUpdate"; using Fn = Fn_OnSocialUpdate; };
    static ::System::Void OnSocialUpdate(::MiHoYo::SDK::PC::OS::HoYoChannelSocialUpdateResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONSOCIALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelSocialUpdateResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONSOCIALUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnsureSocialUpdateRegistered = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnsureSocialUpdateRegistered { static constexpr ::std::uintptr_t rva = 0x1DEE2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureSocialUpdateRegistered"; using Fn = Fn_EnsureSocialUpdateRegistered; };
    static ::System::Void EnsureSocialUpdateRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSURESOCIALUPDATEREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSURESOCIALUPDATEREGISTERED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterFriendUpdateCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterFriendUpdateCallback { static constexpr ::std::uintptr_t rva = 0x1DEE3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFriendUpdateCallback"; using Fn = Fn_RegisterFriendUpdateCallback; };
    static ::System::Void RegisterFriendUpdateCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERFRIENDUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERFRIENDUPDATECALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterBlockUpdateCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterBlockUpdateCallback { static constexpr ::std::uintptr_t rva = 0x1DEE3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBlockUpdateCallback"; using Fn = Fn_RegisterBlockUpdateCallback; };
    static ::System::Void RegisterBlockUpdateCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERBLOCKUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERBLOCKUPDATECALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterFriendUpdateCallback = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnregisterFriendUpdateCallback { static constexpr ::std::uintptr_t rva = 0x1DEE3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterFriendUpdateCallback"; using Fn = Fn_UnregisterFriendUpdateCallback; };
    static ::System::Void UnregisterFriendUpdateCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERFRIENDUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERFRIENDUPDATECALLBACK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnregisterBlockUpdateCallback = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnregisterBlockUpdateCallback { static constexpr ::std::uintptr_t rva = 0x1DEE3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterBlockUpdateCallback"; using Fn = Fn_UnregisterBlockUpdateCallback; };
    static ::System::Void UnregisterBlockUpdateCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERBLOCKUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERBLOCKUPDATECALLBACK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryReleaseSocialUpdateSubscription = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryReleaseSocialUpdateSubscription { static constexpr ::std::uintptr_t rva = 0x1DEE3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReleaseSocialUpdateSubscription"; using Fn = Fn_TryReleaseSocialUpdateSubscription; };
    static ::System::Void TryReleaseSocialUpdateSubscription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_TRYRELEASESOCIALUPDATESUBSCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_TRYRELEASESOCIALUPDATESUBSCRIPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAchievements = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAchievements { static constexpr ::std::uintptr_t rva = 0x1DEE3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchievements"; using Fn = Fn_GetAchievements; };
    static ::System::Void GetAchievements(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACHIEVEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACHIEVEMENTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateAchievement = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UpdateAchievement { static constexpr ::std::uintptr_t rva = 0x1DEE35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAchievement"; using Fn = Fn_UpdateAchievement; };
    static ::System::Void UpdateAchievement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATEACHIEVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATEACHIEVEMENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStatistics = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetStatistics { static constexpr ::std::uintptr_t rva = 0x1DEE3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatistics"; using Fn = Fn_GetStatistics; };
    static ::System::Void GetStatistics(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETSTATISTICS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateStatistics = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UpdateStatistics { static constexpr ::std::uintptr_t rva = 0x1DEE4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStatistics"; using Fn = Fn_UpdateStatistics; };
    static ::System::Void UpdateStatistics(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATESTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATESTATISTICS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLeaderboard = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetLeaderboard { static constexpr ::std::uintptr_t rva = 0x1DEE4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeaderboard"; using Fn = Fn_GetLeaderboard; };
    static ::System::Void GetLeaderboard(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETLEADERBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETLEADERBOARD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetActivity = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetActivity { static constexpr ::std::uintptr_t rva = 0x1DEE5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActivity"; using Fn = Fn_SetActivity; };
    static ::System::Void SetActivity(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_SETACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SETACTIVITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetActivityInternal = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetActivityInternal { static constexpr ::std::uintptr_t rva = 0x1DEE52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActivityInternal"; using Fn = Fn_SetActivityInternal; };
    static ::System::Void SetActivityInternal(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_SETACTIVITYINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SETACTIVITYINTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DeleteActivity = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DeleteActivity { static constexpr ::std::uintptr_t rva = 0x1DEE6010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteActivity"; using Fn = Fn_DeleteActivity; };
    static ::System::Void DeleteActivity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_DELETEACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DELETEACTIVITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActivities = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetActivities { static constexpr ::std::uintptr_t rva = 0x1DEE6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivities"; using Fn = Fn_GetActivities; };
    static ::System::Void GetActivities(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACTIVITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACTIVITIES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasJoinSession = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_HasJoinSession { static constexpr ::std::uintptr_t rva = 0x1DEE67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasJoinSession"; using Fn = Fn_HasJoinSession; };
    static ::System::String* HasJoinSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_HASJOINSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_HASJOINSESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShowSessionInvite = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowSessionInvite { static constexpr ::std::uintptr_t rva = 0x1DEE6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSessionInvite"; using Fn = Fn_ShowSessionInvite; };
    static ::System::Void ShowSessionInvite(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWSESSIONINVITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWSESSIONINVITE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowSessionInviteInternal = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowSessionInviteInternal { static constexpr ::std::uintptr_t rva = 0x1DEE69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSessionInviteInternal"; using Fn = Fn_ShowSessionInviteInternal; };
    static ::System::Void ShowSessionInviteInternal(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWSESSIONINVITEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWSESSIONINVITEINTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SendSessionInvite = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendSessionInvite { static constexpr ::std::uintptr_t rva = 0x1DEE6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSessionInvite"; using Fn = Fn_SendSessionInvite; };
    static ::System::Void SendSessionInvite(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_SENDSESSIONINVITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SENDSESSIONINVITE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SendSessionInviteInternal = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendSessionInviteInternal { static constexpr ::std::uintptr_t rva = 0x1DEE6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSessionInviteInternal"; using Fn = Fn_SendSessionInviteInternal; };
    static ::System::Void SendSessionInviteInternal(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_SENDSESSIONINVITEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SENDSESSIONINVITEINTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnInviteReceived = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelInviteReceivedResult*, const ::MethodInfo*);
    struct Hook_OnInviteReceived { static constexpr ::std::uintptr_t rva = 0x1DEE7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInviteReceived"; using Fn = Fn_OnInviteReceived; };
    static ::System::Void OnInviteReceived(::MiHoYo::SDK::PC::OS::HoYoChannelInviteReceivedResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONINVITERECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelInviteReceivedResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONINVITERECEIVED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnsureInviteReceivedRegistered = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnsureInviteReceivedRegistered { static constexpr ::std::uintptr_t rva = 0x1DEE7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureInviteReceivedRegistered"; using Fn = Fn_EnsureInviteReceivedRegistered; };
    static ::System::Void EnsureInviteReceivedRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREINVITERECEIVEDREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREINVITERECEIVEDREGISTERED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterInviteReceivedCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterInviteReceivedCallback { static constexpr ::std::uintptr_t rva = 0x1DEE7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInviteReceivedCallback"; using Fn = Fn_RegisterInviteReceivedCallback; };
    static ::System::Void RegisterInviteReceivedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERINVITERECEIVEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERINVITERECEIVEDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterInviteReceivedCallback = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnregisterInviteReceivedCallback { static constexpr ::std::uintptr_t rva = 0x1DEE7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterInviteReceivedCallback"; using Fn = Fn_UnregisterInviteReceivedCallback; };
    static ::System::Void UnregisterInviteReceivedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERINVITERECEIVEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERINVITERECEIVEDCALLBACK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateRecentPlayers = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UpdateRecentPlayers { static constexpr ::std::uintptr_t rva = 0x1DEE7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRecentPlayers"; using Fn = Fn_UpdateRecentPlayers; };
    static ::System::Void UpdateRecentPlayers(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATERECENTPLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATERECENTPLAYERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsDiscordAvailable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsDiscordAvailable { static constexpr ::std::uintptr_t rva = 0x1DEE8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDiscordAvailable"; using Fn = Fn_get_IsDiscordAvailable; };
    static ::System::Boolean get_IsDiscordAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GET_ISDISCORDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GET_ISDISCORDAVAILABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DiscordInit = ::MiHoYo::SDK::PC::OS::HoYoChannelInitResult* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DiscordInit { static constexpr ::std::uintptr_t rva = 0x1DEE8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscordInit"; using Fn = Fn_DiscordInit; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelInitResult* DiscordInit(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDINIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelInitResult* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDINIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DiscordConnect = ::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DiscordConnect { static constexpr ::std::uintptr_t rva = 0x1DEE8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscordConnect"; using Fn = Fn_DiscordConnect; };
    static ::System::Void DiscordConnect(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCONNECT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DiscordConnect_2 = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DiscordConnect_2 { static constexpr ::std::uintptr_t rva = 0x1DEE9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscordConnect"; using Fn = Fn_DiscordConnect_2; };
    static ::System::Void DiscordConnect_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCONNECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCONNECT_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvokeDiscordConnect = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelLoginParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InvokeDiscordConnect { static constexpr ::std::uintptr_t rva = 0x1DEE9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeDiscordConnect"; using Fn = Fn_InvokeDiscordConnect; };
    static ::System::Void InvokeDiscordConnect(::MiHoYo::SDK::PC::OS::HoYoChannelLoginParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_INVOKEDISCORDCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelLoginParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_INVOKEDISCORDCONNECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DiscordAuthToken = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DiscordAuthToken { static constexpr ::std::uintptr_t rva = 0x1DEE9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscordAuthToken"; using Fn = Fn_DiscordAuthToken; };
    static ::System::Void DiscordAuthToken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDAUTHTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDAUTHTOKEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DiscordDisconnect = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DiscordDisconnect { static constexpr ::std::uintptr_t rva = 0x1DEE93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscordDisconnect"; using Fn = Fn_DiscordDisconnect; };
    static ::System::Void DiscordDisconnect(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDDISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDDISCONNECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DiscordSetPresence = ::System::Void (*)(::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DiscordSetPresence { static constexpr ::std::uintptr_t rva = 0x1DEE9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscordSetPresence"; using Fn = Fn_DiscordSetPresence; };
    static ::System::Void DiscordSetPresence(::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDSETPRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDSETPRESENCE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DiscordClearPresence = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DiscordClearPresence { static constexpr ::std::uintptr_t rva = 0x1DEE9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscordClearPresence"; using Fn = Fn_DiscordClearPresence; };
    static ::System::Void DiscordClearPresence(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCLEARPRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCLEARPRESENCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvokeDiscordPresence = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InvokeDiscordPresence { static constexpr ::std::uintptr_t rva = 0x1DEE9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeDiscordPresence"; using Fn = Fn_InvokeDiscordPresence; };
    static ::System::Void InvokeDiscordPresence(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_INVOKEDISCORDPRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_INVOKEDISCORDPRESENCE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DiscordSendInvite = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DiscordSendInvite { static constexpr ::std::uintptr_t rva = 0x1DEE9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscordSendInvite"; using Fn = Fn_DiscordSendInvite; };
    static ::System::Void DiscordSendInvite(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDSENDINVITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDSENDINVITE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DiscordGetFriendList = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DiscordGetFriendList { static constexpr ::std::uintptr_t rva = 0x1DEE9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscordGetFriendList"; using Fn = Fn_DiscordGetFriendList; };
    static ::System::Void DiscordGetFriendList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDGETFRIENDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDGETFRIENDLIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnDiscordAuthStatusChanged = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*, const ::MethodInfo*);
    struct Hook_OnDiscordAuthStatusChanged { static constexpr ::std::uintptr_t rva = 0x1DEE9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDiscordAuthStatusChanged"; using Fn = Fn_OnDiscordAuthStatusChanged; };
    static ::System::Void OnDiscordAuthStatusChanged(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONDISCORDAUTHSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONDISCORDAUTHSTATUSCHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckChannel = ::System::Boolean (*)(::MiHoYo::SDK::SubChannelType, const ::MethodInfo*);
    struct Hook_CheckChannel { static constexpr ::std::uintptr_t rva = 0x1DEDF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckChannel"; using Fn = Fn_CheckChannel; };
    static ::System::Boolean CheckChannel(::MiHoYo::SDK::SubChannelType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::SubChannelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKCHANNEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::PC::OS::HoYoChannel* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DED96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannel* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryCreateStorefrontChannel = ::MiHoYo::SDK::PC::OS::HoYoChannel* (*)(const ::MethodInfo*);
    struct Hook_TryCreateStorefrontChannel { static constexpr ::std::uintptr_t rva = 0x1DEE9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateStorefrontChannel"; using Fn = Fn_TryCreateStorefrontChannel; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannel* TryCreateStorefrontChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_TRYCREATESTOREFRONTCHANNEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_TRYCREATESTOREFRONTCHANNEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetChannelString = ::System::String* (*)(::MiHoYo::SDK::SubChannelType, const ::MethodInfo*);
    struct Hook_GetChannelString { static constexpr ::std::uintptr_t rva = 0x1DEEA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChannelString"; using Fn = Fn_GetChannelString; };
    static ::System::String* GetChannelString(::MiHoYo::SDK::SubChannelType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETCHANNELSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::SubChannelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETCHANNELSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Query = ::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Query { static constexpr ::std::uintptr_t rva = 0x1DEEA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query"; using Fn = Fn_Query; };
    ::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult* Query(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_QUERY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_QUERY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsHandheld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHandheld { static constexpr ::std::uintptr_t rva = 0x1DEEA4B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsHandheld"; using Fn = Fn_IsHandheld; };
    ::System::Boolean IsHandheld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ISHANDHELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ISHANDHELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHandheld() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DEEA4C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_LOGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Login(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_GetUserName_ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserName_ { static constexpr ::std::uintptr_t rva = 0x1DEEA550u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetUserName"; using Fn = Fn_GetUserName_; };
    ::System::String* GetUserName_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserName_() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetUserId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserId { static constexpr ::std::uintptr_t rva = 0x1DEEA560u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetUserId"; using Fn = Fn_GetUserId; };
    ::System::String* GetUserId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserId() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetSandboxId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSandboxId { static constexpr ::std::uintptr_t rva = 0x1DEEA570u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetSandboxId"; using Fn = Fn_GetSandboxId; };
    ::System::String* GetSandboxId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETSANDBOXID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETSANDBOXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetSandboxId() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetAccountCountry = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountCountry { static constexpr ::std::uintptr_t rva = 0x1DEEA580u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetAccountCountry"; using Fn = Fn_GetAccountCountry; };
    ::System::String* GetAccountCountry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACCOUNTCOUNTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACCOUNTCOUNTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAccountCountry() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_LogReport = ::System::Void (*)(void*, ::MiHoYo::SDK::KibanaLogLevel, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogReport { static constexpr ::std::uintptr_t rva = 0x1DEEA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogReport"; using Fn = Fn_LogReport; };
    ::System::Void LogReport(::MiHoYo::SDK::KibanaLogLevel a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_LOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::KibanaLogLevel, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_LOGREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EnsureLoadedRegistered = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnsureLoadedRegistered { static constexpr ::std::uintptr_t rva = 0x1DEEAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureLoadedRegistered"; using Fn = Fn_EnsureLoadedRegistered; };
    static ::System::Void EnsureLoadedRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSURELOADEDREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSURELOADEDREGISTERED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EnsureUnloadedRegistered = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnsureUnloadedRegistered { static constexpr ::std::uintptr_t rva = 0x1DEEAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureUnloadedRegistered"; using Fn = Fn_EnsureUnloadedRegistered; };
    static ::System::Void EnsureUnloadedRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREUNLOADEDREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREUNLOADEDREGISTERED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EnsureAuthStatusChangedRegistered = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnsureAuthStatusChangedRegistered { static constexpr ::std::uintptr_t rva = 0x1DEEAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureAuthStatusChangedRegistered"; using Fn = Fn_EnsureAuthStatusChangedRegistered; };
    static ::System::Void EnsureAuthStatusChangedRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREAUTHSTATUSCHANGEDREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREAUTHSTATUSCHANGEDREGISTERED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnHoYoChannelLoad = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelLoadedResult*, const ::MethodInfo*);
    struct Hook_OnHoYoChannelLoad { static constexpr ::std::uintptr_t rva = 0x1DEEB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoChannelLoad"; using Fn = Fn_OnHoYoChannelLoad; };
    static ::System::Void OnHoYoChannelLoad(::MiHoYo::SDK::PC::OS::HoYoChannelLoadedResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONHOYOCHANNELLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelLoadedResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONHOYOCHANNELLOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnHoYoChannelUnload = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelUnloadedResult*, const ::MethodInfo*);
    struct Hook_OnHoYoChannelUnload { static constexpr ::std::uintptr_t rva = 0x1DEEB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoChannelUnload"; using Fn = Fn_OnHoYoChannelUnload; };
    static ::System::Void OnHoYoChannelUnload(::MiHoYo::SDK::PC::OS::HoYoChannelUnloadedResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONHOYOCHANNELUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelUnloadedResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONHOYOCHANNELUNLOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AuthCallback = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*, const ::MethodInfo*);
    struct Hook_AuthCallback { static constexpr ::std::uintptr_t rva = 0x1DEEB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AuthCallback"; using Fn = Fn_AuthCallback; };
    static ::System::Void AuthCallback(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_AUTHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_AUTHCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnAuthStatusChanged = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*, const ::MethodInfo*);
    struct Hook_OnAuthStatusChanged { static constexpr ::std::uintptr_t rva = 0x1DEEB4F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnAuthStatusChanged"; using Fn = Fn_OnAuthStatusChanged; };
    ::System::Void OnAuthStatusChanged(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONAUTHSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONAUTHSTATUSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAuthStatusChanged(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_ShowVirtualKeyboard_2 = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryInputScope, const ::MethodInfo*);
    struct Hook_ShowVirtualKeyboard_2 { static constexpr ::std::uintptr_t rva = 0x1DEEB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowVirtualKeyboard"; using Fn = Fn_ShowVirtualKeyboard_2; };
    static ::System::Void ShowVirtualKeyboard_2(::Il2CppObject* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Int32 a5, ::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryInputScope a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWVIRTUALKEYBOARD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryInputScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWVIRTUALKEYBOARD_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IsInitError = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsInitError { static constexpr ::std::uintptr_t rva = 0x1DEEB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInitError"; using Fn = Fn_IsInitError; };
    static ::System::Boolean IsInitError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ISINITERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ISINITERROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0x1DEEC560u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnApplicationQuit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1DEEC570u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNEL_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNEL_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannel) == 0x10, "HoYoChannel size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
