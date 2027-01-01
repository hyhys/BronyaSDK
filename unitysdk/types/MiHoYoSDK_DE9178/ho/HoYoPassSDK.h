#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE16870)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE16880)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1DE0FAD0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UNINITIALIZE_OFFSET UNITYSDK_OFFSET(0x1DE0FB70)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATECONFIG_OFFSET UNITYSDK_OFFSET(0x1DE0FBF0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_AUTOLOGIN_OFFSET UNITYSDK_OFFSET(0x1DE0FC80)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE0FD00)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYAUTHTICKET_OFFSET UNITYSDK_OFFSET(0x1DE0FDB0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_STARTTHIRDPARTYOAUTH_OFFSET UNITYSDK_OFFSET(0x1DE0FE50)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTTHIRDPARTYOAUTH_OFFSET UNITYSDK_OFFSET(0x1DE0FEE0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYTHIRDPARTY_OFFSET UNITYSDK_OFFSET(0x1DE0FF60)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTTHIRDPARTYLOGIN_OFFSET UNITYSDK_OFFSET(0x1DE10000)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYGAMETOKEN_OFFSET UNITYSDK_OFFSET(0x1DE10080)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DE10120)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETACCOUNTLISTCAPACITY_OFFSET UNITYSDK_OFFSET(0x1DE101B0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETACCOUNTLISTCAPACITY_OFFSET UNITYSDK_OFFSET(0x1DE10230)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETACCOUNTLISTCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE102B0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DE10330)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_DELETEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE103F0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETLIFECYCLEID_OFFSET UNITYSDK_OFFSET(0x1DE10480)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUERISKCHECK_OFFSET UNITYSDK_OFFSET(0x1DE10510)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTRISKCHECK_OFFSET UNITYSDK_OFFSET(0x1DE105A0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUETHIRDPARTYACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DE10620)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTTHIRDPARTYACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DE106A0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUEREACTIVATION_OFFSET UNITYSDK_OFFSET(0x1DE10720)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTREACTIVATION_OFFSET UNITYSDK_OFFSET(0x1DE107B0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUEVERIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE10830)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTVERIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE108C0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEGATESTATUS_OFFSET UNITYSDK_OFFSET(0x1DE10940)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATEAGEGATEUSERDATA_OFFSET UNITYSDK_OFFSET(0x1DE109C0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUEAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DE10A50)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DE10AD0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DE10B50)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETREGISTERACCOUNTURL_OFFSET UNITYSDK_OFFSET(0x1DE10BE0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETFORGOTPASSWORDURL_OFFSET UNITYSDK_OFFSET(0x1DE10CA0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETTHIRDPARTYACCOUNTBINDINGURL_OFFSET UNITYSDK_OFFSET(0x1DE10D60)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETSECURITYVERIFICATIONURL_OFFSET UNITYSDK_OFFSET(0x1DE10E20)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEGATEVERIFICATIONURL_OFFSET UNITYSDK_OFFSET(0x1DE10EE0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETEMAILBINDINGURL_OFFSET UNITYSDK_OFFSET(0x1DE10FD0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEAPPEALURL_OFFSET UNITYSDK_OFFSET(0x1DE11090)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEASSURANCEURL_OFFSET UNITYSDK_OFFSET(0x1DE11180)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETKIBANAREPORTHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE11270)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_MIGRATEACCOUNTS_OFFSET UNITYSDK_OFFSET(0x1DE11300)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_DELETEALLACCOUNTS_OFFSET UNITYSDK_OFFSET(0x1DE11390)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATECURRENTACCOUNTTOKEN_OFFSET UNITYSDK_OFFSET(0x1DE11410)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETUSERCENTERURL_OFFSET UNITYSDK_OFFSET(0x1DE114A0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_EXCHANGETOKEN_OFFSET UNITYSDK_OFFSET(0x1DE11580)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETCROSSTOKENURLBYSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DE11650)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_REFRESHCURRENTACCOUNTINFO_OFFSET UNITYSDK_OFFSET(0x1DE116F0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETCURRENTACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE11780)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETGETREGIONSWITCHSTATUSHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE11810)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATECURRENTACCOUNTREGION_OFFSET UNITYSDK_OFFSET(0x1DE118A0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE11930)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETH5LOGREPORTHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE11990)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETGETREGIONSWITCHSTATUSHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE11BC0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1DE11DF0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UNINITIALIZE_OFFSET UNITYSDK_OFFSET(0x1DE12210)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATECONFIG_OFFSET UNITYSDK_OFFSET(0x1DE122E0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_AUTOLOGIN_OFFSET UNITYSDK_OFFSET(0x1DE123C0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE12490)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYAUTHTICKET_OFFSET UNITYSDK_OFFSET(0x1DE125A0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYGAMETOKEN_OFFSET UNITYSDK_OFFSET(0x1DE126A0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_STARTTHIRDPARTYOAUTH_OFFSET UNITYSDK_OFFSET(0x1DE12790)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTTHIRDPARTYOAUTH_OFFSET UNITYSDK_OFFSET(0x1DE128C0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYTHIRDPARTY_OFFSET UNITYSDK_OFFSET(0x1DE129A0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTTHIRDPARTYLOGIN_OFFSET UNITYSDK_OFFSET(0x1DE12A90)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DE12B60)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETACCOUNTLISTCAPACITY_OFFSET UNITYSDK_OFFSET(0x1DE12C40)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETACCOUNTLISTCAPACITY_OFFSET UNITYSDK_OFFSET(0x1DE12D20)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETACCOUNTLISTCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE12E10)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DE12F00)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_DELETEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE132C0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETLIFECYCLEID_OFFSET UNITYSDK_OFFSET(0x1DE133A0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUERISKCHECK_OFFSET UNITYSDK_OFFSET(0x1DE13480)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTRISKCHECK_OFFSET UNITYSDK_OFFSET(0x1DE13560)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUETHIRDPARTYACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DE13630)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTTHIRDPARTYACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DE13700)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUEREACTIVATION_OFFSET UNITYSDK_OFFSET(0x1DE137D0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTREACTIVATION_OFFSET UNITYSDK_OFFSET(0x1DE138B0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUEVERIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE13980)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTVERIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE13A60)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEGATESTAUTS_OFFSET UNITYSDK_OFFSET(0x1DE0D330)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATEAGEGATEUSERDATA_OFFSET UNITYSDK_OFFSET(0x1DE0D5C0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUEAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DE0D6B0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DE0D900)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DE13B30)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETREGISTERACCOUNTURL_OFFSET UNITYSDK_OFFSET(0x1DE13C10)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETFORGOTPASSWORDURL_OFFSET UNITYSDK_OFFSET(0x1DE13FD0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETTHIRDPARTYACCOUNTBINDINGURL_OFFSET UNITYSDK_OFFSET(0x1DE14390)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETSECURITYVERIFICATIONURL_OFFSET UNITYSDK_OFFSET(0x1DE14780)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEGATEVERIFICATIONURL_OFFSET UNITYSDK_OFFSET(0x1DE14B40)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEAPPEALURL_OFFSET UNITYSDK_OFFSET(0x1DE14F50)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEASSURANCEURL_OFFSET UNITYSDK_OFFSET(0x1DE15360)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETEMAILBINDINGURL_OFFSET UNITYSDK_OFFSET(0x1DE15770)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATECURRENTACCOUNTTOKEN_OFFSET UNITYSDK_OFFSET(0x1DE15B30)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATECURRENTACCOUNTREGION_OFFSET UNITYSDK_OFFSET(0x1DE15C20)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_MIGRATEACCOUNTS_OFFSET UNITYSDK_OFFSET(0x1DE15D00)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_DELETEALLACCOUNTS_OFFSET UNITYSDK_OFFSET(0x1DE15DE0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETUSERCENTERURL_OFFSET UNITYSDK_OFFSET(0x1DE15EB0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_EXCHANGETOKEN_OFFSET UNITYSDK_OFFSET(0x1DE162A0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_REFRESHCURRENTACCOUNTINFO_OFFSET UNITYSDK_OFFSET(0x1DE16430)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETCROSSTOKENURLBYSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DE16560)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE0F4C0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEKIBANAREPORTHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE0F580)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEGETREGIONSWITCHSTATUSHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE0F630)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVETHIRDPARTYOAUTHRESULTHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE0F790)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEEXCHANGETOKENRESULTHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE0F860)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEREFRESHACCOUNTINFORESULTHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE0F930)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEGETCROSSTOKENURLBYSTOKENRESULTHANDLER_OFFSET UNITYSDK_OFFSET(0x1DE0FA00)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_TOUTF8_OFFSET UNITYSDK_OFFSET(0x1DE12030)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_FROMUTF8_OFFSET UNITYSDK_OFFSET(0x1DE166B0)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8338u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EventHandler = 0x47B60u;
    static constexpr ::std::uint32_t kStatic_RefreshAccountInfoResultHandler = 0x47B68u;
    static constexpr ::std::uint32_t kStatic_GetCrossTokenUrlBySTokenResultHandler = 0x47B70u;
    static constexpr ::std::uint32_t kStatic_KibanaReportHandler = 0x47B78u;
    static constexpr ::std::uint32_t kStatic_MODULE_NAME = 0x47B80u;
    static constexpr ::std::uint32_t kStatic_ExchangeTokenResultHandler = 0x47B88u;
    static constexpr ::std::uint32_t kStatic_ThirdpartyOAuthResultHandler = 0x47B90u;
    static constexpr ::std::uint32_t kStatic_GetRegionSwitchStatusHandler = 0x47B98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE16870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE16880u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_Initialize = 0x1DE0FAD0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_Uninitialize = 0x1DE0FB70u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_UpdateConfig = 0x1DE0FBF0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_AutoLogin = 0x1DE0FC80u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_LoginByAccount = 0x1DE0FD00u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_LoginByAuthTicket = 0x1DE0FDB0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_StartThirdpartyOAuth = 0x1DE0FE50u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_AbortThirdpartyOAuth = 0x1DE0FEE0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_LoginByThirdparty = 0x1DE0FF60u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_AbortThirdpartyLogin = 0x1DE10000u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_LoginByGameToken = 0x1DE10080u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_LoginByAccountList = 0x1DE10120u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_SetAccountListCapacity = 0x1DE101B0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetAccountListCapacity = 0x1DE10230u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetAccountListCount = 0x1DE102B0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetAccountList = 0x1DE10330u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_DeleteAccount = 0x1DE103F0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_SetLifecycleId = 0x1DE10480u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_ContinueRiskCheck = 0x1DE10510u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_AbortRiskCheck = 0x1DE105A0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_ContinueThirdpartyAccountBinding = 0x1DE10620u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_AbortThirdpartyAccountBinding = 0x1DE106A0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_ContinueReactivation = 0x1DE10720u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_AbortReactivation = 0x1DE107B0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_ContinueVerification = 0x1DE10830u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_AbortVerification = 0x1DE108C0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetAgeGateStatus = 0x1DE10940u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_UpdateAgeGateUserData = 0x1DE109C0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_ContinueAgeGate = 0x1DE10A50u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_AbortAgeGate = 0x1DE10AD0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_Logout = 0x1DE10B50u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetRegisterAccountUrl = 0x1DE10BE0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetForgotPasswordUrl = 0x1DE10CA0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetThirdpartyAccountBindingUrl = 0x1DE10D60u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetSecurityVerificationUrl = 0x1DE10E20u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetAgeGateVerificationUrl = 0x1DE10EE0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetEmailBindingUrl = 0x1DE10FD0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetAgeAppealUrl = 0x1DE11090u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetAgeAssuranceUrl = 0x1DE11180u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_SetKibanaReportHandler = 0x1DE11270u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_MigrateAccounts = 0x1DE11300u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_DeleteAllAccounts = 0x1DE11390u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_UpdateCurrentAccountToken = 0x1DE11410u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetUserCenterUrl = 0x1DE114A0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_ExchangeToken = 0x1DE11580u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_GetCrossTokenUrlBySToken = 0x1DE11650u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_RefreshCurrentAccountInfo = 0x1DE116F0u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_SetCurrentAccount = 0x1DE11780u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_SetGetRegionSwitchStatusHandler = 0x1DE11810u;
    static constexpr ::std::uintptr_t kRva_HoYoPass_UpdateCurrentAccountRegion = 0x1DE118A0u;
    static constexpr ::std::uintptr_t kRva_SetEventHandler = 0x1DE11930u;
    static constexpr ::std::uintptr_t kRva_SetH5logReportHandler = 0x1DE11990u;
    static constexpr ::std::uintptr_t kRva_SetGetRegionSwitchStatusHandler = 0x1DE11BC0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1DE11DF0u;
    static constexpr ::std::uintptr_t kRva_Uninitialize = 0x1DE12210u;
    static constexpr ::std::uintptr_t kRva_UpdateConfig = 0x1DE122E0u;
    static constexpr ::std::uintptr_t kRva_AutoLogin = 0x1DE123C0u;
    static constexpr ::std::uintptr_t kRva_LoginByAccount = 0x1DE12490u;
    static constexpr ::std::uintptr_t kRva_LoginByAuthTicket = 0x1DE125A0u;
    static constexpr ::std::uintptr_t kRva_LoginByGameToken = 0x1DE126A0u;
    static constexpr ::std::uintptr_t kRva_StartThirdpartyOAuth = 0x1DE12790u;
    static constexpr ::std::uintptr_t kRva_AbortThirdpartyOAuth = 0x1DE128C0u;
    static constexpr ::std::uintptr_t kRva_LoginByThirdparty = 0x1DE129A0u;
    static constexpr ::std::uintptr_t kRva_AbortThirdpartyLogin = 0x1DE12A90u;
    static constexpr ::std::uintptr_t kRva_LoginByAccountList = 0x1DE12B60u;
    static constexpr ::std::uintptr_t kRva_SetAccountListCapacity = 0x1DE12C40u;
    static constexpr ::std::uintptr_t kRva_GetAccountListCapacity = 0x1DE12D20u;
    static constexpr ::std::uintptr_t kRva_GetAccountListCount = 0x1DE12E10u;
    static constexpr ::std::uintptr_t kRva_GetAccountList = 0x1DE12F00u;
    static constexpr ::std::uintptr_t kRva_DeleteAccount = 0x1DE132C0u;
    static constexpr ::std::uintptr_t kRva_SetLifecycleId = 0x1DE133A0u;
    static constexpr ::std::uintptr_t kRva_ContinueRiskCheck = 0x1DE13480u;
    static constexpr ::std::uintptr_t kRva_AbortRiskCheck = 0x1DE13560u;
    static constexpr ::std::uintptr_t kRva_ContinueThirdpartyAccountBinding = 0x1DE13630u;
    static constexpr ::std::uintptr_t kRva_AbortThirdpartyAccountBinding = 0x1DE13700u;
    static constexpr ::std::uintptr_t kRva_ContinueReactivation = 0x1DE137D0u;
    static constexpr ::std::uintptr_t kRva_AbortReactivation = 0x1DE138B0u;
    static constexpr ::std::uintptr_t kRva_ContinueVerification = 0x1DE13980u;
    static constexpr ::std::uintptr_t kRva_AbortVerification = 0x1DE13A60u;
    static constexpr ::std::uintptr_t kRva_GetAgeGateStauts = 0x1DE0D330u;
    static constexpr ::std::uintptr_t kRva_UpdateAgeGateUserData = 0x1DE0D5C0u;
    static constexpr ::std::uintptr_t kRva_ContinueAgeGate = 0x1DE0D6B0u;
    static constexpr ::std::uintptr_t kRva_AbortAgeGate = 0x1DE0D900u;
    static constexpr ::std::uintptr_t kRva_Logout = 0x1DE13B30u;
    static constexpr ::std::uintptr_t kRva_GetRegisterAccountUrl = 0x1DE13C10u;
    static constexpr ::std::uintptr_t kRva_GetForgotPasswordUrl = 0x1DE13FD0u;
    static constexpr ::std::uintptr_t kRva_GetThirdpartyAccountBindingUrl = 0x1DE14390u;
    static constexpr ::std::uintptr_t kRva_GetSecurityVerificationUrl = 0x1DE14780u;
    static constexpr ::std::uintptr_t kRva_GetAgeGateVerificationUrl = 0x1DE14B40u;
    static constexpr ::std::uintptr_t kRva_GetAgeAppealUrl = 0x1DE14F50u;
    static constexpr ::std::uintptr_t kRva_GetAgeAssuranceUrl = 0x1DE15360u;
    static constexpr ::std::uintptr_t kRva_GetEmailBindingUrl = 0x1DE15770u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentAccountToken = 0x1DE15B30u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentAccountRegion = 0x1DE15C20u;
    static constexpr ::std::uintptr_t kRva_MigrateAccounts = 0x1DE15D00u;
    static constexpr ::std::uintptr_t kRva_DeleteAllAccounts = 0x1DE15DE0u;
    static constexpr ::std::uintptr_t kRva_GetUserCenterUrl = 0x1DE15EB0u;
    static constexpr ::std::uintptr_t kRva_ExchangeToken = 0x1DE162A0u;
    static constexpr ::std::uintptr_t kRva_RefreshCurrentAccountInfo = 0x1DE16430u;
    static constexpr ::std::uintptr_t kRva_GetCrossTokenUrlBySToken = 0x1DE16560u;
    static constexpr ::std::uintptr_t kRva_NativeEventHandler = 0x1DE0F4C0u;
    static constexpr ::std::uintptr_t kRva_NativeKibanaReportHandler = 0x1DE0F580u;
    static constexpr ::std::uintptr_t kRva_NativeGetRegionSwitchStatusHandler = 0x1DE0F630u;
    static constexpr ::std::uintptr_t kRva_NativeThirdpartyOAuthResultHandler = 0x1DE0F790u;
    static constexpr ::std::uintptr_t kRva_NativeExchangeTokenResultHandler = 0x1DE0F860u;
    static constexpr ::std::uintptr_t kRva_NativeRefreshAccountInfoResultHandler = 0x1DE0F930u;
    static constexpr ::std::uintptr_t kRva_NativeGetCrossTokenUrlBySTokenResultHandler = 0x1DE0FA00u;
    static constexpr ::std::uintptr_t kRva_ToUtf8 = 0x1DE12030u;
    static constexpr ::std::uintptr_t kRva_FromUtf8 = 0x1DE166B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoPassSDK_TypeDefinitionIndex = 8338u;
#pragma pack(push, 1)
class HoYoPassSDK : public ::Il2CppObject {
public:
    using ErrorCode = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode;
    using EventId = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventId;
    using LoginType = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType;
    using AuthTicketLoginType = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AuthTicketLoginType;
    using ThirdpartyLoginMethod = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod;
    using TokenType = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType;
    using AgeGateStage = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateStage;
    using AgeGateConfirmDialogType = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateConfirmDialogType;
    using AgeGateTicketType = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateTicketType;
    using AgeGateInfoType = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateInfoType;
    using ReportActionId = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportActionId;
    using ReportType = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportType;
    using ReportStage = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportStage;
    using ReportLevel = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportLevel;
    using Region = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__Region;
    using EventHandlerDelegate = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventHandlerDelegate;
    using KibanaReportHandlerDelegate = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__KibanaReportHandlerDelegate;
    using GetTokenResultHandlerDelegate = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetTokenResultHandlerDelegate;
    using LogStrategyHandlerDelegate = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LogStrategyHandlerDelegate;
    using RefreshAccountInfoResultHandlerDelegate = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__RefreshAccountInfoResultHandlerDelegate;
    using GetCrossTokenUrlBySTokenResultHandlerDelegate = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetCrossTokenUrlBySTokenResultHandlerDelegate;
    using GetRegionSwitchStatusHandlerDelegate = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetRegionSwitchStatusHandlerDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EventHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoPassSDK_TypeDefinitionIndex, 0x47B60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_RefreshAccountInfoResultHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoPassSDK_TypeDefinitionIndex, 0x47B68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetCrossTokenUrlBySTokenResultHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoPassSDK_TypeDefinitionIndex, 0x47B70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_KibanaReportHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoPassSDK_TypeDefinitionIndex, 0x47B78u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MODULE_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoPassSDK_TypeDefinitionIndex, 0x47B80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ExchangeTokenResultHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoPassSDK_TypeDefinitionIndex, 0x47B88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ThirdpartyOAuthResultHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoPassSDK_TypeDefinitionIndex, 0x47B90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetRegionSwitchStatusHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoPassSDK_TypeDefinitionIndex, 0x47B98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE16870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE16880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_Initialize = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventHandlerDelegate*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_HoYoPass_Initialize { static constexpr ::std::uintptr_t rva = 0x1DE0FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_Initialize"; using Fn = Fn_HoYoPass_Initialize; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_Initialize(::Il2CppArray<::System::Byte>* a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventHandlerDelegate* a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventHandlerDelegate*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_INITIALIZE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HoYoPass_Uninitialize = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_Uninitialize { static constexpr ::std::uintptr_t rva = 0x1DE0FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_Uninitialize"; using Fn = Fn_HoYoPass_Uninitialize; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_Uninitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UNINITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UNINITIALIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_UpdateConfig = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_UpdateConfig { static constexpr ::std::uintptr_t rva = 0x1DE0FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_UpdateConfig"; using Fn = Fn_HoYoPass_UpdateConfig; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_UpdateConfig(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_AutoLogin = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_AutoLogin { static constexpr ::std::uintptr_t rva = 0x1DE0FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_AutoLogin"; using Fn = Fn_HoYoPass_AutoLogin; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_AutoLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_AUTOLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_AUTOLOGIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_LoginByAccount = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, const ::MethodInfo*);
    struct Hook_HoYoPass_LoginByAccount { static constexpr ::std::uintptr_t rva = 0x1DE0FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_LoginByAccount"; using Fn = Fn_HoYoPass_LoginByAccount; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_LoginByAccount(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Boolean a3, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYACCOUNT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HoYoPass_LoginByAuthTicket = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AuthTicketLoginType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__Region, const ::MethodInfo*);
    struct Hook_HoYoPass_LoginByAuthTicket { static constexpr ::std::uintptr_t rva = 0x1DE0FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_LoginByAuthTicket"; using Fn = Fn_HoYoPass_LoginByAuthTicket; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_LoginByAuthTicket(::Il2CppArray<::System::Byte>* a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType a2, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AuthTicketLoginType a3, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__Region a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYAUTHTICKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AuthTicketLoginType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__Region, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYAUTHTICKET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HoYoPass_StartThirdpartyOAuth = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetTokenResultHandlerDelegate*, const ::MethodInfo*);
    struct Hook_HoYoPass_StartThirdpartyOAuth { static constexpr ::std::uintptr_t rva = 0x1DE0FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_StartThirdpartyOAuth"; using Fn = Fn_HoYoPass_StartThirdpartyOAuth; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_StartThirdpartyOAuth(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetTokenResultHandlerDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_STARTTHIRDPARTYOAUTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetTokenResultHandlerDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_STARTTHIRDPARTYOAUTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HoYoPass_AbortThirdpartyOAuth = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, const ::MethodInfo*);
    struct Hook_HoYoPass_AbortThirdpartyOAuth { static constexpr ::std::uintptr_t rva = 0x1DE0FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_AbortThirdpartyOAuth"; using Fn = Fn_HoYoPass_AbortThirdpartyOAuth; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_AbortThirdpartyOAuth(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTTHIRDPARTYOAUTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTTHIRDPARTYOAUTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_LoginByThirdparty = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HoYoPass_LoginByThirdparty { static constexpr ::std::uintptr_t rva = 0x1DE0FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_LoginByThirdparty"; using Fn = Fn_HoYoPass_LoginByThirdparty; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_LoginByThirdparty(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod a1, ::Il2CppArray<::System::Byte>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYTHIRDPARTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYTHIRDPARTY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HoYoPass_AbortThirdpartyLogin = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_AbortThirdpartyLogin { static constexpr ::std::uintptr_t rva = 0x1DE10000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_AbortThirdpartyLogin"; using Fn = Fn_HoYoPass_AbortThirdpartyLogin; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_AbortThirdpartyLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTTHIRDPARTYLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTTHIRDPARTYLOGIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_LoginByGameToken = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::UInt64, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, const ::MethodInfo*);
    struct Hook_HoYoPass_LoginByGameToken { static constexpr ::std::uintptr_t rva = 0x1DE10080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_LoginByGameToken"; using Fn = Fn_HoYoPass_LoginByGameToken; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_LoginByGameToken(::System::UInt64 a1, ::Il2CppArray<::System::Byte>* a2, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYGAMETOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::UInt64, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYGAMETOKEN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HoYoPass_LoginByAccountList = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_LoginByAccountList { static constexpr ::std::uintptr_t rva = 0x1DE10120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_LoginByAccountList"; using Fn = Fn_HoYoPass_LoginByAccountList; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_LoginByAccountList(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYACCOUNTLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGINBYACCOUNTLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_SetAccountListCapacity = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HoYoPass_SetAccountListCapacity { static constexpr ::std::uintptr_t rva = 0x1DE101B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_SetAccountListCapacity"; using Fn = Fn_HoYoPass_SetAccountListCapacity; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_SetAccountListCapacity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETACCOUNTLISTCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETACCOUNTLISTCAPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_GetAccountListCapacity = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetAccountListCapacity { static constexpr ::std::uintptr_t rva = 0x1DE10230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetAccountListCapacity"; using Fn = Fn_HoYoPass_GetAccountListCapacity; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetAccountListCapacity(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETACCOUNTLISTCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETACCOUNTLISTCAPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_GetAccountListCount = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetAccountListCount { static constexpr ::std::uintptr_t rva = 0x1DE102B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetAccountListCount"; using Fn = Fn_HoYoPass_GetAccountListCount; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetAccountListCount(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETACCOUNTLISTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETACCOUNTLISTCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_GetAccountList = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetAccountList { static constexpr ::std::uintptr_t rva = 0x1DE10330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetAccountList"; using Fn = Fn_HoYoPass_GetAccountList; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetAccountList(::System::Text::StringBuilder* a1, ::System::UInt64 a2, ::System::UInt64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETACCOUNTLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETACCOUNTLIST_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HoYoPass_DeleteAccount = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_DeleteAccount { static constexpr ::std::uintptr_t rva = 0x1DE103F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_DeleteAccount"; using Fn = Fn_HoYoPass_DeleteAccount; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_DeleteAccount(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_DELETEACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_DELETEACCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_SetLifecycleId = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_SetLifecycleId { static constexpr ::std::uintptr_t rva = 0x1DE10480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_SetLifecycleId"; using Fn = Fn_HoYoPass_SetLifecycleId; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_SetLifecycleId(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETLIFECYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETLIFECYCLEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_ContinueRiskCheck = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_ContinueRiskCheck { static constexpr ::std::uintptr_t rva = 0x1DE10510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_ContinueRiskCheck"; using Fn = Fn_HoYoPass_ContinueRiskCheck; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_ContinueRiskCheck(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUERISKCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUERISKCHECK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_AbortRiskCheck = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_AbortRiskCheck { static constexpr ::std::uintptr_t rva = 0x1DE105A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_AbortRiskCheck"; using Fn = Fn_HoYoPass_AbortRiskCheck; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_AbortRiskCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTRISKCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTRISKCHECK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_ContinueThirdpartyAccountBinding = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_ContinueThirdpartyAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DE10620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_ContinueThirdpartyAccountBinding"; using Fn = Fn_HoYoPass_ContinueThirdpartyAccountBinding; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_ContinueThirdpartyAccountBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUETHIRDPARTYACCOUNTBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUETHIRDPARTYACCOUNTBINDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_AbortThirdpartyAccountBinding = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_AbortThirdpartyAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DE106A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_AbortThirdpartyAccountBinding"; using Fn = Fn_HoYoPass_AbortThirdpartyAccountBinding; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_AbortThirdpartyAccountBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTTHIRDPARTYACCOUNTBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTTHIRDPARTYACCOUNTBINDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_ContinueReactivation = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_ContinueReactivation { static constexpr ::std::uintptr_t rva = 0x1DE10720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_ContinueReactivation"; using Fn = Fn_HoYoPass_ContinueReactivation; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_ContinueReactivation(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUEREACTIVATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUEREACTIVATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_AbortReactivation = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_AbortReactivation { static constexpr ::std::uintptr_t rva = 0x1DE107B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_AbortReactivation"; using Fn = Fn_HoYoPass_AbortReactivation; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_AbortReactivation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTREACTIVATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTREACTIVATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_ContinueVerification = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_ContinueVerification { static constexpr ::std::uintptr_t rva = 0x1DE10830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_ContinueVerification"; using Fn = Fn_HoYoPass_ContinueVerification; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_ContinueVerification(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUEVERIFICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUEVERIFICATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_AbortVerification = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_AbortVerification { static constexpr ::std::uintptr_t rva = 0x1DE108C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_AbortVerification"; using Fn = Fn_HoYoPass_AbortVerification; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_AbortVerification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTVERIFICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTVERIFICATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_GetAgeGateStatus = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_GetAgeGateStatus { static constexpr ::std::uintptr_t rva = 0x1DE10940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetAgeGateStatus"; using Fn = Fn_HoYoPass_GetAgeGateStatus; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetAgeGateStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEGATESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEGATESTATUS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_UpdateAgeGateUserData = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateInfoType, const ::MethodInfo*);
    struct Hook_HoYoPass_UpdateAgeGateUserData { static constexpr ::std::uintptr_t rva = 0x1DE109C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_UpdateAgeGateUserData"; using Fn = Fn_HoYoPass_UpdateAgeGateUserData; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_UpdateAgeGateUserData(::Il2CppArray<::System::Byte>* a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateInfoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATEAGEGATEUSERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateInfoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATEAGEGATEUSERDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HoYoPass_ContinueAgeGate = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_ContinueAgeGate { static constexpr ::std::uintptr_t rva = 0x1DE10A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_ContinueAgeGate"; using Fn = Fn_HoYoPass_ContinueAgeGate; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_ContinueAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUEAGEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_CONTINUEAGEGATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_AbortAgeGate = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_AbortAgeGate { static constexpr ::std::uintptr_t rva = 0x1DE10AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_AbortAgeGate"; using Fn = Fn_HoYoPass_AbortAgeGate; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_AbortAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTAGEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_ABORTAGEGATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_Logout = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HoYoPass_Logout { static constexpr ::std::uintptr_t rva = 0x1DE10B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_Logout"; using Fn = Fn_HoYoPass_Logout; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_Logout(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_LOGOUT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HoYoPass_GetRegisterAccountUrl = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetRegisterAccountUrl { static constexpr ::std::uintptr_t rva = 0x1DE10BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetRegisterAccountUrl"; using Fn = Fn_HoYoPass_GetRegisterAccountUrl; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetRegisterAccountUrl(::System::Text::StringBuilder* a1, ::System::UInt64 a2, ::System::UInt64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETREGISTERACCOUNTURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETREGISTERACCOUNTURL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HoYoPass_GetForgotPasswordUrl = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetForgotPasswordUrl { static constexpr ::std::uintptr_t rva = 0x1DE10CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetForgotPasswordUrl"; using Fn = Fn_HoYoPass_GetForgotPasswordUrl; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetForgotPasswordUrl(::System::Text::StringBuilder* a1, ::System::UInt64 a2, ::System::UInt64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETFORGOTPASSWORDURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETFORGOTPASSWORDURL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HoYoPass_GetThirdpartyAccountBindingUrl = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HoYoPass_GetThirdpartyAccountBindingUrl { static constexpr ::std::uintptr_t rva = 0x1DE10D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetThirdpartyAccountBindingUrl"; using Fn = Fn_HoYoPass_GetThirdpartyAccountBindingUrl; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetThirdpartyAccountBindingUrl(::System::Text::StringBuilder* a1, ::System::UInt64 a2, ::System::UInt64* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETTHIRDPARTYACCOUNTBINDINGURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETTHIRDPARTYACCOUNTBINDINGURL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HoYoPass_GetSecurityVerificationUrl = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetSecurityVerificationUrl { static constexpr ::std::uintptr_t rva = 0x1DE10E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetSecurityVerificationUrl"; using Fn = Fn_HoYoPass_GetSecurityVerificationUrl; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetSecurityVerificationUrl(::System::Text::StringBuilder* a1, ::System::UInt64 a2, ::System::UInt64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETSECURITYVERIFICATIONURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETSECURITYVERIFICATIONURL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HoYoPass_GetAgeGateVerificationUrl = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetAgeGateVerificationUrl { static constexpr ::std::uintptr_t rva = 0x1DE10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetAgeGateVerificationUrl"; using Fn = Fn_HoYoPass_GetAgeGateVerificationUrl; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetAgeGateVerificationUrl(::System::Text::StringBuilder* a1, ::System::UInt64 a2, ::System::UInt64* a3, ::Il2CppArray<::System::Byte>* a4, ::Il2CppArray<::System::Byte>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEGATEVERIFICATIONURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEGATEVERIFICATIONURL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HoYoPass_GetEmailBindingUrl = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetEmailBindingUrl { static constexpr ::std::uintptr_t rva = 0x1DE10FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetEmailBindingUrl"; using Fn = Fn_HoYoPass_GetEmailBindingUrl; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetEmailBindingUrl(::System::Text::StringBuilder* a1, ::System::UInt64 a2, ::System::UInt64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETEMAILBINDINGURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETEMAILBINDINGURL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HoYoPass_GetAgeAppealUrl = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetAgeAppealUrl { static constexpr ::std::uintptr_t rva = 0x1DE11090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetAgeAppealUrl"; using Fn = Fn_HoYoPass_GetAgeAppealUrl; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetAgeAppealUrl(::System::Text::StringBuilder* a1, ::System::UInt64 a2, ::System::UInt64* a3, ::Il2CppArray<::System::Byte>* a4, ::Il2CppArray<::System::Byte>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEAPPEALURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEAPPEALURL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HoYoPass_GetAgeAssuranceUrl = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetAgeAssuranceUrl { static constexpr ::std::uintptr_t rva = 0x1DE11180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetAgeAssuranceUrl"; using Fn = Fn_HoYoPass_GetAgeAssuranceUrl; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetAgeAssuranceUrl(::System::Text::StringBuilder* a1, ::System::UInt64 a2, ::System::UInt64* a3, ::Il2CppArray<::System::Byte>* a4, ::Il2CppArray<::System::Byte>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEASSURANCEURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETAGEASSURANCEURL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HoYoPass_SetKibanaReportHandler = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__KibanaReportHandlerDelegate*, const ::MethodInfo*);
    struct Hook_HoYoPass_SetKibanaReportHandler { static constexpr ::std::uintptr_t rva = 0x1DE11270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_SetKibanaReportHandler"; using Fn = Fn_HoYoPass_SetKibanaReportHandler; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_SetKibanaReportHandler(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__KibanaReportHandlerDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETKIBANAREPORTHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__KibanaReportHandlerDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETKIBANAREPORTHANDLER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_MigrateAccounts = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_MigrateAccounts { static constexpr ::std::uintptr_t rva = 0x1DE11300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_MigrateAccounts"; using Fn = Fn_HoYoPass_MigrateAccounts; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_MigrateAccounts(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_MIGRATEACCOUNTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_MIGRATEACCOUNTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_DeleteAllAccounts = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_HoYoPass_DeleteAllAccounts { static constexpr ::std::uintptr_t rva = 0x1DE11390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_DeleteAllAccounts"; using Fn = Fn_HoYoPass_DeleteAllAccounts; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_DeleteAllAccounts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_DELETEALLACCOUNTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_DELETEALLACCOUNTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HoYoPass_UpdateCurrentAccountToken = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, const ::MethodInfo*);
    struct Hook_HoYoPass_UpdateCurrentAccountToken { static constexpr ::std::uintptr_t rva = 0x1DE11410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_UpdateCurrentAccountToken"; using Fn = Fn_HoYoPass_UpdateCurrentAccountToken; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_UpdateCurrentAccountToken(::Il2CppArray<::System::Byte>* a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATECURRENTACCOUNTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATECURRENTACCOUNTTOKEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HoYoPass_GetUserCenterUrl = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetUserCenterUrl { static constexpr ::std::uintptr_t rva = 0x1DE114A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetUserCenterUrl"; using Fn = Fn_HoYoPass_GetUserCenterUrl; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetUserCenterUrl(::System::Text::StringBuilder* a1, ::System::UInt64 a2, ::System::UInt64* a3, ::System::Boolean a4, ::Il2CppArray<::System::Byte>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETUSERCENTERURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Text::StringBuilder*, ::System::UInt64, ::System::UInt64*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETUSERCENTERURL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HoYoPass_ExchangeToken = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetTokenResultHandlerDelegate*, const ::MethodInfo*);
    struct Hook_HoYoPass_ExchangeToken { static constexpr ::std::uintptr_t rva = 0x1DE11580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_ExchangeToken"; using Fn = Fn_HoYoPass_ExchangeToken; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_ExchangeToken(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType a3, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType a4, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetTokenResultHandlerDelegate* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_EXCHANGETOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetTokenResultHandlerDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_EXCHANGETOKEN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HoYoPass_GetCrossTokenUrlBySToken = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetCrossTokenUrlBySTokenResultHandlerDelegate*, const ::MethodInfo*);
    struct Hook_HoYoPass_GetCrossTokenUrlBySToken { static constexpr ::std::uintptr_t rva = 0x1DE11650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_GetCrossTokenUrlBySToken"; using Fn = Fn_HoYoPass_GetCrossTokenUrlBySToken; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_GetCrossTokenUrlBySToken(::Il2CppArray<::System::Byte>* a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetCrossTokenUrlBySTokenResultHandlerDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETCROSSTOKENURLBYSTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetCrossTokenUrlBySTokenResultHandlerDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_GETCROSSTOKENURLBYSTOKEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HoYoPass_RefreshCurrentAccountInfo = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__RefreshAccountInfoResultHandlerDelegate*, const ::MethodInfo*);
    struct Hook_HoYoPass_RefreshCurrentAccountInfo { static constexpr ::std::uintptr_t rva = 0x1DE116F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_RefreshCurrentAccountInfo"; using Fn = Fn_HoYoPass_RefreshCurrentAccountInfo; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_RefreshCurrentAccountInfo(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__RefreshAccountInfoResultHandlerDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_REFRESHCURRENTACCOUNTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__RefreshAccountInfoResultHandlerDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_REFRESHCURRENTACCOUNTINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_SetCurrentAccount = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_HoYoPass_SetCurrentAccount { static constexpr ::std::uintptr_t rva = 0x1DE11780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_SetCurrentAccount"; using Fn = Fn_HoYoPass_SetCurrentAccount; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_SetCurrentAccount(::Il2CppArray<::System::Byte>* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETCURRENTACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETCURRENTACCOUNT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HoYoPass_SetGetRegionSwitchStatusHandler = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetRegionSwitchStatusHandlerDelegate*, const ::MethodInfo*);
    struct Hook_HoYoPass_SetGetRegionSwitchStatusHandler { static constexpr ::std::uintptr_t rva = 0x1DE11810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_SetGetRegionSwitchStatusHandler"; using Fn = Fn_HoYoPass_SetGetRegionSwitchStatusHandler; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_SetGetRegionSwitchStatusHandler(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetRegionSwitchStatusHandlerDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETGETREGIONSWITCHSTATUSHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__GetRegionSwitchStatusHandlerDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_SETGETREGIONSWITCHSTATUSHANDLER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoPass_UpdateCurrentAccountRegion = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HoYoPass_UpdateCurrentAccountRegion { static constexpr ::std::uintptr_t rva = 0x1DE118A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoPass_UpdateCurrentAccountRegion"; using Fn = Fn_HoYoPass_UpdateCurrentAccountRegion; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode HoYoPass_UpdateCurrentAccountRegion(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATECURRENTACCOUNTREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_HOYOPASS_UPDATECURRENTACCOUNTREGION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEventHandler = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetEventHandler { static constexpr ::std::uintptr_t rva = 0x1DE11930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEventHandler"; using Fn = Fn_SetEventHandler; };
    static ::System::Void SetEventHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETEVENTHANDLER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetH5logReportHandler = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetH5logReportHandler { static constexpr ::std::uintptr_t rva = 0x1DE11990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetH5logReportHandler"; using Fn = Fn_SetH5logReportHandler; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode SetH5logReportHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETH5LOGREPORTHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETH5LOGREPORTHANDLER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGetRegionSwitchStatusHandler = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetGetRegionSwitchStatusHandler { static constexpr ::std::uintptr_t rva = 0x1DE11BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGetRegionSwitchStatusHandler"; using Fn = Fn_SetGetRegionSwitchStatusHandler; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode SetGetRegionSwitchStatusHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETGETREGIONSWITCHSTATUSHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETGETREGIONSWITCHSTATUSHANDLER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Initialize = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1DE11DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode Initialize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_INITIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Uninitialize = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_Uninitialize { static constexpr ::std::uintptr_t rva = 0x1DE12210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Uninitialize"; using Fn = Fn_Uninitialize; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode Uninitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UNINITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UNINITIALIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateConfig = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UpdateConfig { static constexpr ::std::uintptr_t rva = 0x1DE122E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateConfig"; using Fn = Fn_UpdateConfig; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode UpdateConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AutoLogin = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_AutoLogin { static constexpr ::std::uintptr_t rva = 0x1DE123C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoLogin"; using Fn = Fn_AutoLogin; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode AutoLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_AUTOLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_AUTOLOGIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoginByAccount = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, const ::MethodInfo*);
    struct Hook_LoginByAccount { static constexpr ::std::uintptr_t rva = 0x1DE12490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByAccount"; using Fn = Fn_LoginByAccount; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode LoginByAccount(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYACCOUNT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoginByAuthTicket = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AuthTicketLoginType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__Region, const ::MethodInfo*);
    struct Hook_LoginByAuthTicket { static constexpr ::std::uintptr_t rva = 0x1DE125A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByAuthTicket"; using Fn = Fn_LoginByAuthTicket; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode LoginByAuthTicket(::System::String* a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType a2, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AuthTicketLoginType a3, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__Region a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYAUTHTICKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AuthTicketLoginType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__Region, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYAUTHTICKET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoginByGameToken = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, const ::MethodInfo*);
    struct Hook_LoginByGameToken { static constexpr ::std::uintptr_t rva = 0x1DE126A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByGameToken"; using Fn = Fn_LoginByGameToken; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode LoginByGameToken(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYGAMETOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__LoginType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYGAMETOKEN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_StartThirdpartyOAuth = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StartThirdpartyOAuth { static constexpr ::std::uintptr_t rva = 0x1DE12790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartThirdpartyOAuth"; using Fn = Fn_StartThirdpartyOAuth; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode StartThirdpartyOAuth(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_STARTTHIRDPARTYOAUTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_STARTTHIRDPARTYOAUTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AbortThirdpartyOAuth = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, const ::MethodInfo*);
    struct Hook_AbortThirdpartyOAuth { static constexpr ::std::uintptr_t rva = 0x1DE128C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortThirdpartyOAuth"; using Fn = Fn_AbortThirdpartyOAuth; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode AbortThirdpartyOAuth(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTTHIRDPARTYOAUTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTTHIRDPARTYOAUTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoginByThirdparty = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoginByThirdparty { static constexpr ::std::uintptr_t rva = 0x1DE129A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByThirdparty"; using Fn = Fn_LoginByThirdparty; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode LoginByThirdparty(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYTHIRDPARTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ThirdpartyLoginMethod, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYTHIRDPARTY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AbortThirdpartyLogin = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_AbortThirdpartyLogin { static constexpr ::std::uintptr_t rva = 0x1DE12A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortThirdpartyLogin"; using Fn = Fn_AbortThirdpartyLogin; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode AbortThirdpartyLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTTHIRDPARTYLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTTHIRDPARTYLOGIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoginByAccountList = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoginByAccountList { static constexpr ::std::uintptr_t rva = 0x1DE12B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByAccountList"; using Fn = Fn_LoginByAccountList; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode LoginByAccountList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYACCOUNTLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGINBYACCOUNTLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetAccountListCapacity = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAccountListCapacity { static constexpr ::std::uintptr_t rva = 0x1DE12C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAccountListCapacity"; using Fn = Fn_SetAccountListCapacity; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode SetAccountListCapacity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETACCOUNTLISTCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETACCOUNTLISTCAPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAccountListCapacity = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetAccountListCapacity { static constexpr ::std::uintptr_t rva = 0x1DE12D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountListCapacity"; using Fn = Fn_GetAccountListCapacity; };
    static ::System::UInt32 GetAccountListCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETACCOUNTLISTCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETACCOUNTLISTCAPACITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAccountListCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetAccountListCount { static constexpr ::std::uintptr_t rva = 0x1DE12E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountListCount"; using Fn = Fn_GetAccountListCount; };
    static ::System::UInt32 GetAccountListCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETACCOUNTLISTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETACCOUNTLISTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAccountList = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAccountList { static constexpr ::std::uintptr_t rva = 0x1DE12F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountList"; using Fn = Fn_GetAccountList; };
    static ::System::String* GetAccountList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETACCOUNTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETACCOUNTLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DeleteAccount = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DeleteAccount { static constexpr ::std::uintptr_t rva = 0x1DE132C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAccount"; using Fn = Fn_DeleteAccount; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode DeleteAccount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_DELETEACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_DELETEACCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLifecycleId = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetLifecycleId { static constexpr ::std::uintptr_t rva = 0x1DE133A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLifecycleId"; using Fn = Fn_SetLifecycleId; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode SetLifecycleId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETLIFECYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_SETLIFECYCLEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ContinueRiskCheck = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ContinueRiskCheck { static constexpr ::std::uintptr_t rva = 0x1DE13480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueRiskCheck"; using Fn = Fn_ContinueRiskCheck; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode ContinueRiskCheck(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUERISKCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUERISKCHECK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AbortRiskCheck = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_AbortRiskCheck { static constexpr ::std::uintptr_t rva = 0x1DE13560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortRiskCheck"; using Fn = Fn_AbortRiskCheck; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode AbortRiskCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTRISKCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTRISKCHECK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ContinueThirdpartyAccountBinding = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_ContinueThirdpartyAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DE13630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueThirdpartyAccountBinding"; using Fn = Fn_ContinueThirdpartyAccountBinding; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode ContinueThirdpartyAccountBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUETHIRDPARTYACCOUNTBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUETHIRDPARTYACCOUNTBINDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AbortThirdpartyAccountBinding = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_AbortThirdpartyAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DE13700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortThirdpartyAccountBinding"; using Fn = Fn_AbortThirdpartyAccountBinding; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode AbortThirdpartyAccountBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTTHIRDPARTYACCOUNTBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTTHIRDPARTYACCOUNTBINDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ContinueReactivation = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ContinueReactivation { static constexpr ::std::uintptr_t rva = 0x1DE137D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueReactivation"; using Fn = Fn_ContinueReactivation; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode ContinueReactivation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUEREACTIVATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUEREACTIVATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AbortReactivation = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_AbortReactivation { static constexpr ::std::uintptr_t rva = 0x1DE138B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortReactivation"; using Fn = Fn_AbortReactivation; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode AbortReactivation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTREACTIVATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTREACTIVATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ContinueVerification = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ContinueVerification { static constexpr ::std::uintptr_t rva = 0x1DE13980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueVerification"; using Fn = Fn_ContinueVerification; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode ContinueVerification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUEVERIFICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUEVERIFICATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AbortVerification = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_AbortVerification { static constexpr ::std::uintptr_t rva = 0x1DE13A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortVerification"; using Fn = Fn_AbortVerification; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode AbortVerification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTVERIFICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTVERIFICATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAgeGateStauts = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_GetAgeGateStauts { static constexpr ::std::uintptr_t rva = 0x1DE0D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAgeGateStauts"; using Fn = Fn_GetAgeGateStauts; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode GetAgeGateStauts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEGATESTAUTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEGATESTAUTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateAgeGateUserData = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateInfoType, const ::MethodInfo*);
    struct Hook_UpdateAgeGateUserData { static constexpr ::std::uintptr_t rva = 0x1DE0D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAgeGateUserData"; using Fn = Fn_UpdateAgeGateUserData; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode UpdateAgeGateUserData(::System::String* a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateInfoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATEAGEGATEUSERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateInfoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATEAGEGATEUSERDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ContinueAgeGate = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_ContinueAgeGate { static constexpr ::std::uintptr_t rva = 0x1DE0D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueAgeGate"; using Fn = Fn_ContinueAgeGate; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode ContinueAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUEAGEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_CONTINUEAGEGATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AbortAgeGate = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_AbortAgeGate { static constexpr ::std::uintptr_t rva = 0x1DE0D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortAgeGate"; using Fn = Fn_AbortAgeGate; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode AbortAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTAGEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_ABORTAGEGATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Logout = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Logout { static constexpr ::std::uintptr_t rva = 0x1DE13B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Logout"; using Fn = Fn_Logout; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode Logout(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGOUT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRegisterAccountUrl = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetRegisterAccountUrl { static constexpr ::std::uintptr_t rva = 0x1DE13C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegisterAccountUrl"; using Fn = Fn_GetRegisterAccountUrl; };
    static ::System::String* GetRegisterAccountUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETREGISTERACCOUNTURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETREGISTERACCOUNTURL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetForgotPasswordUrl = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetForgotPasswordUrl { static constexpr ::std::uintptr_t rva = 0x1DE13FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetForgotPasswordUrl"; using Fn = Fn_GetForgotPasswordUrl; };
    static ::System::String* GetForgotPasswordUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETFORGOTPASSWORDURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETFORGOTPASSWORDURL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetThirdpartyAccountBindingUrl = ::System::String* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetThirdpartyAccountBindingUrl { static constexpr ::std::uintptr_t rva = 0x1DE14390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThirdpartyAccountBindingUrl"; using Fn = Fn_GetThirdpartyAccountBindingUrl; };
    static ::System::String* GetThirdpartyAccountBindingUrl(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETTHIRDPARTYACCOUNTBINDINGURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETTHIRDPARTYACCOUNTBINDINGURL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSecurityVerificationUrl = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetSecurityVerificationUrl { static constexpr ::std::uintptr_t rva = 0x1DE14780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecurityVerificationUrl"; using Fn = Fn_GetSecurityVerificationUrl; };
    static ::System::String* GetSecurityVerificationUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETSECURITYVERIFICATIONURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETSECURITYVERIFICATIONURL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAgeGateVerificationUrl = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAgeGateVerificationUrl { static constexpr ::std::uintptr_t rva = 0x1DE14B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAgeGateVerificationUrl"; using Fn = Fn_GetAgeGateVerificationUrl; };
    static ::System::String* GetAgeGateVerificationUrl(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEGATEVERIFICATIONURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEGATEVERIFICATIONURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAgeAppealUrl = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAgeAppealUrl { static constexpr ::std::uintptr_t rva = 0x1DE14F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAgeAppealUrl"; using Fn = Fn_GetAgeAppealUrl; };
    static ::System::String* GetAgeAppealUrl(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEAPPEALURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEAPPEALURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAgeAssuranceUrl = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAgeAssuranceUrl { static constexpr ::std::uintptr_t rva = 0x1DE15360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAgeAssuranceUrl"; using Fn = Fn_GetAgeAssuranceUrl; };
    static ::System::String* GetAgeAssuranceUrl(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEASSURANCEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETAGEASSURANCEURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEmailBindingUrl = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetEmailBindingUrl { static constexpr ::std::uintptr_t rva = 0x1DE15770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmailBindingUrl"; using Fn = Fn_GetEmailBindingUrl; };
    static ::System::String* GetEmailBindingUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETEMAILBINDINGURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETEMAILBINDINGURL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateCurrentAccountToken = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, const ::MethodInfo*);
    struct Hook_UpdateCurrentAccountToken { static constexpr ::std::uintptr_t rva = 0x1DE15B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurrentAccountToken"; using Fn = Fn_UpdateCurrentAccountToken; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode UpdateCurrentAccountToken(::System::String* a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATECURRENTACCOUNTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATECURRENTACCOUNTTOKEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateCurrentAccountRegion = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UpdateCurrentAccountRegion { static constexpr ::std::uintptr_t rva = 0x1DE15C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurrentAccountRegion"; using Fn = Fn_UpdateCurrentAccountRegion; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode UpdateCurrentAccountRegion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATECURRENTACCOUNTREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_UPDATECURRENTACCOUNTREGION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MigrateAccounts = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MigrateAccounts { static constexpr ::std::uintptr_t rva = 0x1DE15D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MigrateAccounts"; using Fn = Fn_MigrateAccounts; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode MigrateAccounts(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_MIGRATEACCOUNTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_MIGRATEACCOUNTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeleteAllAccounts = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*);
    struct Hook_DeleteAllAccounts { static constexpr ::std::uintptr_t rva = 0x1DE15DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAllAccounts"; using Fn = Fn_DeleteAllAccounts; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode DeleteAllAccounts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_DELETEALLACCOUNTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_DELETEALLACCOUNTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUserCenterUrl = ::System::String* (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_GetUserCenterUrl { static constexpr ::std::uintptr_t rva = 0x1DE15EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserCenterUrl"; using Fn = Fn_GetUserCenterUrl; };
    static ::System::String* GetUserCenterUrl(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETUSERCENTERURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETUSERCENTERURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExchangeToken = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExchangeToken { static constexpr ::std::uintptr_t rva = 0x1DE162A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExchangeToken"; using Fn = Fn_ExchangeToken; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode ExchangeToken(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType a3, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_EXCHANGETOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__TokenType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_EXCHANGETOKEN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RefreshCurrentAccountInfo = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshCurrentAccountInfo { static constexpr ::std::uintptr_t rva = 0x1DE16430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCurrentAccountInfo"; using Fn = Fn_RefreshCurrentAccountInfo; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode RefreshCurrentAccountInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_REFRESHCURRENTACCOUNTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_REFRESHCURRENTACCOUNTINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCrossTokenUrlBySToken = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetCrossTokenUrlBySToken { static constexpr ::std::uintptr_t rva = 0x1DE16560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCrossTokenUrlBySToken"; using Fn = Fn_GetCrossTokenUrlBySToken; };
    static ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode GetCrossTokenUrlBySToken(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETCROSSTOKENURLBYSTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_GETCROSSTOKENURLBYSTOKEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeEventHandler = ::System::Boolean (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventId, ::Il2CppArray<::System::Byte>*, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_NativeEventHandler { static constexpr ::std::uintptr_t rva = 0x1DE0F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeEventHandler"; using Fn = Fn_NativeEventHandler; };
    static ::System::Boolean NativeEventHandler(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventId a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt64 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEEVENTHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__EventId, ::Il2CppArray<::System::Byte>*, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEEVENTHANDLER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NativeKibanaReportHandler = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NativeKibanaReportHandler { static constexpr ::std::uintptr_t rva = 0x1DE0F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeKibanaReportHandler"; using Fn = Fn_NativeKibanaReportHandler; };
    static ::System::Boolean NativeKibanaReportHandler(::Il2CppArray<::System::Byte>* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEKIBANAREPORTHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEKIBANAREPORTHANDLER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeGetRegionSwitchStatusHandler = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_NativeGetRegionSwitchStatusHandler { static constexpr ::std::uintptr_t rva = 0x1DE0F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeGetRegionSwitchStatusHandler"; using Fn = Fn_NativeGetRegionSwitchStatusHandler; };
    static ::System::Boolean NativeGetRegionSwitchStatusHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEGETREGIONSWITCHSTATUSHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEGETREGIONSWITCHSTATUSHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NativeThirdpartyOAuthResultHandler = ::System::Void (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NativeThirdpartyOAuthResultHandler { static constexpr ::std::uintptr_t rva = 0x1DE0F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeThirdpartyOAuthResultHandler"; using Fn = Fn_NativeThirdpartyOAuthResultHandler; };
    static ::System::Void NativeThirdpartyOAuthResultHandler(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVETHIRDPARTYOAUTHRESULTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVETHIRDPARTYOAUTHRESULTHANDLER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeExchangeTokenResultHandler = ::System::Void (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NativeExchangeTokenResultHandler { static constexpr ::std::uintptr_t rva = 0x1DE0F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeExchangeTokenResultHandler"; using Fn = Fn_NativeExchangeTokenResultHandler; };
    static ::System::Void NativeExchangeTokenResultHandler(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEEXCHANGETOKENRESULTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEEXCHANGETOKENRESULTHANDLER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeRefreshAccountInfoResultHandler = ::System::Void (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NativeRefreshAccountInfoResultHandler { static constexpr ::std::uintptr_t rva = 0x1DE0F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeRefreshAccountInfoResultHandler"; using Fn = Fn_NativeRefreshAccountInfoResultHandler; };
    static ::System::Void NativeRefreshAccountInfoResultHandler(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEREFRESHACCOUNTINFORESULTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEREFRESHACCOUNTINFORESULTHANDLER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeGetCrossTokenUrlBySTokenResultHandler = ::System::Void (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NativeGetCrossTokenUrlBySTokenResultHandler { static constexpr ::std::uintptr_t rva = 0x1DE0FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeGetCrossTokenUrlBySTokenResultHandler"; using Fn = Fn_NativeGetCrossTokenUrlBySTokenResultHandler; };
    static ::System::Void NativeGetCrossTokenUrlBySTokenResultHandler(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEGETCROSSTOKENURLBYSTOKENRESULTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_NATIVEGETCROSSTOKENURLBYSTOKENRESULTHANDLER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToUtf8 = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToUtf8 { static constexpr ::std::uintptr_t rva = 0x1DE12030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUtf8"; using Fn = Fn_ToUtf8; };
    static ::Il2CppArray<::System::Byte>* ToUtf8(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_TOUTF8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_TOUTF8_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromUtf8 = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FromUtf8 { static constexpr ::std::uintptr_t rva = 0x1DE166B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromUtf8"; using Fn = Fn_FromUtf8; };
    static ::System::String* FromUtf8(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_FROMUTF8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_FROMUTF8_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoPassSDK) == 0x10, "HoYoPassSDK size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
