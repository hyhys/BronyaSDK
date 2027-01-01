#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLEDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFDE90)

namespace MiHoYo::SDK {
namespace offsets {
struct ConsoleDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7637u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_TryGetAuthCode = 0x102D0u;
    static constexpr ::std::uint32_t kStatic_HasJoinSession = 0x102D8u;
    static constexpr ::std::uint32_t kStatic_ShowProfileCard = 0x102E0u;
    static constexpr ::std::uint32_t kStatic_ShowMessageDialog = 0x102E8u;
    static constexpr ::std::uint32_t kStatic_OnConsoleLogout = 0x102F0u;
    static constexpr ::std::uint32_t kStatic_DiscordUpdateToken = 0x102F8u;
    static constexpr ::std::uint32_t kStatic_GetLeaderboards = 0x10300u;
    static constexpr ::std::uint32_t kStatic_DiscordCloseAuthorizeDeviceScreen = 0x10308u;
    static constexpr ::std::uint32_t kStatic_ShowErrorDialog = 0x10310u;
    static constexpr ::std::uint32_t kStatic_GetPsStoreProducts = 0x10318u;
    static constexpr ::std::uint32_t kStatic_CreateMatch = 0x10320u;
    static constexpr ::std::uint32_t kStatic_UnregisterFriendListUpdateCallback = 0x10328u;
    static constexpr ::std::uint32_t kStatic_PlayGoSetLanguageMask = 0x10330u;
    static constexpr ::std::uint32_t kStatic_DLCGetAllDLCInfo = 0x10338u;
    static constexpr ::std::uint32_t kStatic_DiscordOpenAuthorizeDeviceScreen = 0x10340u;
    static constexpr ::std::uint32_t kStatic_AchievementDestory = 0x10348u;
    static constexpr ::std::uint32_t kStatic_GetCurrentSessionId = 0x10350u;
    static constexpr ::std::uint32_t kStatic_AchievementInit = 0x10358u;
    static constexpr ::std::uint32_t kStatic_TryBeginFreeCommunication = 0x10360u;
    static constexpr ::std::uint32_t kStatic_DiscordUpdateRichPresence = 0x10368u;
    static constexpr ::std::uint32_t kStatic_DiscordClearRichPresence = 0x10370u;
    static constexpr ::std::uint32_t kStatic_JoinMatch = 0x10378u;
    static constexpr ::std::uint32_t kStatic_UnregisterReceiveInvite = 0x10380u;
    static constexpr ::std::uint32_t kStatic_GetUserCollectionsId = 0x10388u;
    static constexpr ::std::uint32_t kStatic_UpdateStatistics = 0x10390u;
    static constexpr ::std::uint32_t kStatic_GetUserProfile = 0x10398u;
    static constexpr ::std::uint32_t kStatic_RegisterFriendListUpdateCallback = 0x103A0u;
    static constexpr ::std::uint32_t kStatic_DiscordIsSupported = 0x103A8u;
    static constexpr ::std::uint32_t kStatic_OpenURLWithCookies = 0x103B0u;
    static constexpr ::std::uint32_t kStatic_PlayGoGetChunkInfo = 0x103B8u;
    static constexpr ::std::uint32_t kStatic_SendFriendInvitation = 0x103C0u;
    static constexpr ::std::uint32_t kStatic_ReportMatchResults = 0x103C8u;
    static constexpr ::std::uint32_t kStatic_SendSessionInvite = 0x103D0u;
    static constexpr ::std::uint32_t kStatic_TryGetKidToken = 0x103D8u;
    static constexpr ::std::uint32_t kStatic_OpenCommerceCheckoutDialog = 0x103E0u;
    static constexpr ::std::uint32_t kStatic_DiscordEnsureClient = 0x103E8u;
    static constexpr ::std::uint32_t kStatic_DLCGetDownloadProgress = 0x103F0u;
    static constexpr ::std::uint32_t kStatic_SessionDestory = 0x103F8u;
    static constexpr ::std::uint32_t kStatic_GetAchievements = 0x10400u;
    static constexpr ::std::uint32_t kStatic_IsFreeCommunicationAvailable = 0x10408u;
    static constexpr ::std::uint32_t kStatic_OpenURL = 0x10410u;
    static constexpr ::std::uint32_t kStatic_LeaveMatch = 0x10418u;
    static constexpr ::std::uint32_t kStatic_ShowSessionInvite = 0x10420u;
    static constexpr ::std::uint32_t kStatic_DiscordSetAuthorizeDeviceScreenClosedCallback = 0x10428u;
    static constexpr ::std::uint32_t kStatic_CheckPsStoreIsEmpty = 0x10430u;
    static constexpr ::std::uint32_t kStatic_DLCContentOpen = 0x10438u;
    static constexpr ::std::uint32_t kStatic_PlayGoInitialize = 0x10440u;
    static constexpr ::std::uint32_t kStatic_PlayGoGetChunkProgressSize = 0x10448u;
    static constexpr ::std::uint32_t kStatic_PlayGoGetChunkTotalSize = 0x10450u;
    static constexpr ::std::uint32_t kStatic_GetSandboxId = 0x10458u;
    static constexpr ::std::uint32_t kStatic_GetFriendList = 0x10460u;
    static constexpr ::std::uint32_t kStatic_TryGetCXToken = 0x10468u;
    static constexpr ::std::uint32_t kStatic_UnregisterBlockListUpdateCallback = 0x10470u;
    static constexpr ::std::uint32_t kStatic_PlayGoGetChunkLocus = 0x10478u;
    static constexpr ::std::uint32_t kStatic_GetCheckPermission = 0x10480u;
    static constexpr ::std::uint32_t kStatic_JoinSession = 0x10488u;
    static constexpr ::std::uint32_t kStatic_DiscordConnect = 0x10490u;
    static constexpr ::std::uint32_t kStatic_CreateSession = 0x10498u;
    static constexpr ::std::uint32_t kStatic_DiscordGetStatus = 0x104A0u;
    static constexpr ::std::uint32_t kStatic_UpdateMatchStatus = 0x104A8u;
    static constexpr ::std::uint32_t kStatic_DLCInitialize = 0x104B0u;
    static constexpr ::std::uint32_t kStatic_ResolvePrivilege = 0x104B8u;
    static constexpr ::std::uint32_t kStatic_DiscordShutdown = 0x104C0u;
    static constexpr ::std::uint32_t kStatic_SessionInit = 0x104C8u;
    static constexpr ::std::uint32_t kStatic_GetPlayerSessionInfo = 0x104D0u;
    static constexpr ::std::uint32_t kStatic_UpdateMatchDetail = 0x104D8u;
    static constexpr ::std::uint32_t kStatic_GetStatistics = 0x104E0u;
    static constexpr ::std::uint32_t kStatic_DiscordGetCurrentUserInfo = 0x104E8u;
    static constexpr ::std::uint32_t kStatic_DialogOpenPlayGoDialog = 0x104F0u;
    static constexpr ::std::uint32_t kStatic_RegisterFriendInvitationNotify = 0x104F8u;
    static constexpr ::std::uint32_t kStatic_RegisterBlockListUpdateCallback = 0x10500u;
    static constexpr ::std::uint32_t kStatic_PlayGoFinalize = 0x10508u;
    static constexpr ::std::uint32_t kStatic_GetOnlineId = 0x10510u;
    static constexpr ::std::uint32_t kStatic_GetMatchDetail = 0x10518u;
    static constexpr ::std::uint32_t kStatic_UpdateAchievement = 0x10520u;
    static constexpr ::std::uint32_t kStatic_GetSessionLeaderAccountId = 0x10528u;
    static constexpr ::std::uint32_t kStatic_DiscordSetTokenExpirationCallback = 0x10530u;
    static constexpr ::std::uint32_t kStatic_ShowTextEntry = 0x10538u;
    static constexpr ::std::uint32_t kStatic_UpdateRecentPlayers = 0x10540u;
    static constexpr ::std::uint32_t kStatic_CheckPrivilege = 0x10548u;
    static constexpr ::std::uint32_t kStatic_GetAccountId = 0x10550u;
    static constexpr ::std::uint32_t kStatic_GetBlockList = 0x10558u;
    static constexpr ::std::uint32_t kStatic_DLCContentClose = 0x10560u;
    static constexpr ::std::uint32_t kStatic_DiscordUpdateRichPresenceFull = 0x10568u;
    static constexpr ::std::uint32_t kStatic_ShowFriendInvitation = 0x10570u;
    static constexpr ::std::uint32_t kStatic_GetAccountToken = 0x10578u;
    static constexpr ::std::uint32_t kStatic_DLCEnqueueDownload = 0x10580u;
    static constexpr ::std::uint32_t kStatic_DiscordDisconnect = 0x10588u;
    static constexpr ::std::uint32_t kStatic_GetActivities = 0x10590u;
    static constexpr ::std::uint32_t kStatic_CXUserSignIn = 0x10598u;
    static constexpr ::std::uint32_t kStatic_SetSession = 0x105A0u;
    static constexpr ::std::uint32_t kStatic_LeaveSession = 0x105A8u;
    static constexpr ::std::uint32_t kStatic_DLCGetMountPoint = 0x105B0u;
    static constexpr ::std::uint32_t kStatic_GetAccountCountry = 0x105B8u;
    static constexpr ::std::uint32_t kStatic_CXOpenCommerceCheckoutDialog = 0x105C0u;
    static constexpr ::std::uint32_t kStatic_OnConsoleSwitchRole = 0x105C8u;
    static constexpr ::std::uint32_t kStatic_DLCGetDLCInfo = 0x105D0u;
    static constexpr ::std::uint32_t kStatic_EndFreeCommunication = 0x105D8u;
    static constexpr ::std::uint32_t kStatic_DiscordIsAccountLinkingSupported = 0x105E0u;
    static constexpr ::std::uint32_t kStatic_RegisterReceiveInvite = 0x105E8u;
    static constexpr ::std::uint32_t kStatic_DiscordSetStatusChangedCallback = 0x105F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDFDE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleDelegate_TypeDefinitionIndex = 7637u;
#pragma pack(push, 1)
class ConsoleDelegate : public ::Il2CppObject {
public:
    using OpenURLDelegate = ::MiHoYo::SDK::ConsoleDelegate__OpenURLDelegate;
    using StoreIsEmptyCallback = ::MiHoYo::SDK::ConsoleDelegate__StoreIsEmptyCallback;
    using CheckPsStoreIsEmptyDelegate = ::MiHoYo::SDK::ConsoleDelegate__CheckPsStoreIsEmptyDelegate;
    using GetAccountCountryDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetAccountCountryDelegate;
    using GetAccountIdDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetAccountIdDelegate;
    using GetOnlineIdDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetOnlineIdDelegate;
    using GetUserProfileDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetUserProfileDelegate;
    using CheckPrivilegeDelegate = ::MiHoYo::SDK::ConsoleDelegate__CheckPrivilegeDelegate;
    using ResolvePrivilegeDelegate = ::MiHoYo::SDK::ConsoleDelegate__ResolvePrivilegeDelegate;
    using FriendListDelegate = ::MiHoYo::SDK::ConsoleDelegate__FriendListDelegate;
    using FriendUpdateDelegate = ::MiHoYo::SDK::ConsoleDelegate__FriendUpdateDelegate;
    using SessionInitDelegate = ::MiHoYo::SDK::ConsoleDelegate__SessionInitDelegate;
    using SessionDestoryDelegate = ::MiHoYo::SDK::ConsoleDelegate__SessionDestoryDelegate;
    using CreateSessionDelegate = ::MiHoYo::SDK::ConsoleDelegate__CreateSessionDelegate;
    using SetSessionDelegate = ::MiHoYo::SDK::ConsoleDelegate__SetSessionDelegate;
    using HasJoinSessionDelegate = ::MiHoYo::SDK::ConsoleDelegate__HasJoinSessionDelegate;
    using LeaveSessionDelegate = ::MiHoYo::SDK::ConsoleDelegate__LeaveSessionDelegate;
    using JoinSessionDelegate = ::MiHoYo::SDK::ConsoleDelegate__JoinSessionDelegate;
    using ShowSessionInviteDelegate = ::MiHoYo::SDK::ConsoleDelegate__ShowSessionInviteDelegate;
    using SendSessionInviteDelegate = ::MiHoYo::SDK::ConsoleDelegate__SendSessionInviteDelegate;
    using UpdateRecentPlayersDelegate = ::MiHoYo::SDK::ConsoleDelegate__UpdateRecentPlayersDelegate;
    using GetActivitiesDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetActivitiesDelegate;
    using RegisterReceiveInviteDelegate = ::MiHoYo::SDK::ConsoleDelegate__RegisterReceiveInviteDelegate;
    using UnregisterReceiveInviteDelegate = ::MiHoYo::SDK::ConsoleDelegate__UnregisterReceiveInviteDelegate;
    using AchievementInitDelegate = ::MiHoYo::SDK::ConsoleDelegate__AchievementInitDelegate;
    using AchievementDestoryDelegate = ::MiHoYo::SDK::ConsoleDelegate__AchievementDestoryDelegate;
    using UpdateAchievementDelegate = ::MiHoYo::SDK::ConsoleDelegate__UpdateAchievementDelegate;
    using GetAchievementsDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetAchievementsDelegate;
    using ShowMessageDialogDelegate = ::MiHoYo::SDK::ConsoleDelegate__ShowMessageDialogDelegate;
    using ShowErrorDialogDelegate = ::MiHoYo::SDK::ConsoleDelegate__ShowErrorDialogDelegate;
    using AuthCodeCallback = ::MiHoYo::SDK::ConsoleDelegate__AuthCodeCallback;
    using TryGetAuthCodeDelegate = ::MiHoYo::SDK::ConsoleDelegate__TryGetAuthCodeDelegate;
    using ProductsCallback = ::MiHoYo::SDK::ConsoleDelegate__ProductsCallback;
    using GetPsStoreProductsDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetPsStoreProductsDelegate;
    using CommerceCheckoutCallback = ::MiHoYo::SDK::ConsoleDelegate__CommerceCheckoutCallback;
    using OpenCommerceCheckoutDialogDelegate = ::MiHoYo::SDK::ConsoleDelegate__OpenCommerceCheckoutDialogDelegate;
    using ImeDialogCloseCallback = ::MiHoYo::SDK::ConsoleDelegate__ImeDialogCloseCallback;
    using ImeDialogCompleteCallback = ::MiHoYo::SDK::ConsoleDelegate__ImeDialogCompleteCallback;
    using ShowTextEntryDelegate = ::MiHoYo::SDK::ConsoleDelegate__ShowTextEntryDelegate;
    using GetCurrentSessionIdDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetCurrentSessionIdDelegate;
    using GetSessionLeaderAccountIdDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetSessionLeaderAccountIdDelegate;
    using GetPlayerSessionInfoDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetPlayerSessionInfoDelegate;
    using CreateMatchDelegate = ::MiHoYo::SDK::ConsoleDelegate__CreateMatchDelegate;
    using GetMatchDetailDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetMatchDetailDelegate;
    using UpdateMatchDetailDelegate = ::MiHoYo::SDK::ConsoleDelegate__UpdateMatchDetailDelegate;
    using UpdateMatchStatusDelegate = ::MiHoYo::SDK::ConsoleDelegate__UpdateMatchStatusDelegate;
    using JoinMatchDelegate = ::MiHoYo::SDK::ConsoleDelegate__JoinMatchDelegate;
    using LeaveMatchDelegate = ::MiHoYo::SDK::ConsoleDelegate__LeaveMatchDelegate;
    using ReportMatchResultsDelegate = ::MiHoYo::SDK::ConsoleDelegate__ReportMatchResultsDelegate;
    using OpenURLWithCookiesDelegate = ::MiHoYo::SDK::ConsoleDelegate__OpenURLWithCookiesDelegate;
    using PlayGoInitializeDelegate = ::MiHoYo::SDK::ConsoleDelegate__PlayGoInitializeDelegate;
    using PlayGoFinalizeDelegate = ::MiHoYo::SDK::ConsoleDelegate__PlayGoFinalizeDelegate;
    using PlayGoGetChunkInfoDelegate = ::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkInfoDelegate;
    using PlayGoGetChunkLocusDelegate = ::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkLocusDelegate;
    using PlayGoGetChunkTotalSizeDelegate = ::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkTotalSizeDelegate;
    using PlayGoGetChunkProgressSizeDelegate = ::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkProgressSizeDelegate;
    using DialogOpenPlayGoDialogDelegate = ::MiHoYo::SDK::ConsoleDelegate__DialogOpenPlayGoDialogDelegate;
    using PlayGoSetLanguageMaskDelegate = ::MiHoYo::SDK::ConsoleDelegate__PlayGoSetLanguageMaskDelegate;
    using DLCInitializeDelegate = ::MiHoYo::SDK::ConsoleDelegate__DLCInitializeDelegate;
    using DLCGetAllDLCInfoDelegate = ::MiHoYo::SDK::ConsoleDelegate__DLCGetAllDLCInfoDelegate;
    using DLCGetDLCInfoDelegate = ::MiHoYo::SDK::ConsoleDelegate__DLCGetDLCInfoDelegate;
    using DLCEnqueueDownloadDelegate = ::MiHoYo::SDK::ConsoleDelegate__DLCEnqueueDownloadDelegate;
    using DLCGetDownloadProgressDelegate = ::MiHoYo::SDK::ConsoleDelegate__DLCGetDownloadProgressDelegate;
    using DLCContentOpenDelegate = ::MiHoYo::SDK::ConsoleDelegate__DLCContentOpenDelegate;
    using DLCContentCloseDelegate = ::MiHoYo::SDK::ConsoleDelegate__DLCContentCloseDelegate;
    using DLCGetMountPointDelegate = ::MiHoYo::SDK::ConsoleDelegate__DLCGetMountPointDelegate;
    using GetSandboxIdDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetSandboxIdDelegate;
    using GetCXTokenCallback = ::MiHoYo::SDK::ConsoleDelegate__GetCXTokenCallback;
    using TryGetCXTokenDelegate = ::MiHoYo::SDK::ConsoleDelegate__TryGetCXTokenDelegate;
    using CXUserSignInDelegate = ::MiHoYo::SDK::ConsoleDelegate__CXUserSignInDelegate;
    using GetUserCollectionsIdCallback = ::MiHoYo::SDK::ConsoleDelegate__GetUserCollectionsIdCallback;
    using GetUserCollectionsIdDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetUserCollectionsIdDelegate;
    using CXOpenCommerceCheckoutDialogDelegate = ::MiHoYo::SDK::ConsoleDelegate__CXOpenCommerceCheckoutDialogDelegate;
    using ShowProfileCardDelegate = ::MiHoYo::SDK::ConsoleDelegate__ShowProfileCardDelegate;
    using UpdateStatisticsDelegate = ::MiHoYo::SDK::ConsoleDelegate__UpdateStatisticsDelegate;
    using GetLeaderboardsDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetLeaderboardsDelegate;
    using GetStatisticsDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetStatisticsDelegate;
    using GetCheckPermissionDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetCheckPermissionDelegate;
    using GetKidTokenCallback = ::MiHoYo::SDK::ConsoleDelegate__GetKidTokenCallback;
    using TryGetKidTokenDelegate = ::MiHoYo::SDK::ConsoleDelegate__TryGetKidTokenDelegate;
    using OnFriendInvitationNotifyCallback = ::MiHoYo::SDK::ConsoleDelegate__OnFriendInvitationNotifyCallback;
    using RegisterFriendInvitationNotifyDelegate = ::MiHoYo::SDK::ConsoleDelegate__RegisterFriendInvitationNotifyDelegate;
    using ShowFriendInvitationDelegate = ::MiHoYo::SDK::ConsoleDelegate__ShowFriendInvitationDelegate;
    using SendFriendInvitationDelegate = ::MiHoYo::SDK::ConsoleDelegate__SendFriendInvitationDelegate;
    using IsFreeCommunicationAvailableDelegate = ::MiHoYo::SDK::ConsoleDelegate__IsFreeCommunicationAvailableDelegate;
    using TryBeginFreeCommunicationDelegate = ::MiHoYo::SDK::ConsoleDelegate__TryBeginFreeCommunicationDelegate;
    using EndFreeCommunicationDelegate = ::MiHoYo::SDK::ConsoleDelegate__EndFreeCommunicationDelegate;
    using GetAccountTokenDelegate = ::MiHoYo::SDK::ConsoleDelegate__GetAccountTokenDelegate;
    using OnFriendListUpdateCallback = ::MiHoYo::SDK::ConsoleDelegate__OnFriendListUpdateCallback;
    using OnConsoleLogoutDelegate = ::MiHoYo::SDK::ConsoleDelegate__OnConsoleLogoutDelegate;
    using OnConsoleSwitchRoleDelegate = ::MiHoYo::SDK::ConsoleDelegate__OnConsoleSwitchRoleDelegate;
    using DiscordOpenAuthorizeDeviceScreenDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordOpenAuthorizeDeviceScreenDelegate;
    using DiscordEnsureClientDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordEnsureClientDelegate;
    using DiscordCloseAuthorizeDeviceScreenDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordCloseAuthorizeDeviceScreenDelegate;
    using DiscordSetAuthorizeDeviceScreenClosedCallbackDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordSetAuthorizeDeviceScreenClosedCallbackDelegate;
    using DiscordUpdateTokenDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordUpdateTokenDelegate;
    using DiscordConnectDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordConnectDelegate;
    using DiscordDisconnectDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordDisconnectDelegate;
    using DiscordGetStatusDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordGetStatusDelegate;
    using DiscordStatusChangedHandler = ::MiHoYo::SDK::ConsoleDelegate__DiscordStatusChangedHandler;
    using DiscordSetStatusChangedCallbackDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordSetStatusChangedCallbackDelegate;
    using DiscordSetTokenExpirationCallbackDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordSetTokenExpirationCallbackDelegate;
    using DiscordUpdateRichPresenceDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordUpdateRichPresenceDelegate;
    using DiscordUpdateRichPresenceFullDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordUpdateRichPresenceFullDelegate;
    using DiscordClearRichPresenceDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordClearRichPresenceDelegate;
    using DiscordUserInfoData = ::MiHoYo::SDK::ConsoleDelegate__DiscordUserInfoData;
    using DiscordGetCurrentUserInfoDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordGetCurrentUserInfoDelegate;
    using DiscordIsSupportedDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordIsSupportedDelegate;
    using DiscordIsAccountLinkingSupportedDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordIsAccountLinkingSupportedDelegate;
    using DiscordShutdownDelegate = ::MiHoYo::SDK::ConsoleDelegate__DiscordShutdownDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__TryGetAuthCodeDelegate** StaticGet_TryGetAuthCode() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__TryGetAuthCodeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x102D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__HasJoinSessionDelegate** StaticGet_HasJoinSession() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__HasJoinSessionDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x102D8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__ShowProfileCardDelegate** StaticGet_ShowProfileCard() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__ShowProfileCardDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x102E0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__ShowMessageDialogDelegate** StaticGet_ShowMessageDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__ShowMessageDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x102E8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__OnConsoleLogoutDelegate** StaticGet_OnConsoleLogout() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__OnConsoleLogoutDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x102F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordUpdateTokenDelegate** StaticGet_DiscordUpdateToken() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordUpdateTokenDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x102F8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetLeaderboardsDelegate** StaticGet_GetLeaderboards() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetLeaderboardsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10300u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordCloseAuthorizeDeviceScreenDelegate** StaticGet_DiscordCloseAuthorizeDeviceScreen() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordCloseAuthorizeDeviceScreenDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10308u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__ShowMessageDialogDelegate** StaticGet_ShowErrorDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__ShowMessageDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10310u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetPsStoreProductsDelegate** StaticGet_GetPsStoreProducts() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetPsStoreProductsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10318u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__CreateMatchDelegate** StaticGet_CreateMatch() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__CreateMatchDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10320u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__FriendUpdateDelegate** StaticGet_UnregisterFriendListUpdateCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__FriendUpdateDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10328u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__PlayGoSetLanguageMaskDelegate** StaticGet_PlayGoSetLanguageMask() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__PlayGoSetLanguageMaskDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10330u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DLCGetAllDLCInfoDelegate** StaticGet_DLCGetAllDLCInfo() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DLCGetAllDLCInfoDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10338u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordOpenAuthorizeDeviceScreenDelegate** StaticGet_DiscordOpenAuthorizeDeviceScreen() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordOpenAuthorizeDeviceScreenDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10340u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__AchievementDestoryDelegate** StaticGet_AchievementDestory() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__AchievementDestoryDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10348u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetCurrentSessionIdDelegate** StaticGet_GetCurrentSessionId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetCurrentSessionIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10350u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__AchievementInitDelegate** StaticGet_AchievementInit() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__AchievementInitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10358u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__TryBeginFreeCommunicationDelegate** StaticGet_TryBeginFreeCommunication() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__TryBeginFreeCommunicationDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10360u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordUpdateRichPresenceDelegate** StaticGet_DiscordUpdateRichPresence() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordUpdateRichPresenceDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10368u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordClearRichPresenceDelegate** StaticGet_DiscordClearRichPresence() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordClearRichPresenceDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10370u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__JoinMatchDelegate** StaticGet_JoinMatch() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__JoinMatchDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10378u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__UnregisterReceiveInviteDelegate** StaticGet_UnregisterReceiveInvite() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__UnregisterReceiveInviteDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10380u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetUserCollectionsIdDelegate** StaticGet_GetUserCollectionsId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetUserCollectionsIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10388u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__UpdateStatisticsDelegate** StaticGet_UpdateStatistics() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__UpdateStatisticsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10390u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetUserProfileDelegate** StaticGet_GetUserProfile() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetUserProfileDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10398u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__FriendListDelegate** StaticGet_RegisterFriendListUpdateCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__FriendListDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordIsSupportedDelegate** StaticGet_DiscordIsSupported() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordIsSupportedDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__OpenURLWithCookiesDelegate** StaticGet_OpenURLWithCookies() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__OpenURLWithCookiesDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkInfoDelegate** StaticGet_PlayGoGetChunkInfo() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkInfoDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103B8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__SendFriendInvitationDelegate** StaticGet_SendFriendInvitation() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__SendFriendInvitationDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103C0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__ReportMatchResultsDelegate** StaticGet_ReportMatchResults() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__ReportMatchResultsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103C8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__SendSessionInviteDelegate** StaticGet_SendSessionInvite() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__SendSessionInviteDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__TryGetKidTokenDelegate** StaticGet_TryGetKidToken() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__TryGetKidTokenDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103D8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__OpenCommerceCheckoutDialogDelegate** StaticGet_OpenCommerceCheckoutDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__OpenCommerceCheckoutDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103E0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordEnsureClientDelegate** StaticGet_DiscordEnsureClient() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordEnsureClientDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103E8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DLCGetDownloadProgressDelegate** StaticGet_DLCGetDownloadProgress() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DLCGetDownloadProgressDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__SessionDestoryDelegate** StaticGet_SessionDestory() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__SessionDestoryDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x103F8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetAchievementsDelegate** StaticGet_GetAchievements() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetAchievementsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10400u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__IsFreeCommunicationAvailableDelegate** StaticGet_IsFreeCommunicationAvailable() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__IsFreeCommunicationAvailableDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10408u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__OpenURLDelegate** StaticGet_OpenURL() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__OpenURLDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10410u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__LeaveMatchDelegate** StaticGet_LeaveMatch() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__LeaveMatchDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10418u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__ShowSessionInviteDelegate** StaticGet_ShowSessionInvite() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__ShowSessionInviteDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10420u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordSetAuthorizeDeviceScreenClosedCallbackDelegate** StaticGet_DiscordSetAuthorizeDeviceScreenClosedCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordSetAuthorizeDeviceScreenClosedCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10428u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__CheckPsStoreIsEmptyDelegate** StaticGet_CheckPsStoreIsEmpty() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__CheckPsStoreIsEmptyDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10430u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DLCContentOpenDelegate** StaticGet_DLCContentOpen() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DLCContentOpenDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10438u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__PlayGoInitializeDelegate** StaticGet_PlayGoInitialize() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__PlayGoInitializeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10440u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkProgressSizeDelegate** StaticGet_PlayGoGetChunkProgressSize() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkProgressSizeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10448u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkTotalSizeDelegate** StaticGet_PlayGoGetChunkTotalSize() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkTotalSizeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10450u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetSandboxIdDelegate** StaticGet_GetSandboxId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetSandboxIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10458u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__FriendListDelegate** StaticGet_GetFriendList() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__FriendListDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10460u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__TryGetCXTokenDelegate** StaticGet_TryGetCXToken() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__TryGetCXTokenDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10468u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__FriendUpdateDelegate** StaticGet_UnregisterBlockListUpdateCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__FriendUpdateDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10470u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkLocusDelegate** StaticGet_PlayGoGetChunkLocus() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__PlayGoGetChunkLocusDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10478u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetCheckPermissionDelegate** StaticGet_GetCheckPermission() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetCheckPermissionDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10480u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__JoinSessionDelegate** StaticGet_JoinSession() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__JoinSessionDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10488u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordConnectDelegate** StaticGet_DiscordConnect() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordConnectDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10490u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__CreateSessionDelegate** StaticGet_CreateSession() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__CreateSessionDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10498u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordGetStatusDelegate** StaticGet_DiscordGetStatus() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordGetStatusDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__UpdateMatchStatusDelegate** StaticGet_UpdateMatchStatus() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__UpdateMatchStatusDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DLCInitializeDelegate** StaticGet_DLCInitialize() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DLCInitializeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__ResolvePrivilegeDelegate** StaticGet_ResolvePrivilege() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__ResolvePrivilegeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104B8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordShutdownDelegate** StaticGet_DiscordShutdown() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordShutdownDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104C0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__SessionInitDelegate** StaticGet_SessionInit() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__SessionInitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104C8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetPlayerSessionInfoDelegate** StaticGet_GetPlayerSessionInfo() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetPlayerSessionInfoDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__UpdateMatchDetailDelegate** StaticGet_UpdateMatchDetail() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__UpdateMatchDetailDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104D8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetStatisticsDelegate** StaticGet_GetStatistics() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetStatisticsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104E0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordGetCurrentUserInfoDelegate** StaticGet_DiscordGetCurrentUserInfo() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordGetCurrentUserInfoDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104E8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DialogOpenPlayGoDialogDelegate** StaticGet_DialogOpenPlayGoDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DialogOpenPlayGoDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__RegisterFriendInvitationNotifyDelegate** StaticGet_RegisterFriendInvitationNotify() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__RegisterFriendInvitationNotifyDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x104F8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__FriendListDelegate** StaticGet_RegisterBlockListUpdateCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__FriendListDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10500u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__PlayGoFinalizeDelegate** StaticGet_PlayGoFinalize() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__PlayGoFinalizeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10508u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetOnlineIdDelegate** StaticGet_GetOnlineId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetOnlineIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10510u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetMatchDetailDelegate** StaticGet_GetMatchDetail() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetMatchDetailDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10518u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__UpdateAchievementDelegate** StaticGet_UpdateAchievement() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__UpdateAchievementDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10520u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetSessionLeaderAccountIdDelegate** StaticGet_GetSessionLeaderAccountId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetSessionLeaderAccountIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10528u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordSetTokenExpirationCallbackDelegate** StaticGet_DiscordSetTokenExpirationCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordSetTokenExpirationCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10530u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__ShowTextEntryDelegate** StaticGet_ShowTextEntry() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__ShowTextEntryDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10538u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__UpdateRecentPlayersDelegate** StaticGet_UpdateRecentPlayers() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__UpdateRecentPlayersDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10540u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__CheckPrivilegeDelegate** StaticGet_CheckPrivilege() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__CheckPrivilegeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10548u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetAccountIdDelegate** StaticGet_GetAccountId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetAccountIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10550u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__FriendListDelegate** StaticGet_GetBlockList() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__FriendListDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10558u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DLCContentCloseDelegate** StaticGet_DLCContentClose() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DLCContentCloseDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10560u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordUpdateRichPresenceFullDelegate** StaticGet_DiscordUpdateRichPresenceFull() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordUpdateRichPresenceFullDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10568u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__ShowFriendInvitationDelegate** StaticGet_ShowFriendInvitation() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__ShowFriendInvitationDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10570u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetAccountTokenDelegate** StaticGet_GetAccountToken() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetAccountTokenDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10578u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DLCEnqueueDownloadDelegate** StaticGet_DLCEnqueueDownload() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DLCEnqueueDownloadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10580u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordDisconnectDelegate** StaticGet_DiscordDisconnect() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordDisconnectDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10588u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetActivitiesDelegate** StaticGet_GetActivities() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetActivitiesDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10590u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__CXUserSignInDelegate** StaticGet_CXUserSignIn() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__CXUserSignInDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x10598u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__SetSessionDelegate** StaticGet_SetSession() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__SetSessionDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x105A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__LeaveSessionDelegate** StaticGet_LeaveSession() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__LeaveSessionDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x105A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DLCGetMountPointDelegate** StaticGet_DLCGetMountPoint() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DLCGetMountPointDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x105B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__GetAccountCountryDelegate** StaticGet_GetAccountCountry() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__GetAccountCountryDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x105B8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__CXOpenCommerceCheckoutDialogDelegate** StaticGet_CXOpenCommerceCheckoutDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__CXOpenCommerceCheckoutDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x105C0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__OnConsoleSwitchRoleDelegate** StaticGet_OnConsoleSwitchRole() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__OnConsoleSwitchRoleDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x105C8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DLCGetDLCInfoDelegate** StaticGet_DLCGetDLCInfo() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DLCGetDLCInfoDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x105D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__EndFreeCommunicationDelegate** StaticGet_EndFreeCommunication() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__EndFreeCommunicationDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x105D8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordIsAccountLinkingSupportedDelegate** StaticGet_DiscordIsAccountLinkingSupported() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordIsAccountLinkingSupportedDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x105E0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__RegisterReceiveInviteDelegate** StaticGet_RegisterReceiveInvite() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__RegisterReceiveInviteDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x105E8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConsoleDelegate__DiscordSetStatusChangedCallbackDelegate** StaticGet_DiscordSetStatusChangedCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordSetStatusChangedCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDelegate_TypeDefinitionIndex, 0x105F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDFDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleDelegate) == 0x10, "ConsoleDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
