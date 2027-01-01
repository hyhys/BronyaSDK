#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoPassSDK__LoginType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/lo/LoginMethod.h"

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE17270)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE2E8B0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GET_HOYOPASSENABLED_OFFSET UNITYSDK_OFFSET(0x1DE170F0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GET_ISNEWREGISTER_OFFSET UNITYSDK_OFFSET(0x1DE171A0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GET_ACCOUNTRSAPUBKEY_OFFSET UNITYSDK_OFFSET(0x1DE171B0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x1DE17A10)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE17C90)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREGIONSWITCHSTATUSHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE17EF0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREGIONSWITCHSTATUS_OFFSET UNITYSDK_OFFSET(0x1DE17F40)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1DE18080)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_UPDATELANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DE1A680)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_UPDATEDEVICEFP_OFFSET UNITYSDK_OFFSET(0x1DE1A990)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_UPDATECONFIG_OFFSET UNITYSDK_OFFSET(0x1DE1A770)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DE1AAD0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DE1B6F0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGOUTWITHCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DE1BA40)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYAUTHTICKET_OFFSET UNITYSDK_OFFSET(0x1DE1BF40)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYGAMETOKEN_OFFSET UNITYSDK_OFFSET(0x1DE1C390)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_REFRESHCURRENTACCOUNTINFO_OFFSET UNITYSDK_OFFSET(0x1DE1C5A0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_OPENURLWITHLOGINSTATUS_OFFSET UNITYSDK_OFFSET(0x1DE1C720)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EXTRACTCROSSLOGINQUERIES_OFFSET UNITYSDK_OFFSET(0x1DE1C960)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETCROSSTOKENURLWITHLOGINSTATUS_OFFSET UNITYSDK_OFFSET(0x1DE1D160)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EVENTDISPATCHER_OFFSET UNITYSDK_OFFSET(0x1DE17CF0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSINITRESULT_OFFSET UNITYSDK_OFFSET(0x1DE1D3B0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSRISKCHALLENGE_OFFSET UNITYSDK_OFFSET(0x1DE1D9C0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSTHIRDPARTYACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DE1F120)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSREACTIVATE_OFFSET UNITYSDK_OFFSET(0x1DE1FC50)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSPROTECTIVEBAN_OFFSET UNITYSDK_OFFSET(0x1DE209B0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSVERIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE21260)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DE21D10)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSCHANNELACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DE22900)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_PERFORMEMAILBINDING_OFFSET UNITYSDK_OFFSET(0x1DE22CE0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSLOGINRESULT_OFFSET UNITYSDK_OFFSET(0x1DE231C0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSLOGSTRATEGYUPDATE_OFFSET UNITYSDK_OFFSET(0x1DE27940)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSCURRENTREGIONUPDATE_OFFSET UNITYSDK_OFFSET(0x1DE27BE0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONLOGINSUCCEEDED_OFFSET UNITYSDK_OFFSET(0x1DE27EC0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONLOGINCANCELED_OFFSET UNITYSDK_OFFSET(0x1DE26540)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONLOGINFAILED_OFFSET UNITYSDK_OFFSET(0x1DE1E420)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWTOAST_OFFSET UNITYSDK_OFFSET(0x1DE1A4A0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_OFFSET UNITYSDK_OFFSET(0x1DE26680)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_OFFSET UNITYSDK_OFFSET(0x1DE284E0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWLOGINWINDOW_OFFSET UNITYSDK_OFFSET(0x1DE1B3E0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTLOGOUTCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DE29490)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE29970)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STARTTHIRDPARTYOAUTH_OFFSET UNITYSDK_OFFSET(0x1DE29E90)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTTHIRDPARTYOAUTH_OFFSET UNITYSDK_OFFSET(0x1DE2A5E0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_REQUESTLOGINBYTHIRDPARTY_OFFSET UNITYSDK_OFFSET(0x1DE2A780)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DE2ABC0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STEAMLOGIN_OFFSET UNITYSDK_OFFSET(0x1DE1B140)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CHANNELLOGIN_OFFSET UNITYSDK_OFFSET(0x1DE1B290)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_DELETEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE2AEC0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_REGISTERACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE2B080)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_FORGOTPASSWORD_OFFSET UNITYSDK_OFFSET(0x1DE2B2B0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_THIRDPARTYACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DE1F820)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SECURITYVERIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE218E0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EMAILBINDING_OFFSET UNITYSDK_OFFSET(0x1DE22FA0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUERISKCHECK_OFFSET UNITYSDK_OFFSET(0x1DE2B510)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTRISKCHECK_OFFSET UNITYSDK_OFFSET(0x1DE1EEB0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUETHIRDPARTYACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DE2B810)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTTHIRDPARTYACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DE1FA40)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUEREACTIVATE_OFFSET UNITYSDK_OFFSET(0x1DE2BA80)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTREACTIVATE_OFFSET UNITYSDK_OFFSET(0x1DE20710)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUEVERIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE2BD70)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTVERIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE21B00)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_TOHOYOPASSACCOUNTMODEL_OFFSET UNITYSDK_OFFSET(0x1DE2C010)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SETCURRENTACCOUNTLOGOUT_OFFSET UNITYSDK_OFFSET(0x1DE2D230)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CHECKACCOUNTSMIGRATION_OFFSET UNITYSDK_OFFSET(0x1DE198C0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ROLLBACK_OFFSET UNITYSDK_OFFSET(0x1DE2D590)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_MIGRATEACCOUNTS_OFFSET UNITYSDK_OFFSET(0x1DE19A30)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETHOYOPASSCACHEDIR_OFFSET UNITYSDK_OFFSET(0x1DE2DB80)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_BUILDCONFIGSTRING_OFFSET UNITYSDK_OFFSET(0x1DE18500)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_BUILDSINGLEPAGEURL_OFFSET UNITYSDK_OFFSET(0x1DE2DD70)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STANDARDIZEURL_OFFSET UNITYSDK_OFFSET(0x1DE2E860)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_PARSEHOYOPASSACCOUNTMODEL_OFFSET UNITYSDK_OFFSET(0x1DE24590)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_PARSEACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DE29120)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREPORTTYPE_OFFSET UNITYSDK_OFFSET(0x1DE20660)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREGION_OFFSET UNITYSDK_OFFSET(0x1DE1C2C0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CHECKCHANNELLOGIN_OFFSET UNITYSDK_OFFSET(0x1DE1B090)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_0_OFFSET UNITYSDK_OFFSET(0x1DE2E8E0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_1_OFFSET UNITYSDK_OFFSET(0x1DE2E8F0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_2_OFFSET UNITYSDK_OFFSET(0x1DE2EA20)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_3_OFFSET UNITYSDK_OFFSET(0x1DE2EAA0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_4_OFFSET UNITYSDK_OFFSET(0x1DE2EB20)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_5_OFFSET UNITYSDK_OFFSET(0x1DE2EBA0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_6_OFFSET UNITYSDK_OFFSET(0x1DE2EC20)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_7_OFFSET UNITYSDK_OFFSET(0x1DE2ECA0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_8_OFFSET UNITYSDK_OFFSET(0x1DE2ED20)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_0_OFFSET UNITYSDK_OFFSET(0x1DE2EDA0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_1_OFFSET UNITYSDK_OFFSET(0x1DE2EED0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_2_OFFSET UNITYSDK_OFFSET(0x1DE2F100)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_3_OFFSET UNITYSDK_OFFSET(0x1DE2F180)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STEAMLOGIN_B_70_0_OFFSET UNITYSDK_OFFSET(0x1DE2F320)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct LoginManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8361u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_accountListDialog = 0x10u;
    static constexpr ::std::size_t kField_loginByAccountDialog = 0x18u;
    static constexpr ::std::size_t kField_accountListLogoutConfirmDialog = 0x20u;
    static constexpr ::std::size_t kField_handlerMap = 0x28u;
    static constexpr ::std::size_t kField_thirdPartyOAuthDialog = 0x30u;
    static constexpr ::std::size_t kField_onHoYoPassLoginCallback = 0x38u;
    static constexpr ::std::size_t kField_loginType = 0x40u;
    static constexpr ::std::size_t kField_loginMethod = 0x44u;
    static constexpr ::std::size_t kField_isNewRegister = 0x48u;
    static constexpr ::std::size_t kField_reactivationInProgress = 0x49u;
    static constexpr ::std::size_t kField_ageGateInProgress = 0x4Au;
    static constexpr ::std::size_t kField_isEnabled = 0x4Bu;
    static constexpr ::std::uint32_t kStatic_Instance = 0x5FE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE17270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE2E8B0u;
    static constexpr ::std::uintptr_t kRva_get_HoYoPassEnabled = 0x1DE170F0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRegister = 0x1DE171A0u;
    static constexpr ::std::uintptr_t kRva_get_AccountRSAPubKey = 0x1DE171B0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1DE17A10u;
    static constexpr ::std::uintptr_t kRva_EventHandler = 0x1DE17C90u;
    static constexpr ::std::uintptr_t kRva_GetRegionSwitchStatusHandler = 0x1DE17EF0u;
    static constexpr ::std::uintptr_t kRva_GetRegionSwitchStatus = 0x1DE17F40u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1DE18080u;
    static constexpr ::std::uintptr_t kRva_UpdateLanguage = 0x1DE1A680u;
    static constexpr ::std::uintptr_t kRva_UpdateDeviceFp = 0x1DE1A990u;
    static constexpr ::std::uintptr_t kRva_UpdateConfig = 0x1DE1A770u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DE1AAD0u;
    static constexpr ::std::uintptr_t kRva_LogoutWithoutConfirm = 0x1DE1B6F0u;
    static constexpr ::std::uintptr_t kRva_LogoutWithConfirm = 0x1DE1BA40u;
    static constexpr ::std::uintptr_t kRva_LoginByAuthTicket = 0x1DE1BF40u;
    static constexpr ::std::uintptr_t kRva_LoginByGameToken = 0x1DE1C390u;
    static constexpr ::std::uintptr_t kRva_RefreshCurrentAccountInfo = 0x1DE1C5A0u;
    static constexpr ::std::uintptr_t kRva_OpenUrlWithLoginStatus = 0x1DE1C720u;
    static constexpr ::std::uintptr_t kRva_ExtractCrossLoginQueries = 0x1DE1C960u;
    static constexpr ::std::uintptr_t kRva_GetCrossTokenUrlWithLoginStatus = 0x1DE1D160u;
    static constexpr ::std::uintptr_t kRva_EventDispatcher = 0x1DE17CF0u;
    static constexpr ::std::uintptr_t kRva_OnHoYoPassInitResult = 0x1DE1D3B0u;
    static constexpr ::std::uintptr_t kRva_OnHoYoPassRiskChallenge = 0x1DE1D9C0u;
    static constexpr ::std::uintptr_t kRva_OnHoYoPassThirdpartyAccountBinding = 0x1DE1F120u;
    static constexpr ::std::uintptr_t kRva_OnHoYoPassReactivate = 0x1DE1FC50u;
    static constexpr ::std::uintptr_t kRva_OnHoYoPassProtectiveBan = 0x1DE209B0u;
    static constexpr ::std::uintptr_t kRva_OnHoYoPassVerification = 0x1DE21260u;
    static constexpr ::std::uintptr_t kRva_OnHoYoPassAgeGate = 0x1DE21D10u;
    static constexpr ::std::uintptr_t kRva_OnHoYoPassChannelAccountBinding = 0x1DE22900u;
    static constexpr ::std::uintptr_t kRva_PerformEmailBinding = 0x1DE22CE0u;
    static constexpr ::std::uintptr_t kRva_OnHoYoPassLoginResult = 0x1DE231C0u;
    static constexpr ::std::uintptr_t kRva_OnHoYoPassLogStrategyUpdate = 0x1DE27940u;
    static constexpr ::std::uintptr_t kRva_OnHoYoPassCurrentRegionUpdate = 0x1DE27BE0u;
    static constexpr ::std::uintptr_t kRva_OnLoginSucceeded = 0x1DE27EC0u;
    static constexpr ::std::uintptr_t kRva_OnLoginCanceled = 0x1DE26540u;
    static constexpr ::std::uintptr_t kRva_OnLoginFailed = 0x1DE1E420u;
    static constexpr ::std::uintptr_t kRva_ShowToast = 0x1DE1A4A0u;
    static constexpr ::std::uintptr_t kRva_ShowManualLoginWindow = 0x1DE26680u;
    static constexpr ::std::uintptr_t kRva_ShowAccountListWindow = 0x1DE284E0u;
    static constexpr ::std::uintptr_t kRva_ShowLoginWindow = 0x1DE1B3E0u;
    static constexpr ::std::uintptr_t kRva_ShowAccountListLogoutConfirm = 0x1DE29490u;
    static constexpr ::std::uintptr_t kRva_LoginByAccount = 0x1DE29970u;
    static constexpr ::std::uintptr_t kRva_StartThirdpartyOAuth = 0x1DE29E90u;
    static constexpr ::std::uintptr_t kRva_AbortThirdpartyOAuth = 0x1DE2A5E0u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByThirdparty = 0x1DE2A780u;
    static constexpr ::std::uintptr_t kRva_LoginByAccountList = 0x1DE2ABC0u;
    static constexpr ::std::uintptr_t kRva_SteamLogin = 0x1DE1B140u;
    static constexpr ::std::uintptr_t kRva_ChannelLogin = 0x1DE1B290u;
    static constexpr ::std::uintptr_t kRva_DeleteAccount = 0x1DE2AEC0u;
    static constexpr ::std::uintptr_t kRva_RegisterAccount = 0x1DE2B080u;
    static constexpr ::std::uintptr_t kRva_ForgotPassword = 0x1DE2B2B0u;
    static constexpr ::std::uintptr_t kRva_ThirdpartyAccountBinding = 0x1DE1F820u;
    static constexpr ::std::uintptr_t kRva_SecurityVerification = 0x1DE218E0u;
    static constexpr ::std::uintptr_t kRva_EmailBinding = 0x1DE22FA0u;
    static constexpr ::std::uintptr_t kRva_ContinueRiskCheck = 0x1DE2B510u;
    static constexpr ::std::uintptr_t kRva_AbortRiskCheck = 0x1DE1EEB0u;
    static constexpr ::std::uintptr_t kRva_ContinueThirdpartyAccountBinding = 0x1DE2B810u;
    static constexpr ::std::uintptr_t kRva_AbortThirdpartyAccountBinding = 0x1DE1FA40u;
    static constexpr ::std::uintptr_t kRva_ContinueReactivate = 0x1DE2BA80u;
    static constexpr ::std::uintptr_t kRva_AbortReactivate = 0x1DE20710u;
    static constexpr ::std::uintptr_t kRva_ContinueVerification = 0x1DE2BD70u;
    static constexpr ::std::uintptr_t kRva_AbortVerification = 0x1DE21B00u;
    static constexpr ::std::uintptr_t kRva_ToHoYoPassAccountModel = 0x1DE2C010u;
    static constexpr ::std::uintptr_t kRva_SetCurrentAccountLogout = 0x1DE2D230u;
    static constexpr ::std::uintptr_t kRva_CheckAccountsMigration = 0x1DE198C0u;
    static constexpr ::std::uintptr_t kRva_RollBack = 0x1DE2D590u;
    static constexpr ::std::uintptr_t kRva_MigrateAccounts = 0x1DE19A30u;
    static constexpr ::std::uintptr_t kRva_GetHoYoPassCacheDir = 0x1DE2DB80u;
    static constexpr ::std::uintptr_t kRva_BuildConfigString = 0x1DE18500u;
    static constexpr ::std::uintptr_t kRva_BuildSinglePageUrl = 0x1DE2DD70u;
    static constexpr ::std::uintptr_t kRva_StandardizeUrl = 0x1DE2E860u;
    static constexpr ::std::uintptr_t kRva_ParseHoYoPassAccountModel = 0x1DE24590u;
    static constexpr ::std::uintptr_t kRva_ParseAccountList = 0x1DE29120u;
    static constexpr ::std::uintptr_t kRva_GetReportType = 0x1DE20660u;
    static constexpr ::std::uintptr_t kRva_GetRegion = 0x1DE1C2C0u;
    static constexpr ::std::uintptr_t kRva_CheckChannelLogin = 0x1DE1B090u;
    static constexpr ::std::uintptr_t kRva_m_ShowManualLoginWindow_b_u_61_0 = 0x1DE2E8E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowManualLoginWindow_b_u_61_1 = 0x1DE2E8F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowManualLoginWindow_b_u_61_2 = 0x1DE2EA20u;
    static constexpr ::std::uintptr_t kRva_m_ShowManualLoginWindow_b_u_61_3 = 0x1DE2EAA0u;
    static constexpr ::std::uintptr_t kRva_m_ShowManualLoginWindow_b_u_61_4 = 0x1DE2EB20u;
    static constexpr ::std::uintptr_t kRva_m_ShowManualLoginWindow_b_u_61_5 = 0x1DE2EBA0u;
    static constexpr ::std::uintptr_t kRva_m_ShowManualLoginWindow_b_u_61_6 = 0x1DE2EC20u;
    static constexpr ::std::uintptr_t kRva_m_ShowManualLoginWindow_b_u_61_7 = 0x1DE2ECA0u;
    static constexpr ::std::uintptr_t kRva_m_ShowManualLoginWindow_b_u_61_8 = 0x1DE2ED20u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListWindow_b_u_62_0 = 0x1DE2EDA0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListWindow_b_u_62_1 = 0x1DE2EED0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListWindow_b_u_62_2 = 0x1DE2F100u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListWindow_b_u_62_3 = 0x1DE2F180u;
    static constexpr ::std::uintptr_t kRva_m_SteamLogin_b_u_70_0 = 0x1DE2F320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager_TypeDefinitionIndex = 8361u;
#pragma pack(push, 1)
class LoginManager : public ::Il2CppObject {
public:
    using HoYoPassEventHandler = ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassEventHandler;
    using HoYoPassLoginCallbackDelegate = ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassLoginCallbackDelegate;
    using HoYoPassResult = ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassResult;
    using u_u_c_u_DisplayClass37_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass37_0;
    using u_u_c_u_DisplayClass40_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass40_0;
    using u_u_c_u_DisplayClass40_1 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass40_1;
    using u_u_c_u_DisplayClass41_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass41_1 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass41_1;
    using u_u_c = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c;
    using u_u_c_u_DisplayClass43_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass43_0;
    using u_u_c_u_DisplayClass43_1 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass43_1;
    using u_u_c_u_DisplayClass46_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass46_0;
    using u_u_c_u_DisplayClass46_1 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass46_1;
    using u_u_c_u_DisplayClass47_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass47_0;
    using u_u_c_u_DisplayClass48_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass48_0;
    using u_u_c_u_DisplayClass48_1 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass48_1;
    using u_u_c_u_DisplayClass49_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass49_0;
    using u_u_c_u_DisplayClass49_1 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass49_1;
    using u_u_c_u_DisplayClass50_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass50_0;
    using u_u_c_u_DisplayClass50_1 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass50_1;
    using u_u_c_u_DisplayClass51_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass51_0;
    using u_u_c_u_DisplayClass52_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass52_0;
    using u_u_c_u_DisplayClass53_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass53_0;
    using u_u_c_u_DisplayClass54_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass54_0;
    using u_u_c_u_DisplayClass54_1 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass54_1;
    using u_u_c_u_DisplayClass55_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass55_0;
    using u_u_c_u_DisplayClass56_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass56_0;
    using u_u_c_u_DisplayClass64_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass64_0;
    using u_u_c_u_DisplayClass66_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass66_0;
    using u_u_c_u_DisplayClass66_1 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass66_1;
    using u_u_c_u_DisplayClass71_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass71_0;
    using u_u_c_u_DisplayClass73_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass73_0;
    using u_u_c_u_DisplayClass74_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass74_0;
    using u_u_c_u_DisplayClass75_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass75_0;
    using u_u_c_u_DisplayClass76_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass76_0;
    using u_u_c_u_DisplayClass77_0 = ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass77_0;
    ::MiHoYo::SDK::UI::OS::IAccountListDialog* accountListDialog; // 0x10
    ::MiHoYo::SDK::UI::OS::ILoginByAccountDialog* loginByAccountDialog; // 0x18
    ::MiHoYo::SDK::UI::OS::IAccountListLogoutConfirmDialog* accountListLogoutConfirmDialog; // 0x20
    ::Il2CppDictionary<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventId, ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassEventHandler*>* handlerMap; // 0x28
    ::MiHoYo::SDK::UI::OS::IThirdPartyOAuthDialog* thirdPartyOAuthDialog; // 0x30
    ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassLoginCallbackDelegate* onHoYoPassLoginCallback; // 0x38
    ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType loginType; // 0x40
    ::MiHoYo::SDK::PC::OS::LoginMethod loginMethod; // 0x44
    ::System::Boolean isNewRegister; // 0x48
    ::System::Boolean reactivationInProgress; // 0x49
    ::System::Boolean ageGateInProgress; // 0x4A
    ::System::Boolean isEnabled; // 0x4B
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoPass::LoginManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoPass::LoginManager**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManager_TypeDefinitionIndex, 0x5FE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE17270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE2E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_HoYoPassEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoYoPassEnabled { static constexpr ::std::uintptr_t rva = 0x1DE170F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoYoPassEnabled"; using Fn = Fn_get_HoYoPassEnabled; };
    ::System::Boolean get_HoYoPassEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GET_HOYOPASSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GET_HOYOPASSENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewRegister = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRegister { static constexpr ::std::uintptr_t rva = 0x1DE171A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRegister"; using Fn = Fn_get_IsNewRegister; };
    ::System::Boolean get_IsNewRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GET_ISNEWREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GET_ISNEWREGISTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AccountRSAPubKey = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_AccountRSAPubKey { static constexpr ::std::uintptr_t rva = 0x1DE171B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccountRSAPubKey"; using Fn = Fn_get_AccountRSAPubKey; };
    static ::System::String* get_AccountRSAPubKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GET_ACCOUNTRSAPUBKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GET_ACCOUNTRSAPUBKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1DE17A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EventHandler = ::System::Void (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventId, ::System::String*, const ::MethodInfo*);
    struct Hook_EventHandler { static constexpr ::std::uintptr_t rva = 0x1DE17C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EventHandler"; using Fn = Fn_EventHandler; };
    static ::System::Void EventHandler(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventId a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventId, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EVENTHANDLER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRegionSwitchStatusHandler = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetRegionSwitchStatusHandler { static constexpr ::std::uintptr_t rva = 0x1DE17EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegionSwitchStatusHandler"; using Fn = Fn_GetRegionSwitchStatusHandler; };
    static ::System::Boolean GetRegionSwitchStatusHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREGIONSWITCHSTATUSHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREGIONSWITCHSTATUSHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRegionSwitchStatus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetRegionSwitchStatus { static constexpr ::std::uintptr_t rva = 0x1DE17F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegionSwitchStatus"; using Fn = Fn_GetRegionSwitchStatus; };
    ::System::Boolean GetRegionSwitchStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREGIONSWITCHSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREGIONSWITCHSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1DE18080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Boolean Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_INITIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLanguage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLanguage { static constexpr ::std::uintptr_t rva = 0x1DE1A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLanguage"; using Fn = Fn_UpdateLanguage; };
    ::System::Void UpdateLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_UPDATELANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_UPDATELANGUAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDeviceFp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDeviceFp { static constexpr ::std::uintptr_t rva = 0x1DE1A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDeviceFp"; using Fn = Fn_UpdateDeviceFp; };
    ::System::Void UpdateDeviceFp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_UPDATEDEVICEFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_UPDATEDEVICEFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateConfig = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_UpdateConfig { static constexpr ::std::uintptr_t rva = 0x1DE1A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateConfig"; using Fn = Fn_UpdateConfig; };
    ::System::Void UpdateConfig(::MiHoYo::SDK::JSONObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_UPDATECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_UPDATECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassLoginCallbackDelegate*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DE1AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassLoginCallbackDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassLoginCallbackDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogoutWithoutConfirm = ::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_LogoutWithoutConfirm { static constexpr ::std::uintptr_t rva = 0x1DE1B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogoutWithoutConfirm"; using Fn = Fn_LogoutWithoutConfirm; };
    ::System::Void LogoutWithoutConfirm(::System::Boolean a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LogoutWithConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LogoutWithConfirm { static constexpr ::std::uintptr_t rva = 0x1DE1BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogoutWithConfirm"; using Fn = Fn_LogoutWithConfirm; };
    ::System::Void LogoutWithConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGOUTWITHCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGOUTWITHCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoginByAuthTicket = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassLoginCallbackDelegate*, ::MiHoYo::SDK::PC::OS::LoginMethod, const ::MethodInfo*);
    struct Hook_LoginByAuthTicket { static constexpr ::std::uintptr_t rva = 0x1DE1BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByAuthTicket"; using Fn = Fn_LoginByAuthTicket; };
    ::System::Void LoginByAuthTicket(::System::String* a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType a2, ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassLoginCallbackDelegate* a3, ::MiHoYo::SDK::PC::OS::LoginMethod a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYAUTHTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassLoginCallbackDelegate*, ::MiHoYo::SDK::PC::OS::LoginMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYAUTHTICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoginByGameToken = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_LoginByGameToken { static constexpr ::std::uintptr_t rva = 0x1DE1C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByGameToken"; using Fn = Fn_LoginByGameToken; };
    ::System::Void LoginByGameToken(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYGAMETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYGAMETOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCurrentAccountInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshCurrentAccountInfo { static constexpr ::std::uintptr_t rva = 0x1DE1C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCurrentAccountInfo"; using Fn = Fn_RefreshCurrentAccountInfo; };
    ::System::Void RefreshCurrentAccountInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_REFRESHCURRENTACCOUNTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_REFRESHCURRENTACCOUNTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenUrlWithLoginStatus = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OpenUrlWithLoginStatus { static constexpr ::std::uintptr_t rva = 0x1DE1C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenUrlWithLoginStatus"; using Fn = Fn_OpenUrlWithLoginStatus; };
    ::System::Void OpenUrlWithLoginStatus(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_OPENURLWITHLOGINSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_OPENURLWITHLOGINSTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExtractCrossLoginQueries = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ExtractCrossLoginQueries { static constexpr ::std::uintptr_t rva = 0x1DE1C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractCrossLoginQueries"; using Fn = Fn_ExtractCrossLoginQueries; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* ExtractCrossLoginQueries(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EXTRACTCROSSLOGINQUERIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EXTRACTCROSSLOGINQUERIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCrossTokenUrlWithLoginStatus = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetCrossTokenUrlWithLoginStatus { static constexpr ::std::uintptr_t rva = 0x1DE1D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCrossTokenUrlWithLoginStatus"; using Fn = Fn_GetCrossTokenUrlWithLoginStatus; };
    ::System::Void GetCrossTokenUrlWithLoginStatus(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETCROSSTOKENURLWITHLOGINSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETCROSSTOKENURLWITHLOGINSTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EventDispatcher = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventId, ::System::String*, const ::MethodInfo*);
    struct Hook_EventDispatcher { static constexpr ::std::uintptr_t rva = 0x1DE17CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EventDispatcher"; using Fn = Fn_EventDispatcher; };
    ::System::Void EventDispatcher(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventId a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EVENTDISPATCHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventId, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EVENTDISPATCHER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnHoYoPassInitResult = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHoYoPassInitResult { static constexpr ::std::uintptr_t rva = 0x1DE1D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoPassInitResult"; using Fn = Fn_OnHoYoPassInitResult; };
    ::System::Void OnHoYoPassInitResult(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSINITRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSINITRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHoYoPassRiskChallenge = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHoYoPassRiskChallenge { static constexpr ::std::uintptr_t rva = 0x1DE1D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoPassRiskChallenge"; using Fn = Fn_OnHoYoPassRiskChallenge; };
    ::System::Void OnHoYoPassRiskChallenge(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSRISKCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSRISKCHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHoYoPassThirdpartyAccountBinding = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHoYoPassThirdpartyAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DE1F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoPassThirdpartyAccountBinding"; using Fn = Fn_OnHoYoPassThirdpartyAccountBinding; };
    ::System::Void OnHoYoPassThirdpartyAccountBinding(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSTHIRDPARTYACCOUNTBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSTHIRDPARTYACCOUNTBINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHoYoPassReactivate = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHoYoPassReactivate { static constexpr ::std::uintptr_t rva = 0x1DE1FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoPassReactivate"; using Fn = Fn_OnHoYoPassReactivate; };
    ::System::Void OnHoYoPassReactivate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSREACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSREACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHoYoPassProtectiveBan = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHoYoPassProtectiveBan { static constexpr ::std::uintptr_t rva = 0x1DE209B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoPassProtectiveBan"; using Fn = Fn_OnHoYoPassProtectiveBan; };
    ::System::Void OnHoYoPassProtectiveBan(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSPROTECTIVEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSPROTECTIVEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHoYoPassVerification = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHoYoPassVerification { static constexpr ::std::uintptr_t rva = 0x1DE21260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoPassVerification"; using Fn = Fn_OnHoYoPassVerification; };
    ::System::Void OnHoYoPassVerification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSVERIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSVERIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHoYoPassAgeGate = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHoYoPassAgeGate { static constexpr ::std::uintptr_t rva = 0x1DE21D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoPassAgeGate"; using Fn = Fn_OnHoYoPassAgeGate; };
    ::System::Void OnHoYoPassAgeGate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSAGEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSAGEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHoYoPassChannelAccountBinding = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHoYoPassChannelAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DE22900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoPassChannelAccountBinding"; using Fn = Fn_OnHoYoPassChannelAccountBinding; };
    ::System::Void OnHoYoPassChannelAccountBinding(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSCHANNELACCOUNTBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSCHANNELACCOUNTBINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PerformEmailBinding = ::System::Boolean (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PerformEmailBinding { static constexpr ::std::uintptr_t rva = 0x1DE22CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformEmailBinding"; using Fn = Fn_PerformEmailBinding; };
    ::System::Boolean PerformEmailBinding(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_PERFORMEMAILBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_PERFORMEMAILBINDING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnHoYoPassLoginResult = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHoYoPassLoginResult { static constexpr ::std::uintptr_t rva = 0x1DE231C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoPassLoginResult"; using Fn = Fn_OnHoYoPassLoginResult; };
    ::System::Void OnHoYoPassLoginResult(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSLOGINRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSLOGINRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHoYoPassLogStrategyUpdate = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHoYoPassLogStrategyUpdate { static constexpr ::std::uintptr_t rva = 0x1DE27940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoPassLogStrategyUpdate"; using Fn = Fn_OnHoYoPassLogStrategyUpdate; };
    ::System::Void OnHoYoPassLogStrategyUpdate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSLOGSTRATEGYUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSLOGSTRATEGYUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHoYoPassCurrentRegionUpdate = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHoYoPassCurrentRegionUpdate { static constexpr ::std::uintptr_t rva = 0x1DE27BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoPassCurrentRegionUpdate"; using Fn = Fn_OnHoYoPassCurrentRegionUpdate; };
    ::System::Void OnHoYoPassCurrentRegionUpdate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSCURRENTREGIONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONHOYOPASSCURRENTREGIONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLoginSucceeded = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_OnLoginSucceeded { static constexpr ::std::uintptr_t rva = 0x1DE27EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginSucceeded"; using Fn = Fn_OnLoginSucceeded; };
    ::System::Void OnLoginSucceeded(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONLOGINSUCCEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONLOGINSUCCEEDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLoginCanceled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginCanceled { static constexpr ::std::uintptr_t rva = 0x1DE26540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginCanceled"; using Fn = Fn_OnLoginCanceled; };
    ::System::Void OnLoginCanceled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONLOGINCANCELED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONLOGINCANCELED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoginFailed = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnLoginFailed { static constexpr ::std::uintptr_t rva = 0x1DE1E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginFailed"; using Fn = Fn_OnLoginFailed; };
    ::System::Void OnLoginFailed(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONLOGINFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ONLOGINFAILED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowToast = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowToast { static constexpr ::std::uintptr_t rva = 0x1DE1A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowToast"; using Fn = Fn_ShowToast; };
    ::System::Void ShowToast(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowManualLoginWindow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowManualLoginWindow { static constexpr ::std::uintptr_t rva = 0x1DE26680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowManualLoginWindow"; using Fn = Fn_ShowManualLoginWindow; };
    ::System::Void ShowManualLoginWindow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowAccountListWindow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAccountListWindow { static constexpr ::std::uintptr_t rva = 0x1DE284E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountListWindow"; using Fn = Fn_ShowAccountListWindow; };
    ::System::Void ShowAccountListWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowLoginWindow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowLoginWindow { static constexpr ::std::uintptr_t rva = 0x1DE1B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoginWindow"; using Fn = Fn_ShowLoginWindow; };
    ::System::Void ShowLoginWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWLOGINWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWLOGINWINDOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAccountListLogoutConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowAccountListLogoutConfirm { static constexpr ::std::uintptr_t rva = 0x1DE29490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountListLogoutConfirm"; using Fn = Fn_ShowAccountListLogoutConfirm; };
    ::System::Void ShowAccountListLogoutConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTLOGOUTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTLOGOUTCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoginByAccount = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoginByAccount { static constexpr ::std::uintptr_t rva = 0x1DE29970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByAccount"; using Fn = Fn_LoginByAccount; };
    ::System::Void LoginByAccount(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartThirdpartyOAuth = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartThirdpartyOAuth { static constexpr ::std::uintptr_t rva = 0x1DE29E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartThirdpartyOAuth"; using Fn = Fn_StartThirdpartyOAuth; };
    ::System::Void StartThirdpartyOAuth(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STARTTHIRDPARTYOAUTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STARTTHIRDPARTYOAUTH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AbortThirdpartyOAuth = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, const ::MethodInfo*);
    struct Hook_AbortThirdpartyOAuth { static constexpr ::std::uintptr_t rva = 0x1DE2A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortThirdpartyOAuth"; using Fn = Fn_AbortThirdpartyOAuth; };
    ::System::Void AbortThirdpartyOAuth(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTTHIRDPARTYOAUTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTTHIRDPARTYOAUTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestLoginByThirdparty = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RequestLoginByThirdparty { static constexpr ::std::uintptr_t rva = 0x1DE2A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByThirdparty"; using Fn = Fn_RequestLoginByThirdparty; };
    ::System::Void RequestLoginByThirdparty(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_REQUESTLOGINBYTHIRDPARTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_REQUESTLOGINBYTHIRDPARTY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoginByAccountList = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoginByAccountList { static constexpr ::std::uintptr_t rva = 0x1DE2ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByAccountList"; using Fn = Fn_LoginByAccountList; };
    ::System::Void LoginByAccountList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYACCOUNTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_LOGINBYACCOUNTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SteamLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SteamLogin { static constexpr ::std::uintptr_t rva = 0x1DE1B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SteamLogin"; using Fn = Fn_SteamLogin; };
    ::System::Void SteamLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STEAMLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STEAMLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChannelLogin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ChannelLogin { static constexpr ::std::uintptr_t rva = 0x1DE1B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChannelLogin"; using Fn = Fn_ChannelLogin; };
    ::System::Void ChannelLogin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CHANNELLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CHANNELLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteAccount = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteAccount { static constexpr ::std::uintptr_t rva = 0x1DE2AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAccount"; using Fn = Fn_DeleteAccount; };
    ::System::Void DeleteAccount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_DELETEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_DELETEACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterAccount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterAccount { static constexpr ::std::uintptr_t rva = 0x1DE2B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAccount"; using Fn = Fn_RegisterAccount; };
    ::System::Void RegisterAccount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_REGISTERACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_REGISTERACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForgotPassword = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ForgotPassword { static constexpr ::std::uintptr_t rva = 0x1DE2B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForgotPassword"; using Fn = Fn_ForgotPassword; };
    ::System::Void ForgotPassword(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_FORGOTPASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_FORGOTPASSWORD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ThirdpartyAccountBinding = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ThirdpartyAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DE1F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThirdpartyAccountBinding"; using Fn = Fn_ThirdpartyAccountBinding; };
    ::System::Void ThirdpartyAccountBinding(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_THIRDPARTYACCOUNTBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_THIRDPARTYACCOUNTBINDING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SecurityVerification = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SecurityVerification { static constexpr ::std::uintptr_t rva = 0x1DE218E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SecurityVerification"; using Fn = Fn_SecurityVerification; };
    ::System::Void SecurityVerification(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SECURITYVERIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SECURITYVERIFICATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmailBinding = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EmailBinding { static constexpr ::std::uintptr_t rva = 0x1DE22FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmailBinding"; using Fn = Fn_EmailBinding; };
    ::System::Void EmailBinding(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EMAILBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_EMAILBINDING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ContinueRiskCheck = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ContinueRiskCheck { static constexpr ::std::uintptr_t rva = 0x1DE2B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueRiskCheck"; using Fn = Fn_ContinueRiskCheck; };
    ::System::Void ContinueRiskCheck(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUERISKCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUERISKCHECK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AbortRiskCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbortRiskCheck { static constexpr ::std::uintptr_t rva = 0x1DE1EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortRiskCheck"; using Fn = Fn_AbortRiskCheck; };
    ::System::Void AbortRiskCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTRISKCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTRISKCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ContinueThirdpartyAccountBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ContinueThirdpartyAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DE2B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueThirdpartyAccountBinding"; using Fn = Fn_ContinueThirdpartyAccountBinding; };
    ::System::Void ContinueThirdpartyAccountBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUETHIRDPARTYACCOUNTBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUETHIRDPARTYACCOUNTBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AbortThirdpartyAccountBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbortThirdpartyAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DE1FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortThirdpartyAccountBinding"; using Fn = Fn_AbortThirdpartyAccountBinding; };
    ::System::Void AbortThirdpartyAccountBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTTHIRDPARTYACCOUNTBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTTHIRDPARTYACCOUNTBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ContinueReactivate = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ContinueReactivate { static constexpr ::std::uintptr_t rva = 0x1DE2BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueReactivate"; using Fn = Fn_ContinueReactivate; };
    ::System::Void ContinueReactivate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUEREACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUEREACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbortReactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbortReactivate { static constexpr ::std::uintptr_t rva = 0x1DE20710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortReactivate"; using Fn = Fn_AbortReactivate; };
    ::System::Void AbortReactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTREACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTREACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ContinueVerification = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ContinueVerification { static constexpr ::std::uintptr_t rva = 0x1DE2BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueVerification"; using Fn = Fn_ContinueVerification; };
    ::System::Void ContinueVerification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUEVERIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CONTINUEVERIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbortVerification = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbortVerification { static constexpr ::std::uintptr_t rva = 0x1DE21B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortVerification"; using Fn = Fn_AbortVerification; };
    ::System::Void AbortVerification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTVERIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ABORTVERIFICATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToHoYoPassAccountModel = ::MiHoYo::SDK::JSONNode* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ToHoYoPassAccountModel { static constexpr ::std::uintptr_t rva = 0x1DE2C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHoYoPassAccountModel"; using Fn = Fn_ToHoYoPassAccountModel; };
    ::MiHoYo::SDK::JSONNode* ToHoYoPassAccountModel(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_TOHOYOPASSACCOUNTMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_TOHOYOPASSACCOUNTMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrentAccountLogout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCurrentAccountLogout { static constexpr ::std::uintptr_t rva = 0x1DE2D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentAccountLogout"; using Fn = Fn_SetCurrentAccountLogout; };
    ::System::Void SetCurrentAccountLogout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SETCURRENTACCOUNTLOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SETCURRENTACCOUNTLOGOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAccountsMigration = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAccountsMigration { static constexpr ::std::uintptr_t rva = 0x1DE198C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAccountsMigration"; using Fn = Fn_CheckAccountsMigration; };
    ::System::Boolean CheckAccountsMigration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CHECKACCOUNTSMIGRATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CHECKACCOUNTSMIGRATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RollBack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RollBack { static constexpr ::std::uintptr_t rva = 0x1DE2D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RollBack"; using Fn = Fn_RollBack; };
    ::System::Void RollBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ROLLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_ROLLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MigrateAccounts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MigrateAccounts { static constexpr ::std::uintptr_t rva = 0x1DE19A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MigrateAccounts"; using Fn = Fn_MigrateAccounts; };
    ::System::Void MigrateAccounts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_MIGRATEACCOUNTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_MIGRATEACCOUNTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHoYoPassCacheDir = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHoYoPassCacheDir { static constexpr ::std::uintptr_t rva = 0x1DE2DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHoYoPassCacheDir"; using Fn = Fn_GetHoYoPassCacheDir; };
    ::System::String* GetHoYoPassCacheDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETHOYOPASSCACHEDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETHOYOPASSCACHEDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildConfigString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BuildConfigString { static constexpr ::std::uintptr_t rva = 0x1DE18500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildConfigString"; using Fn = Fn_BuildConfigString; };
    ::System::String* BuildConfigString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_BUILDCONFIGSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_BUILDCONFIGSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildSinglePageUrl = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildSinglePageUrl { static constexpr ::std::uintptr_t rva = 0x1DE2DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildSinglePageUrl"; using Fn = Fn_BuildSinglePageUrl; };
    ::System::String* BuildSinglePageUrl(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_BUILDSINGLEPAGEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_BUILDSINGLEPAGEURL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StandardizeUrl = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StandardizeUrl { static constexpr ::std::uintptr_t rva = 0x1DE2E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StandardizeUrl"; using Fn = Fn_StandardizeUrl; };
    ::System::String* StandardizeUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STANDARDIZEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STANDARDIZEURL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseHoYoPassAccountModel = ::MiHoYo::SDK::AccountModel* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ParseHoYoPassAccountModel { static constexpr ::std::uintptr_t rva = 0x1DE24590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseHoYoPassAccountModel"; using Fn = Fn_ParseHoYoPassAccountModel; };
    ::MiHoYo::SDK::AccountModel* ParseHoYoPassAccountModel(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_PARSEHOYOPASSACCOUNTMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AccountModel* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_PARSEHOYOPASSACCOUNTMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseAccountList = ::Il2CppList<::MiHoYo::SDK::AccountModel*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseAccountList { static constexpr ::std::uintptr_t rva = 0x1DE29120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAccountList"; using Fn = Fn_ParseAccountList; };
    ::Il2CppList<::MiHoYo::SDK::AccountModel*>* ParseAccountList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_PARSEACCOUNTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MiHoYo::SDK::AccountModel*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_PARSEACCOUNTLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReportType = ::MiHoYo::SDK::ReportType (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, const ::MethodInfo*);
    struct Hook_GetReportType { static constexpr ::std::uintptr_t rva = 0x1DE20660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReportType"; using Fn = Fn_GetReportType; };
    ::MiHoYo::SDK::ReportType GetReportType(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREPORTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReportType (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREPORTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRegion = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__Region (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRegion { static constexpr ::std::uintptr_t rva = 0x1DE1C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegion"; using Fn = Fn_GetRegion; };
    ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__Region GetRegion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__Region (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_GETREGION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckChannelLogin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckChannelLogin { static constexpr ::std::uintptr_t rva = 0x1DE1B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckChannelLogin"; using Fn = Fn_CheckChannelLogin; };
    ::System::Boolean CheckChannelLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CHECKCHANNELLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_CHECKCHANNELLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowManualLoginWindow_b_u_61_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowManualLoginWindow_b_u_61_0 { static constexpr ::std::uintptr_t rva = 0x1DE2E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowManualLoginWindow>b__61_0"; using Fn = Fn_m_ShowManualLoginWindow_b_u_61_0; };
    ::System::Void m_ShowManualLoginWindow_b_u_61_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowManualLoginWindow_b_u_61_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowManualLoginWindow_b_u_61_1 { static constexpr ::std::uintptr_t rva = 0x1DE2E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowManualLoginWindow>b__61_1"; using Fn = Fn_m_ShowManualLoginWindow_b_u_61_1; };
    ::System::Void m_ShowManualLoginWindow_b_u_61_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowManualLoginWindow_b_u_61_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowManualLoginWindow_b_u_61_2 { static constexpr ::std::uintptr_t rva = 0x1DE2EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowManualLoginWindow>b__61_2"; using Fn = Fn_m_ShowManualLoginWindow_b_u_61_2; };
    ::System::Void m_ShowManualLoginWindow_b_u_61_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowManualLoginWindow_b_u_61_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowManualLoginWindow_b_u_61_3 { static constexpr ::std::uintptr_t rva = 0x1DE2EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowManualLoginWindow>b__61_3"; using Fn = Fn_m_ShowManualLoginWindow_b_u_61_3; };
    ::System::Void m_ShowManualLoginWindow_b_u_61_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowManualLoginWindow_b_u_61_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowManualLoginWindow_b_u_61_4 { static constexpr ::std::uintptr_t rva = 0x1DE2EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowManualLoginWindow>b__61_4"; using Fn = Fn_m_ShowManualLoginWindow_b_u_61_4; };
    ::System::Void m_ShowManualLoginWindow_b_u_61_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowManualLoginWindow_b_u_61_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowManualLoginWindow_b_u_61_5 { static constexpr ::std::uintptr_t rva = 0x1DE2EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowManualLoginWindow>b__61_5"; using Fn = Fn_m_ShowManualLoginWindow_b_u_61_5; };
    ::System::Void m_ShowManualLoginWindow_b_u_61_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowManualLoginWindow_b_u_61_6 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowManualLoginWindow_b_u_61_6 { static constexpr ::std::uintptr_t rva = 0x1DE2EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowManualLoginWindow>b__61_6"; using Fn = Fn_m_ShowManualLoginWindow_b_u_61_6; };
    ::System::Void m_ShowManualLoginWindow_b_u_61_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_6_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowManualLoginWindow_b_u_61_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowManualLoginWindow_b_u_61_7 { static constexpr ::std::uintptr_t rva = 0x1DE2ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowManualLoginWindow>b__61_7"; using Fn = Fn_m_ShowManualLoginWindow_b_u_61_7; };
    ::System::Void m_ShowManualLoginWindow_b_u_61_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowManualLoginWindow_b_u_61_8 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowManualLoginWindow_b_u_61_8 { static constexpr ::std::uintptr_t rva = 0x1DE2ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowManualLoginWindow>b__61_8"; using Fn = Fn_m_ShowManualLoginWindow_b_u_61_8; };
    ::System::Void m_ShowManualLoginWindow_b_u_61_8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWMANUALLOGINWINDOW_B_61_8_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountListWindow_b_u_62_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListWindow_b_u_62_0 { static constexpr ::std::uintptr_t rva = 0x1DE2EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListWindow>b__62_0"; using Fn = Fn_m_ShowAccountListWindow_b_u_62_0; };
    ::System::Void m_ShowAccountListWindow_b_u_62_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowAccountListWindow_b_u_62_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListWindow_b_u_62_1 { static constexpr ::std::uintptr_t rva = 0x1DE2EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListWindow>b__62_1"; using Fn = Fn_m_ShowAccountListWindow_b_u_62_1; };
    ::System::Void m_ShowAccountListWindow_b_u_62_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowAccountListWindow_b_u_62_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListWindow_b_u_62_2 { static constexpr ::std::uintptr_t rva = 0x1DE2F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListWindow>b__62_2"; using Fn = Fn_m_ShowAccountListWindow_b_u_62_2; };
    ::System::Void m_ShowAccountListWindow_b_u_62_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountListWindow_b_u_62_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListWindow_b_u_62_3 { static constexpr ::std::uintptr_t rva = 0x1DE2F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListWindow>b__62_3"; using Fn = Fn_m_ShowAccountListWindow_b_u_62_3; };
    ::System::Void m_ShowAccountListWindow_b_u_62_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_SHOWACCOUNTLISTWINDOW_B_62_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SteamLogin_b_u_70_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SteamLogin_b_u_70_0 { static constexpr ::std::uintptr_t rva = 0x1DE2F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SteamLogin>b__70_0"; using Fn = Fn_m_SteamLogin_b_u_70_0; };
    ::System::Void m_SteamLogin_b_u_70_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STEAMLOGIN_B_70_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_STEAMLOGIN_B_70_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager) == 0x50, "LoginManager size mismatch");
static_assert(offsetof(LoginManager, accountListDialog) == 0x10, "LoginManager.accountListDialog offset mismatch");
static_assert(offsetof(LoginManager, loginByAccountDialog) == 0x18, "LoginManager.loginByAccountDialog offset mismatch");
static_assert(offsetof(LoginManager, accountListLogoutConfirmDialog) == 0x20, "LoginManager.accountListLogoutConfirmDialog offset mismatch");
static_assert(offsetof(LoginManager, handlerMap) == 0x28, "LoginManager.handlerMap offset mismatch");
static_assert(offsetof(LoginManager, thirdPartyOAuthDialog) == 0x30, "LoginManager.thirdPartyOAuthDialog offset mismatch");
static_assert(offsetof(LoginManager, onHoYoPassLoginCallback) == 0x38, "LoginManager.onHoYoPassLoginCallback offset mismatch");
static_assert(offsetof(LoginManager, loginType) == 0x40, "LoginManager.loginType offset mismatch");
static_assert(offsetof(LoginManager, loginMethod) == 0x44, "LoginManager.loginMethod offset mismatch");
static_assert(offsetof(LoginManager, isNewRegister) == 0x48, "LoginManager.isNewRegister offset mismatch");
static_assert(offsetof(LoginManager, reactivationInProgress) == 0x49, "LoginManager.reactivationInProgress offset mismatch");
static_assert(offsetof(LoginManager, ageGateInProgress) == 0x4A, "LoginManager.ageGateInProgress offset mismatch");
static_assert(offsetof(LoginManager, isEnabled) == 0x4B, "LoginManager.isEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
