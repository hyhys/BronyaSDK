#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD1C7F0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD1C820)
#define MIHOYO_SDK_WIN_LOGINMANAGER_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DCCBBB0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DCD35E0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_LOGOUTWITHCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DD0C7C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DCD3A80)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGOUT_OFFSET UNITYSDK_OFFSET(0x1DD0CA90)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SWITCHROLE_OFFSET UNITYSDK_OFFSET(0x1DCD47F0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWLOGINVIEW_OFFSET UNITYSDK_OFFSET(0x1DD09D60)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD0D620)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEVIEW_OFFSET UNITYSDK_OFFSET(0x1DD0D180)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODELOGINPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD0DF40)
#define MIHOYO_SDK_WIN_LOGINMANAGER_QRLOGINBACK_OFFSET UNITYSDK_OFFSET(0x1DD0E570)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODELOADING_OFFSET UNITYSDK_OFFSET(0x1DD0E780)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x1DD0E8F0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODE_OFFSET UNITYSDK_OFFSET(0x1DD0EA60)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODEOVERDUE_OFFSET UNITYSDK_OFFSET(0x1DD0EBD0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWSCANSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD0ED40)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWLOGINSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD0EEB0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SETUPQRCODECOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DD0F070)
#define MIHOYO_SDK_WIN_LOGINMANAGER_STOPQRCODECOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DD0F2C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODELOGINVIEW_OFFSET UNITYSDK_OFFSET(0x1DD0B040)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTQRCODEFORLOGIN_OFFSET UNITYSDK_OFFSET(0x1DD0F490)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTQUERYQRCODE_OFFSET UNITYSDK_OFFSET(0x1DD0F540)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REFRESHACCOUNTINFO_OFFSET UNITYSDK_OFFSET(0x1DD0F600)
#define MIHOYO_SDK_WIN_LOGINMANAGER_HIDEQRLOGINDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD0E5B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONQUERYQRCODE_OFFSET UNITYSDK_OFFSET(0x1DD0FAA0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONGETQRCODE_OFFSET UNITYSDK_OFFSET(0x1DD10C50)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTVERIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD10E60)
#define MIHOYO_SDK_WIN_LOGINMANAGER_UPDATEGETCAPTCHAELEMENTTEXT_OFFSET UNITYSDK_OFFSET(0x1DD10FA0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONGETVERIFYCODE_OFFSET UNITYSDK_OFFSET(0x1DD11060)
#define MIHOYO_SDK_WIN_LOGINMANAGER_STEAMLOGIN_OFFSET UNITYSDK_OFFSET(0x1DD09BE0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ACCOUNTPLATSTEAMLOGIN_OFFSET UNITYSDK_OFFSET(0x1DCCCDC0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_CREATEFAILCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DD11520)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONSTEAMLOGIN_OFFSET UNITYSDK_OFFSET(0x1DD11630)
#define MIHOYO_SDK_WIN_LOGINMANAGER_HIDEACCOUNTLOGIN_OFFSET UNITYSDK_OFFSET(0x1DD126C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_HIDEPHONELOGIN_OFFSET UNITYSDK_OFFSET(0x1DD12BB0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD12DC0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ISSHOWGUEST_OFFSET UNITYSDK_OFFSET(0x1DD13B60)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_OFFSET UNITYSDK_OFFSET(0x1DD0A3F0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_FACEBOOKWEB_ONPOPUPBROWSERCREATE_OFFSET UNITYSDK_OFFSET(0x1DD13E20)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD13E70)
#define MIHOYO_SDK_WIN_LOGINMANAGER_HIDEACCOUNTLISTPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD147F0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_OFFSET UNITYSDK_OFFSET(0x1DD09F70)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONBACKACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DD14980)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DD14A70)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTCONFIRMPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD14BC0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_HIDEACCOUNTLISTCONFIRMVIEW_OFFSET UNITYSDK_OFFSET(0x1DD14F00)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONGETACCOUNTLOGIN_OFFSET UNITYSDK_OFFSET(0x1DD15090)
#define MIHOYO_SDK_WIN_LOGINMANAGER_PARSEACCOUNTLOGININFO_OFFSET UNITYSDK_OFFSET(0x1DD15970)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD16070)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONAPPLEAUTHCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1DD16670)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONGOOGLEAUTHCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1DD167D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONREGISTERCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1DD16930)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYAUTHTICKET_OFFSET UNITYSDK_OFFSET(0x1DCD9FE0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_TRUNCATETHIRDPARTYNAME_OFFSET UNITYSDK_OFFSET(0x1DD16AD0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYFACEBOOK_OFFSET UNITYSDK_OFFSET(0x1DD0BA60)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYTWITTER_OFFSET UNITYSDK_OFFSET(0x1DD0BCB0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYAPPLE_OFFSET UNITYSDK_OFFSET(0x1DD0C150)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYGOOGLE_OFFSET UNITYSDK_OFFSET(0x1DD0BF00)
#define MIHOYO_SDK_WIN_LOGINMANAGER_THIRDPARTYPARSEACCOUNTINFO_OFFSET UNITYSDK_OFFSET(0x1DD16C70)
#define MIHOYO_SDK_WIN_LOGINMANAGER_THIRDPARTYLOGINFAIL_OFFSET UNITYSDK_OFFSET(0x1DD17310)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYTOKEN_OFFSET UNITYSDK_OFFSET(0x1DD0B300)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONCHECKACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DD12250)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONCHECKACCOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1DD17430)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGINCLOSE_OFFSET UNITYSDK_OFFSET(0x1DD18CF0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGINSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD189D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGIN_OFFSET UNITYSDK_OFFSET(0x1DD18F40)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONPHONELOGIN_OFFSET UNITYSDK_OFFSET(0x1DD19220)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONGETPHONELOGIN_OFFSET UNITYSDK_OFFSET(0x1DD19430)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWGUESTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD19800)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONGUESTLOGIN_OFFSET UNITYSDK_OFFSET(0x1DD0B1D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_GETRENDERMETHODABMODEL_OFFSET UNITYSDK_OFFSET(0x1DD19930)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTWEBVIEWRENDERMETHODABTESTCONFIG_OFFSET UNITYSDK_OFFSET(0x1DCC6B60)
#define MIHOYO_SDK_WIN_LOGINMANAGER_GETACCOUNTPLATREGISTERURL_OFFSET UNITYSDK_OFFSET(0x1DD19FA0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_GETACCOUNTPLATFORGETPASSWORDPAGEURL_OFFSET UNITYSDK_OFFSET(0x1DD1A230)
#define MIHOYO_SDK_WIN_LOGINMANAGER_MAKETHEMEQUERYFILED_OFFSET UNITYSDK_OFFSET(0x1DD1A520)
#define MIHOYO_SDK_WIN_LOGINMANAGER_CHECKANDAPPENDTHEMETOURL_OFFSET UNITYSDK_OFFSET(0x1DD1A5C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_FORGETPASSWORD_OFFSET UNITYSDK_OFFSET(0x1DD1A880)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REGISTERACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DD1AE80)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWTAPTAPLOGINVIEW_OFFSET UNITYSDK_OFFSET(0x1DD1B440)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONTAPTAPLOGIN_OFFSET UNITYSDK_OFFSET(0x1DD1B640)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONBINDTAPTAP_OFFSET UNITYSDK_OFFSET(0x1DD1BE50)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYTAPTAP_OFFSET UNITYSDK_OFFSET(0x1DD0C480)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWLOGINSTATEINVALID_OFFSET UNITYSDK_OFFSET(0x1DCB63D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SETAGEGATEFAILCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DD16B20)
#define MIHOYO_SDK_WIN_LOGINMANAGER_LOGINCLOSE_OFFSET UNITYSDK_OFFSET(0x1DD1BF40)
#define MIHOYO_SDK_WIN_LOGINMANAGER_GETCOOKIETOKEN_OFFSET UNITYSDK_OFFSET(0x1DD1BF50)
#define MIHOYO_SDK_WIN_LOGINMANAGER_REPLYCOOKIETOKENFAIL_OFFSET UNITYSDK_OFFSET(0x1DD1C600)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_0_OFFSET UNITYSDK_OFFSET(0x1DD1C890)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_1_OFFSET UNITYSDK_OFFSET(0x1DD1C8B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_2_OFFSET UNITYSDK_OFFSET(0x1DD1C8D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_3_OFFSET UNITYSDK_OFFSET(0x1DD1CAD0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_6_OFFSET UNITYSDK_OFFSET(0x1DD1CCD0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_7_OFFSET UNITYSDK_OFFSET(0x1DD1CD80)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_8_OFFSET UNITYSDK_OFFSET(0x1DD1CDA0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_9_OFFSET UNITYSDK_OFFSET(0x1DD1CE60)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONQUERYQRCODE_B_50_0_OFFSET UNITYSDK_OFFSET(0x1DD1D410)
#define MIHOYO_SDK_WIN_LOGINMANAGER_STEAMLOGIN_B_55_0_OFFSET UNITYSDK_OFFSET(0x1DD1D440)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_0_OFFSET UNITYSDK_OFFSET(0x1DD1D700)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_1_OFFSET UNITYSDK_OFFSET(0x1DD1D710)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_2_OFFSET UNITYSDK_OFFSET(0x1DD1D720)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_3_OFFSET UNITYSDK_OFFSET(0x1DD1D8C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_4_OFFSET UNITYSDK_OFFSET(0x1DD1DA60)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_5_OFFSET UNITYSDK_OFFSET(0x1DD1DCF0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_6_OFFSET UNITYSDK_OFFSET(0x1DD1E0D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_7_OFFSET UNITYSDK_OFFSET(0x1DD1E0E0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_8_OFFSET UNITYSDK_OFFSET(0x1DD1E0F0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_9_OFFSET UNITYSDK_OFFSET(0x1DD1E110)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_10_OFFSET UNITYSDK_OFFSET(0x1DD1E130)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_13_OFFSET UNITYSDK_OFFSET(0x1DD1E150)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_14_OFFSET UNITYSDK_OFFSET(0x1DD1E160)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_15_OFFSET UNITYSDK_OFFSET(0x1DD1E170)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_B_65_0_OFFSET UNITYSDK_OFFSET(0x1DD1E190)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_B_65_1_OFFSET UNITYSDK_OFFSET(0x1DD1E3D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_B_65_2_OFFSET UNITYSDK_OFFSET(0x1DD1E520)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_0_OFFSET UNITYSDK_OFFSET(0x1DD1E9B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_1_OFFSET UNITYSDK_OFFSET(0x1DD1EA30)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_2_OFFSET UNITYSDK_OFFSET(0x1DD1EB80)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_5_OFFSET UNITYSDK_OFFSET(0x1DD1ECC0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_6_OFFSET UNITYSDK_OFFSET(0x1DD1EEB0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_SHOWGUESTDIALOG_B_94_0_OFFSET UNITYSDK_OFFSET(0x1DD1F080)
#define MIHOYO_SDK_WIN_LOGINMANAGER_ONGUESTLOGIN_B_95_0_OFFSET UNITYSDK_OFFSET(0x1DD1F090)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9562u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ticket = 0x10u;
    static constexpr ::std::size_t kField_queryQRCodeCoroutine = 0x18u;
    static constexpr ::std::size_t kField_facebookWeb = 0x20u;
    static constexpr ::std::size_t kField_loginCallback = 0x28u;
    static constexpr ::std::size_t kField_m_callbackPluginUIGetCaptcha = 0x30u;
    static constexpr ::std::size_t kField_accessToken = 0x38u;
    static constexpr ::std::size_t kField_thirdpartyOAuthClient = 0x40u;
    static constexpr ::std::size_t kField_userData = 0x48u;
    static constexpr ::std::size_t kField_phoneAction = 0x50u;
    static constexpr ::std::size_t kField_twitterWeb = 0x58u;
    static constexpr ::std::size_t kField_isQRCodeLogin = 0x60u;
    static constexpr ::std::size_t kField_m_bIsAgreePhoneLoginProtocol = 0x61u;
    static constexpr ::std::size_t kField_m_bIsAgreeAccountLoginProtocol = 0x62u;
    static constexpr ::std::size_t kField_qrCodeScanFlag = 0x63u;
    static constexpr ::std::size_t kField_isLoginRequest = 0x64u;
    static constexpr ::std::size_t kField_loginMethod = 0x68u;
    static constexpr ::std::size_t kField_tokenType = 0x6Cu;
    static constexpr ::std::uint32_t kStatic_Instance = 0x19290u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD1C7F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD1C820u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DCCBBB0u;
    static constexpr ::std::uintptr_t kRva_Logout = 0x1DCD35E0u;
    static constexpr ::std::uintptr_t kRva_LogoutWithConfirm = 0x1DD0C7C0u;
    static constexpr ::std::uintptr_t kRva_LogoutWithoutConfirm = 0x1DCD3A80u;
    static constexpr ::std::uintptr_t kRva_OnLogout = 0x1DD0CA90u;
    static constexpr ::std::uintptr_t kRva_SwitchRole = 0x1DCD47F0u;
    static constexpr ::std::uintptr_t kRva_ShowLoginView = 0x1DD09D60u;
    static constexpr ::std::uintptr_t kRva_ShowPhoneMessagePluginUI = 0x1DD0D620u;
    static constexpr ::std::uintptr_t kRva_ShowPhoneMessageView = 0x1DD0D180u;
    static constexpr ::std::uintptr_t kRva_ShowQRCodeLoginPluginUI = 0x1DD0DF40u;
    static constexpr ::std::uintptr_t kRva_QRLoginBack = 0x1DD0E570u;
    static constexpr ::std::uintptr_t kRva_ShowQRCodeLoading = 0x1DD0E780u;
    static constexpr ::std::uintptr_t kRva_ShowNetworkError = 0x1DD0E8F0u;
    static constexpr ::std::uintptr_t kRva_ShowQRCode = 0x1DD0EA60u;
    static constexpr ::std::uintptr_t kRva_ShowQRCodeOverdue = 0x1DD0EBD0u;
    static constexpr ::std::uintptr_t kRva_ShowScanSuccess = 0x1DD0ED40u;
    static constexpr ::std::uintptr_t kRva_ShowLoginSuccess = 0x1DD0EEB0u;
    static constexpr ::std::uintptr_t kRva_SetupQrCodeCoroutine = 0x1DD0F070u;
    static constexpr ::std::uintptr_t kRva_StopQrCodeCoroutine = 0x1DD0F2C0u;
    static constexpr ::std::uintptr_t kRva_ShowQRCodeLoginView = 0x1DD0B040u;
    static constexpr ::std::uintptr_t kRva_RequestQRCodeForLogin = 0x1DD0F490u;
    static constexpr ::std::uintptr_t kRva_RequestQueryQRCode = 0x1DD0F540u;
    static constexpr ::std::uintptr_t kRva_RefreshAccountInfo = 0x1DD0F600u;
    static constexpr ::std::uintptr_t kRva_HideQRLoginDialog = 0x1DD0E5B0u;
    static constexpr ::std::uintptr_t kRva_OnQueryQRCode = 0x1DD0FAA0u;
    static constexpr ::std::uintptr_t kRva_OnGetQRCode = 0x1DD10C50u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyMessage = 0x1DD10E60u;
    static constexpr ::std::uintptr_t kRva_UpdateGetCaptchaElementText = 0x1DD10FA0u;
    static constexpr ::std::uintptr_t kRva_OnGetVerifyCode = 0x1DD11060u;
    static constexpr ::std::uintptr_t kRva_SteamLogin = 0x1DD09BE0u;
    static constexpr ::std::uintptr_t kRva_AccountPlatSteamLogin = 0x1DCCCDC0u;
    static constexpr ::std::uintptr_t kRva_CreateFailCallback = 0x1DD11520u;
    static constexpr ::std::uintptr_t kRva_OnSteamLogin = 0x1DD11630u;
    static constexpr ::std::uintptr_t kRva_HideAccountLogin = 0x1DD126C0u;
    static constexpr ::std::uintptr_t kRva_HidePhoneLogin = 0x1DD12BB0u;
    static constexpr ::std::uintptr_t kRva_ShowAccountLoginPluginUI = 0x1DD12DC0u;
    static constexpr ::std::uintptr_t kRva_IsShowGuest = 0x1DD13B60u;
    static constexpr ::std::uintptr_t kRva_ShowAccountLoginView = 0x1DD0A3F0u;
    static constexpr ::std::uintptr_t kRva_FacebookWeb_OnPopupBrowserCreate = 0x1DD13E20u;
    static constexpr ::std::uintptr_t kRva_ShowAccountListPluginUI = 0x1DD13E70u;
    static constexpr ::std::uintptr_t kRva_HideAccountListPluginUI = 0x1DD147F0u;
    static constexpr ::std::uintptr_t kRva_ShowAccountListView = 0x1DD09F70u;
    static constexpr ::std::uintptr_t kRva_OnBackAccountList = 0x1DD14980u;
    static constexpr ::std::uintptr_t kRva_ShowAccountListConfirm = 0x1DD14A70u;
    static constexpr ::std::uintptr_t kRva_ShowAccountListConfirmPluginUI = 0x1DD14BC0u;
    static constexpr ::std::uintptr_t kRva_HideAccountListConfirmView = 0x1DD14F00u;
    static constexpr ::std::uintptr_t kRva_OnGetAccountLogin = 0x1DD15090u;
    static constexpr ::std::uintptr_t kRva_ParseAccountLoginInfo = 0x1DD15970u;
    static constexpr ::std::uintptr_t kRva_OnGetUniWebViewMessage = 0x1DD16070u;
    static constexpr ::std::uintptr_t kRva_OnAppleAuthComplete = 0x1DD16670u;
    static constexpr ::std::uintptr_t kRva_OnGoogleAuthComplete = 0x1DD167D0u;
    static constexpr ::std::uintptr_t kRva_OnRegisterComplete = 0x1DD16930u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByAuthTicket = 0x1DCD9FE0u;
    static constexpr ::std::uintptr_t kRva_TruncateThirdPartyName = 0x1DD16AD0u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByFacebook = 0x1DD0BA60u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByTwitter = 0x1DD0BCB0u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByApple = 0x1DD0C150u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByGoogle = 0x1DD0BF00u;
    static constexpr ::std::uintptr_t kRva_ThirdpartyParseAccountInfo = 0x1DD16C70u;
    static constexpr ::std::uintptr_t kRva_ThirdpartyLoginFail = 0x1DD17310u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByToken = 0x1DD0B300u;
    static constexpr ::std::uintptr_t kRva_OnCheckAccount = 0x1DD12250u;
    static constexpr ::std::uintptr_t kRva_OnCheckAccount_2 = 0x1DD17430u;
    static constexpr ::std::uintptr_t kRva_OnLoginClose = 0x1DD18CF0u;
    static constexpr ::std::uintptr_t kRva_OnLoginSuccess = 0x1DD189D0u;
    static constexpr ::std::uintptr_t kRva_OnLogin = 0x1DD18F40u;
    static constexpr ::std::uintptr_t kRva_OnPhoneLogin = 0x1DD19220u;
    static constexpr ::std::uintptr_t kRva_OnGetPhoneLogin = 0x1DD19430u;
    static constexpr ::std::uintptr_t kRva_ShowGuestDialog = 0x1DD19800u;
    static constexpr ::std::uintptr_t kRva_OnGuestLogin = 0x1DD0B1D0u;
    static constexpr ::std::uintptr_t kRva_GetRenderMethodAbModel = 0x1DD19930u;
    static constexpr ::std::uintptr_t kRva_RequestWebViewRenderMethodAbTestConfig = 0x1DCC6B60u;
    static constexpr ::std::uintptr_t kRva_GetAccountPlatRegisterUrl = 0x1DD19FA0u;
    static constexpr ::std::uintptr_t kRva_GetAccountPlatForgetPasswordPageUrl = 0x1DD1A230u;
    static constexpr ::std::uintptr_t kRva_MakeThemeQueryFiled = 0x1DD1A520u;
    static constexpr ::std::uintptr_t kRva_CheckAndAppendThemeToUrl = 0x1DD1A5C0u;
    static constexpr ::std::uintptr_t kRva_ForgetPassword = 0x1DD1A880u;
    static constexpr ::std::uintptr_t kRva_RegisterAccount = 0x1DD1AE80u;
    static constexpr ::std::uintptr_t kRva_ShowTapTapLoginView = 0x1DD1B440u;
    static constexpr ::std::uintptr_t kRva_OnTapTapLogin = 0x1DD1B640u;
    static constexpr ::std::uintptr_t kRva_OnBindTapTap = 0x1DD1BE50u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByTapTap = 0x1DD0C480u;
    static constexpr ::std::uintptr_t kRva_ShowLoginStateInvalid = 0x1DCB63D0u;
    static constexpr ::std::uintptr_t kRva_SetAgeGateFailCallback = 0x1DD16B20u;
    static constexpr ::std::uintptr_t kRva_LoginClose = 0x1DD1BF40u;
    static constexpr ::std::uintptr_t kRva_GetCookieToken = 0x1DD1BF50u;
    static constexpr ::std::uintptr_t kRva_ReplyCookieTokenFail = 0x1DD1C600u;
    static constexpr ::std::uintptr_t kRva_m_ShowPhoneMessagePluginUI_b_u_33_0 = 0x1DD1C890u;
    static constexpr ::std::uintptr_t kRva_m_ShowPhoneMessagePluginUI_b_u_33_1 = 0x1DD1C8B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPhoneMessagePluginUI_b_u_33_2 = 0x1DD1C8D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPhoneMessagePluginUI_b_u_33_3 = 0x1DD1CAD0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPhoneMessagePluginUI_b_u_33_6 = 0x1DD1CCD0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPhoneMessagePluginUI_b_u_33_7 = 0x1DD1CD80u;
    static constexpr ::std::uintptr_t kRva_m_ShowPhoneMessagePluginUI_b_u_33_8 = 0x1DD1CDA0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPhoneMessagePluginUI_b_u_33_9 = 0x1DD1CE60u;
    static constexpr ::std::uintptr_t kRva_m_OnQueryQRCode_b_u_50_0 = 0x1DD1D410u;
    static constexpr ::std::uintptr_t kRva_m_SteamLogin_b_u_55_0 = 0x1DD1D440u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_0 = 0x1DD1D700u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_1 = 0x1DD1D710u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_2 = 0x1DD1D720u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_3 = 0x1DD1D8C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_4 = 0x1DD1DA60u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_5 = 0x1DD1DCF0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_6 = 0x1DD1E0D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_7 = 0x1DD1E0E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_8 = 0x1DD1E0F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_9 = 0x1DD1E110u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_10 = 0x1DD1E130u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_13 = 0x1DD1E150u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_14 = 0x1DD1E160u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountLoginView_b_u_63_15 = 0x1DD1E170u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListPluginUI_b_u_65_0 = 0x1DD1E190u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListPluginUI_b_u_65_1 = 0x1DD1E3D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListPluginUI_b_u_65_2 = 0x1DD1E520u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListView_b_u_67_0 = 0x1DD1E9B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListView_b_u_67_1 = 0x1DD1EA30u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListView_b_u_67_2 = 0x1DD1EB80u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListView_b_u_67_5 = 0x1DD1ECC0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListView_b_u_67_6 = 0x1DD1EEB0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestDialog_b_u_94_0 = 0x1DD1F080u;
    static constexpr ::std::uintptr_t kRva_m_OnGuestLogin_b_u_95_0 = 0x1DD1F090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager_TypeDefinitionIndex = 9562u;
#pragma pack(push, 1)
class LoginManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass26_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass26_0;
    using u_u_c = ::MiHoYo::SDK::Win::LoginManager__u_u_c;
    using u_u_c_u_DisplayClass34_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass34_0;
    using u_u_c_u_DisplayClass35_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass35_0;
    using u_u_c_u_DisplayClass45_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass45_0;
    using u_u_c_u_DisplayClass48_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass48_0;
    using u_u_c_u_DisplayClass61_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass61_0;
    using u_u_c_u_DisplayClass69_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass69_0;
    using u_u_c_u_DisplayClass70_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass70_0;
    using u_u_c_u_DisplayClass77_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass77_0;
    using u_u_c_u_DisplayClass78_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass78_0;
    using u_u_c_u_DisplayClass80_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass80_0;
    using u_u_c_u_DisplayClass81_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass81_0;
    using u_u_c_u_DisplayClass82_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass82_0;
    using u_u_c_u_DisplayClass83_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass83_0;
    using u_u_c_u_DisplayClass86_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass86_0;
    using u_u_c_u_DisplayClass88_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass88_0;
    using u_u_c_u_DisplayClass88_1 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass88_1;
    using u_u_c_u_DisplayClass103_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass103_0;
    using u_u_c_u_DisplayClass104_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass104_0;
    using u_u_c_u_DisplayClass105_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass105_0;
    using u_u_c_u_DisplayClass109_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass109_0;
    using u_u_c_u_DisplayClass110_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass110_0;
    using u_u_c_u_DisplayClass112_0 = ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass112_0;
    ::System::String* ticket; // 0x10
    ::UnityEngine::Coroutine* queryQRCodeCoroutine; // 0x18
    ::MiHoYo::SDK::Web* facebookWeb; // 0x20
    ::Il2CppObject* loginCallback; // 0x28
    ::Il2CppObject* m_callbackPluginUIGetCaptcha; // 0x30
    ::System::String* accessToken; // 0x38
    ::MiHoYo::SDK::Win::ThirdpartyOAuthClient* thirdpartyOAuthClient; // 0x40
    ::MiHoYo::SDK::AccountModel* userData; // 0x48
    ::System::String* phoneAction; // 0x50
    ::MiHoYo::SDK::Web* twitterWeb; // 0x58
    ::System::Boolean isQRCodeLogin; // 0x60
    ::System::Boolean m_bIsAgreePhoneLoginProtocol; // 0x61
    ::System::Boolean m_bIsAgreeAccountLoginProtocol; // 0x62
    ::System::Boolean qrCodeScanFlag; // 0x63
    ::System::Boolean isLoginRequest; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::MiHoYo::SDK::ReportType loginMethod; // 0x68
    ::System::Int32 tokenType; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::LoginManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::LoginManager**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManager_TypeDefinitionIndex, 0x19290u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD1C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD1C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DCCBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Logout = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Logout { static constexpr ::std::uintptr_t rva = 0x1DCD35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Logout"; using Fn = Fn_Logout; };
    ::System::Void Logout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_LOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_LOGOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogoutWithConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LogoutWithConfirm { static constexpr ::std::uintptr_t rva = 0x1DD0C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogoutWithConfirm"; using Fn = Fn_LogoutWithConfirm; };
    ::System::Void LogoutWithConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_LOGOUTWITHCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_LOGOUTWITHCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogoutWithoutConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LogoutWithoutConfirm { static constexpr ::std::uintptr_t rva = 0x1DCD3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogoutWithoutConfirm"; using Fn = Fn_LogoutWithoutConfirm; };
    ::System::Void LogoutWithoutConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLogout = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnLogout { static constexpr ::std::uintptr_t rva = 0x1DD0CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLogout"; using Fn = Fn_OnLogout; };
    ::System::Void OnLogout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchRole = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SwitchRole { static constexpr ::std::uintptr_t rva = 0x1DCD47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchRole"; using Fn = Fn_SwitchRole; };
    ::System::Void SwitchRole(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SWITCHROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SWITCHROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowLoginView = ::System::Void (*)(void*, ::MiHoYo::SDK::DialogType, const ::MethodInfo*);
    struct Hook_ShowLoginView { static constexpr ::std::uintptr_t rva = 0x1DD09D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoginView"; using Fn = Fn_ShowLoginView; };
    ::System::Void ShowLoginView(::MiHoYo::SDK::DialogType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWLOGINVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::DialogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWLOGINVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPhoneMessagePluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowPhoneMessagePluginUI { static constexpr ::std::uintptr_t rva = 0x1DD0D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPhoneMessagePluginUI"; using Fn = Fn_ShowPhoneMessagePluginUI; };
    ::System::Boolean ShowPhoneMessagePluginUI(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPhoneMessageView = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowPhoneMessageView { static constexpr ::std::uintptr_t rva = 0x1DD0D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPhoneMessageView"; using Fn = Fn_ShowPhoneMessageView; };
    ::System::Void ShowPhoneMessageView(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowQRCodeLoginPluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::DialogType, const ::MethodInfo*);
    struct Hook_ShowQRCodeLoginPluginUI { static constexpr ::std::uintptr_t rva = 0x1DD0DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCodeLoginPluginUI"; using Fn = Fn_ShowQRCodeLoginPluginUI; };
    ::System::Boolean ShowQRCodeLoginPluginUI(::MiHoYo::SDK::DialogType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODELOGINPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::DialogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODELOGINPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QRLoginBack = ::System::Void (*)(void*, ::MiHoYo::SDK::DialogType, const ::MethodInfo*);
    struct Hook_QRLoginBack { static constexpr ::std::uintptr_t rva = 0x1DD0E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QRLoginBack"; using Fn = Fn_QRLoginBack; };
    ::System::Void QRLoginBack(::MiHoYo::SDK::DialogType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_QRLOGINBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::DialogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_QRLOGINBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowQRCodeLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowQRCodeLoading { static constexpr ::std::uintptr_t rva = 0x1DD0E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCodeLoading"; using Fn = Fn_ShowQRCodeLoading; };
    ::System::Void ShowQRCodeLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODELOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODELOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNetworkError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNetworkError { static constexpr ::std::uintptr_t rva = 0x1DD0E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNetworkError"; using Fn = Fn_ShowNetworkError; };
    ::System::Void ShowNetworkError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWNETWORKERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWNETWORKERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowQRCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowQRCode { static constexpr ::std::uintptr_t rva = 0x1DD0EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCode"; using Fn = Fn_ShowQRCode; };
    ::System::Void ShowQRCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowQRCodeOverdue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowQRCodeOverdue { static constexpr ::std::uintptr_t rva = 0x1DD0EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCodeOverdue"; using Fn = Fn_ShowQRCodeOverdue; };
    ::System::Void ShowQRCodeOverdue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODEOVERDUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODEOVERDUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowScanSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowScanSuccess { static constexpr ::std::uintptr_t rva = 0x1DD0ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowScanSuccess"; using Fn = Fn_ShowScanSuccess; };
    ::System::Void ShowScanSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWSCANSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWSCANSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowLoginSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowLoginSuccess { static constexpr ::std::uintptr_t rva = 0x1DD0EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoginSuccess"; using Fn = Fn_ShowLoginSuccess; };
    ::System::Void ShowLoginSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWLOGINSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWLOGINSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupQrCodeCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupQrCodeCoroutine { static constexpr ::std::uintptr_t rva = 0x1DD0F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupQrCodeCoroutine"; using Fn = Fn_SetupQrCodeCoroutine; };
    ::System::Void SetupQrCodeCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SETUPQRCODECOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SETUPQRCODECOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopQrCodeCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopQrCodeCoroutine { static constexpr ::std::uintptr_t rva = 0x1DD0F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopQrCodeCoroutine"; using Fn = Fn_StopQrCodeCoroutine; };
    ::System::Void StopQrCodeCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_STOPQRCODECOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_STOPQRCODECOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowQRCodeLoginView = ::System::Void (*)(void*, ::MiHoYo::SDK::DialogType, const ::MethodInfo*);
    struct Hook_ShowQRCodeLoginView { static constexpr ::std::uintptr_t rva = 0x1DD0B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCodeLoginView"; using Fn = Fn_ShowQRCodeLoginView; };
    ::System::Void ShowQRCodeLoginView(::MiHoYo::SDK::DialogType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODELOGINVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::DialogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWQRCODELOGINVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestQRCodeForLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestQRCodeForLogin { static constexpr ::std::uintptr_t rva = 0x1DD0F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestQRCodeForLogin"; using Fn = Fn_RequestQRCodeForLogin; };
    ::System::Void RequestQRCodeForLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTQRCODEFORLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTQRCODEFORLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestQueryQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestQueryQRCode { static constexpr ::std::uintptr_t rva = 0x1DD0F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestQueryQRCode"; using Fn = Fn_RequestQueryQRCode; };
    ::System::Void RequestQueryQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTQUERYQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTQUERYQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAccountInfo = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RefreshAccountInfo { static constexpr ::std::uintptr_t rva = 0x1DD0F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAccountInfo"; using Fn = Fn_RefreshAccountInfo; };
    ::System::Void RefreshAccountInfo(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REFRESHACCOUNTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REFRESHACCOUNTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideQRLoginDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideQRLoginDialog { static constexpr ::std::uintptr_t rva = 0x1DD0E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideQRLoginDialog"; using Fn = Fn_HideQRLoginDialog; };
    ::System::Void HideQRLoginDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_HIDEQRLOGINDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_HIDEQRLOGINDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnQueryQRCode = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnQueryQRCode { static constexpr ::std::uintptr_t rva = 0x1DD0FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnQueryQRCode"; using Fn = Fn_OnQueryQRCode; };
    ::System::Void OnQueryQRCode(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONQUERYQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONQUERYQRCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetQRCode = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetQRCode { static constexpr ::std::uintptr_t rva = 0x1DD10C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetQRCode"; using Fn = Fn_OnGetQRCode; };
    ::System::Void OnGetQRCode(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONGETQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONGETQRCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestVerifyMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestVerifyMessage { static constexpr ::std::uintptr_t rva = 0x1DD10E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyMessage"; using Fn = Fn_RequestVerifyMessage; };
    ::System::Void RequestVerifyMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTVERIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTVERIFYMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateGetCaptchaElementText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGetCaptchaElementText { static constexpr ::std::uintptr_t rva = 0x1DD10FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGetCaptchaElementText"; using Fn = Fn_UpdateGetCaptchaElementText; };
    ::System::Void UpdateGetCaptchaElementText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_UPDATEGETCAPTCHAELEMENTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_UPDATEGETCAPTCHAELEMENTTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetVerifyCode = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetVerifyCode { static constexpr ::std::uintptr_t rva = 0x1DD11060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetVerifyCode"; using Fn = Fn_OnGetVerifyCode; };
    ::System::Void OnGetVerifyCode(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONGETVERIFYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONGETVERIFYCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SteamLogin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SteamLogin { static constexpr ::std::uintptr_t rva = 0x1DD09BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SteamLogin"; using Fn = Fn_SteamLogin; };
    ::System::Void SteamLogin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_STEAMLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_STEAMLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AccountPlatSteamLogin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AccountPlatSteamLogin { static constexpr ::std::uintptr_t rva = 0x1DCCCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccountPlatSteamLogin"; using Fn = Fn_AccountPlatSteamLogin; };
    ::System::Void AccountPlatSteamLogin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ACCOUNTPLATSTEAMLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ACCOUNTPLATSTEAMLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFailCallback = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateFailCallback { static constexpr ::std::uintptr_t rva = 0x1DD11520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFailCallback"; using Fn = Fn_CreateFailCallback; };
    ::Il2CppObject* CreateFailCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_CREATEFAILCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_CREATEFAILCALLBACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSteamLogin = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnSteamLogin { static constexpr ::std::uintptr_t rva = 0x1DD11630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSteamLogin"; using Fn = Fn_OnSteamLogin; };
    ::System::Void OnSteamLogin(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONSTEAMLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONSTEAMLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideAccountLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideAccountLogin { static constexpr ::std::uintptr_t rva = 0x1DD126C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAccountLogin"; using Fn = Fn_HideAccountLogin; };
    ::System::Void HideAccountLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_HIDEACCOUNTLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_HIDEACCOUNTLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HidePhoneLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HidePhoneLogin { static constexpr ::std::uintptr_t rva = 0x1DD12BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePhoneLogin"; using Fn = Fn_HidePhoneLogin; };
    ::System::Void HidePhoneLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_HIDEPHONELOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_HIDEPHONELOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAccountLoginPluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowAccountLoginPluginUI { static constexpr ::std::uintptr_t rva = 0x1DD12DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountLoginPluginUI"; using Fn = Fn_ShowAccountLoginPluginUI; };
    ::System::Boolean ShowAccountLoginPluginUI(::MiHoYo::SDK::AccountModel* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINPLUGINUI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsShowGuest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGuest { static constexpr ::std::uintptr_t rva = 0x1DD13B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowGuest"; using Fn = Fn_IsShowGuest; };
    ::System::Boolean IsShowGuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ISSHOWGUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ISSHOWGUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAccountLoginView = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowAccountLoginView { static constexpr ::std::uintptr_t rva = 0x1DD0A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountLoginView"; using Fn = Fn_ShowAccountLoginView; };
    ::System::Void ShowAccountLoginView(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FacebookWeb_OnPopupBrowserCreate = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_FacebookWeb_OnPopupBrowserCreate { static constexpr ::std::uintptr_t rva = 0x1DD13E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FacebookWeb_OnPopupBrowserCreate"; using Fn = Fn_FacebookWeb_OnPopupBrowserCreate; };
    ::System::Void FacebookWeb_OnPopupBrowserCreate(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::Web* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_FACEBOOKWEB_ONPOPUPBROWSERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_FACEBOOKWEB_ONPOPUPBROWSERCREATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowAccountListPluginUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAccountListPluginUI { static constexpr ::std::uintptr_t rva = 0x1DD13E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountListPluginUI"; using Fn = Fn_ShowAccountListPluginUI; };
    ::System::Boolean ShowAccountListPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HideAccountListPluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideAccountListPluginUI { static constexpr ::std::uintptr_t rva = 0x1DD147F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAccountListPluginUI"; using Fn = Fn_HideAccountListPluginUI; };
    ::System::Void HideAccountListPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_HIDEACCOUNTLISTPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_HIDEACCOUNTLISTPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAccountListView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAccountListView { static constexpr ::std::uintptr_t rva = 0x1DD09F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountListView"; using Fn = Fn_ShowAccountListView; };
    ::System::Void ShowAccountListView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBackAccountList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBackAccountList { static constexpr ::std::uintptr_t rva = 0x1DD14980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBackAccountList"; using Fn = Fn_OnBackAccountList; };
    ::System::Void OnBackAccountList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONBACKACCOUNTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONBACKACCOUNTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAccountListConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowAccountListConfirm { static constexpr ::std::uintptr_t rva = 0x1DD14A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountListConfirm"; using Fn = Fn_ShowAccountListConfirm; };
    ::System::Void ShowAccountListConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowAccountListConfirmPluginUI = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowAccountListConfirmPluginUI { static constexpr ::std::uintptr_t rva = 0x1DD14BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountListConfirmPluginUI"; using Fn = Fn_ShowAccountListConfirmPluginUI; };
    ::System::Boolean ShowAccountListConfirmPluginUI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTCONFIRMPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTCONFIRMPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideAccountListConfirmView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideAccountListConfirmView { static constexpr ::std::uintptr_t rva = 0x1DD14F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAccountListConfirmView"; using Fn = Fn_HideAccountListConfirmView; };
    ::System::Void HideAccountListConfirmView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_HIDEACCOUNTLISTCONFIRMVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_HIDEACCOUNTLISTCONFIRMVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetAccountLogin = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_OnGetAccountLogin { static constexpr ::std::uintptr_t rva = 0x1DD15090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetAccountLogin"; using Fn = Fn_OnGetAccountLogin; };
    ::System::Void OnGetAccountLogin(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONGETACCOUNTLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONGETACCOUNTLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseAccountLoginInfo = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_ParseAccountLoginInfo { static constexpr ::std::uintptr_t rva = 0x1DD15970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAccountLoginInfo"; using Fn = Fn_ParseAccountLoginInfo; };
    ::System::Void ParseAccountLoginInfo(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_PARSEACCOUNTLOGININFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_PARSEACCOUNTLOGININFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnGetUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DD16070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetUniWebViewMessage"; using Fn = Fn_OnGetUniWebViewMessage; };
    ::System::Void OnGetUniWebViewMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnAppleAuthComplete = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnAppleAuthComplete { static constexpr ::std::uintptr_t rva = 0x1DD16670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAppleAuthComplete"; using Fn = Fn_OnAppleAuthComplete; };
    ::System::Void OnAppleAuthComplete(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONAPPLEAUTHCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONAPPLEAUTHCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGoogleAuthComplete = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGoogleAuthComplete { static constexpr ::std::uintptr_t rva = 0x1DD167D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGoogleAuthComplete"; using Fn = Fn_OnGoogleAuthComplete; };
    ::System::Void OnGoogleAuthComplete(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONGOOGLEAUTHCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONGOOGLEAUTHCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnRegisterComplete = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_OnRegisterComplete { static constexpr ::std::uintptr_t rva = 0x1DD16930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRegisterComplete"; using Fn = Fn_OnRegisterComplete; };
    ::System::Void OnRegisterComplete(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONREGISTERCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONREGISTERCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestLoginByAuthTicket = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_RequestLoginByAuthTicket { static constexpr ::std::uintptr_t rva = 0x1DCD9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByAuthTicket"; using Fn = Fn_RequestLoginByAuthTicket; };
    ::System::Void RequestLoginByAuthTicket(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, ::Il2CppDictionary<::System::String*, ::System::String*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYAUTHTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYAUTHTICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TruncateThirdPartyName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TruncateThirdPartyName { static constexpr ::std::uintptr_t rva = 0x1DD16AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TruncateThirdPartyName"; using Fn = Fn_TruncateThirdPartyName; };
    ::System::String* TruncateThirdPartyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_TRUNCATETHIRDPARTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_TRUNCATETHIRDPARTYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestLoginByFacebook = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestLoginByFacebook { static constexpr ::std::uintptr_t rva = 0x1DD0BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByFacebook"; using Fn = Fn_RequestLoginByFacebook; };
    ::System::Void RequestLoginByFacebook(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYFACEBOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYFACEBOOK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestLoginByTwitter = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestLoginByTwitter { static constexpr ::std::uintptr_t rva = 0x1DD0BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByTwitter"; using Fn = Fn_RequestLoginByTwitter; };
    ::System::Void RequestLoginByTwitter(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYTWITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYTWITTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestLoginByApple = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestLoginByApple { static constexpr ::std::uintptr_t rva = 0x1DD0C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByApple"; using Fn = Fn_RequestLoginByApple; };
    ::System::Void RequestLoginByApple(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYAPPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYAPPLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestLoginByGoogle = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestLoginByGoogle { static constexpr ::std::uintptr_t rva = 0x1DD0BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByGoogle"; using Fn = Fn_RequestLoginByGoogle; };
    ::System::Void RequestLoginByGoogle(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYGOOGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYGOOGLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ThirdpartyParseAccountInfo = ::System::Void (*)(void*, ::MiHoYo::SDK::ReportType, ::MiHoYo::SDK::LOGIN_TYPE, ::System::String*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_ThirdpartyParseAccountInfo { static constexpr ::std::uintptr_t rva = 0x1DD16C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThirdpartyParseAccountInfo"; using Fn = Fn_ThirdpartyParseAccountInfo; };
    ::System::Void ThirdpartyParseAccountInfo(::MiHoYo::SDK::ReportType a1, ::MiHoYo::SDK::LOGIN_TYPE a2, ::System::String* a3, ::MiHoYo::SDK::NetworkResponseModelEx* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_THIRDPARTYPARSEACCOUNTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReportType, ::MiHoYo::SDK::LOGIN_TYPE, ::System::String*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_THIRDPARTYPARSEACCOUNTINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ThirdpartyLoginFail = ::System::Void (*)(void*, ::MiHoYo::SDK::ReportType, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_ThirdpartyLoginFail { static constexpr ::std::uintptr_t rva = 0x1DD17310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThirdpartyLoginFail"; using Fn = Fn_ThirdpartyLoginFail; };
    ::System::Void ThirdpartyLoginFail(::MiHoYo::SDK::ReportType a1, ::MiHoYo::SDK::NetworkResponseModelEx* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_THIRDPARTYLOGINFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReportType, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_THIRDPARTYLOGINFAIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestLoginByToken = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_RequestLoginByToken { static constexpr ::std::uintptr_t rva = 0x1DD0B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByToken"; using Fn = Fn_RequestLoginByToken; };
    ::System::Void RequestLoginByToken(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCheckAccount = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::LoginPattern, const ::MethodInfo*);
    struct Hook_OnCheckAccount { static constexpr ::std::uintptr_t rva = 0x1DD12250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckAccount"; using Fn = Fn_OnCheckAccount; };
    ::System::Void OnCheckAccount(::MiHoYo::SDK::JSONNode* a1, ::MiHoYo::SDK::LoginPattern a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONCHECKACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::LoginPattern, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONCHECKACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCheckAccount_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::LoginPattern, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnCheckAccount_2 { static constexpr ::std::uintptr_t rva = 0x1DD17430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckAccount"; using Fn = Fn_OnCheckAccount_2; };
    ::System::Void OnCheckAccount_2(::MiHoYo::SDK::JSONNode* a1, ::MiHoYo::SDK::LoginPattern a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONCHECKACCOUNT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::LoginPattern, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONCHECKACCOUNT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnLoginClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginClose { static constexpr ::std::uintptr_t rva = 0x1DD18CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginClose"; using Fn = Fn_OnLoginClose; };
    ::System::Void OnLoginClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGINCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGINCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoginSuccess = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_OnLoginSuccess { static constexpr ::std::uintptr_t rva = 0x1DD189D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginSuccess"; using Fn = Fn_OnLoginSuccess; };
    ::System::Void OnLoginSuccess(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::AccountModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGINSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGINSUCCESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnLogin = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnLogin { static constexpr ::std::uintptr_t rva = 0x1DD18F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLogin"; using Fn = Fn_OnLogin; };
    ::System::Void OnLogin(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONLOGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPhoneLogin = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPhoneLogin { static constexpr ::std::uintptr_t rva = 0x1DD19220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPhoneLogin"; using Fn = Fn_OnPhoneLogin; };
    ::System::Void OnPhoneLogin(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONPHONELOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONPHONELOGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetPhoneLogin = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetPhoneLogin { static constexpr ::std::uintptr_t rva = 0x1DD19430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPhoneLogin"; using Fn = Fn_OnGetPhoneLogin; };
    ::System::Void OnGetPhoneLogin(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONGETPHONELOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONGETPHONELOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowGuestDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowGuestDialog { static constexpr ::std::uintptr_t rva = 0x1DD19800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGuestDialog"; using Fn = Fn_ShowGuestDialog; };
    ::System::Void ShowGuestDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWGUESTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWGUESTDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGuestLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGuestLogin { static constexpr ::std::uintptr_t rva = 0x1DD0B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGuestLogin"; using Fn = Fn_OnGuestLogin; };
    ::System::Void OnGuestLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONGUESTLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONGUESTLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRenderMethodAbModel = ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRenderMethodAbModel { static constexpr ::std::uintptr_t rva = 0x1DD19930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderMethodAbModel"; using Fn = Fn_GetRenderMethodAbModel; };
    ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* GetRenderMethodAbModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_GETRENDERMETHODABMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_GETRENDERMETHODABMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestWebViewRenderMethodAbTestConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestWebViewRenderMethodAbTestConfig { static constexpr ::std::uintptr_t rva = 0x1DCC6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestWebViewRenderMethodAbTestConfig"; using Fn = Fn_RequestWebViewRenderMethodAbTestConfig; };
    ::System::Void RequestWebViewRenderMethodAbTestConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTWEBVIEWRENDERMETHODABTESTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTWEBVIEWRENDERMETHODABTESTCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountPlatRegisterUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountPlatRegisterUrl { static constexpr ::std::uintptr_t rva = 0x1DD19FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountPlatRegisterUrl"; using Fn = Fn_GetAccountPlatRegisterUrl; };
    ::System::String* GetAccountPlatRegisterUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_GETACCOUNTPLATREGISTERURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_GETACCOUNTPLATREGISTERURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountPlatForgetPasswordPageUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountPlatForgetPasswordPageUrl { static constexpr ::std::uintptr_t rva = 0x1DD1A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountPlatForgetPasswordPageUrl"; using Fn = Fn_GetAccountPlatForgetPasswordPageUrl; };
    ::System::String* GetAccountPlatForgetPasswordPageUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_GETACCOUNTPLATFORGETPASSWORDPAGEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_GETACCOUNTPLATFORGETPASSWORDPAGEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MakeThemeQueryFiled = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MakeThemeQueryFiled { static constexpr ::std::uintptr_t rva = 0x1DD1A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeThemeQueryFiled"; using Fn = Fn_MakeThemeQueryFiled; };
    ::System::String* MakeThemeQueryFiled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_MAKETHEMEQUERYFILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_MAKETHEMEQUERYFILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAndAppendThemeToUrl = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckAndAppendThemeToUrl { static constexpr ::std::uintptr_t rva = 0x1DD1A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndAppendThemeToUrl"; using Fn = Fn_CheckAndAppendThemeToUrl; };
    ::System::String* CheckAndAppendThemeToUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_CHECKANDAPPENDTHEMETOURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_CHECKANDAPPENDTHEMETOURL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForgetPassword = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ForgetPassword { static constexpr ::std::uintptr_t rva = 0x1DD1A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForgetPassword"; using Fn = Fn_ForgetPassword; };
    ::System::Void ForgetPassword(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_FORGETPASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_FORGETPASSWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterAccount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterAccount { static constexpr ::std::uintptr_t rva = 0x1DD1AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAccount"; using Fn = Fn_RegisterAccount; };
    ::System::Void RegisterAccount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REGISTERACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REGISTERACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowTapTapLoginView = ::System::Void (*)(void*, ::MiHoYo::SDK::DialogType, const ::MethodInfo*);
    struct Hook_ShowTapTapLoginView { static constexpr ::std::uintptr_t rva = 0x1DD1B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTapTapLoginView"; using Fn = Fn_ShowTapTapLoginView; };
    ::System::Void ShowTapTapLoginView(::MiHoYo::SDK::DialogType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWTAPTAPLOGINVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::DialogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWTAPTAPLOGINVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTapTapLogin = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnTapTapLogin { static constexpr ::std::uintptr_t rva = 0x1DD1B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapTapLogin"; using Fn = Fn_OnTapTapLogin; };
    ::System::Void OnTapTapLogin(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONTAPTAPLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONTAPTAPLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBindTapTap = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_OnBindTapTap { static constexpr ::std::uintptr_t rva = 0x1DD1BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindTapTap"; using Fn = Fn_OnBindTapTap; };
    ::System::Void OnBindTapTap(::MiHoYo::SDK::NetworkResponseModel* a1, ::MiHoYo::SDK::AccountModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONBINDTAPTAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONBINDTAPTAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestLoginByTapTap = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestLoginByTapTap { static constexpr ::std::uintptr_t rva = 0x1DD0C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByTapTap"; using Fn = Fn_RequestLoginByTapTap; };
    ::System::Void RequestLoginByTapTap(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYTAPTAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REQUESTLOGINBYTAPTAP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShowLoginStateInvalid = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::ReportType, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowLoginStateInvalid { static constexpr ::std::uintptr_t rva = 0x1DCB63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoginStateInvalid"; using Fn = Fn_ShowLoginStateInvalid; };
    ::System::Void ShowLoginStateInvalid(::System::String* a1, ::MiHoYo::SDK::ReportType a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWLOGINSTATEINVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::ReportType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWLOGINSTATEINVALID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAgeGateFailCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetAgeGateFailCallback { static constexpr ::std::uintptr_t rva = 0x1DD16B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAgeGateFailCallback"; using Fn = Fn_SetAgeGateFailCallback; };
    ::System::Void SetAgeGateFailCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SETAGEGATEFAILCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SETAGEGATEFAILCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoginClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoginClose { static constexpr ::std::uintptr_t rva = 0x1DD1BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginClose"; using Fn = Fn_LoginClose; };
    ::System::Void LoginClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_LOGINCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_LOGINCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCookieToken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetCookieToken { static constexpr ::std::uintptr_t rva = 0x1DD1BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCookieToken"; using Fn = Fn_GetCookieToken; };
    ::System::Void GetCookieToken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_GETCOOKIETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_GETCOOKIETOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplyCookieTokenFail = ::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplyCookieTokenFail { static constexpr ::std::uintptr_t rva = 0x1DD1C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplyCookieTokenFail"; using Fn = Fn_ReplyCookieTokenFail; };
    static ::System::Void ReplyCookieTokenFail(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_REPLYCOOKIETOKENFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_REPLYCOOKIETOKENFAIL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPhoneMessagePluginUI_b_u_33_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPhoneMessagePluginUI_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x1DD1C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPhoneMessagePluginUI>b__33_0"; using Fn = Fn_m_ShowPhoneMessagePluginUI_b_u_33_0; };
    ::System::Void m_ShowPhoneMessagePluginUI_b_u_33_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPhoneMessagePluginUI_b_u_33_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPhoneMessagePluginUI_b_u_33_1 { static constexpr ::std::uintptr_t rva = 0x1DD1C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPhoneMessagePluginUI>b__33_1"; using Fn = Fn_m_ShowPhoneMessagePluginUI_b_u_33_1; };
    ::System::Void m_ShowPhoneMessagePluginUI_b_u_33_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPhoneMessagePluginUI_b_u_33_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPhoneMessagePluginUI_b_u_33_2 { static constexpr ::std::uintptr_t rva = 0x1DD1C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPhoneMessagePluginUI>b__33_2"; using Fn = Fn_m_ShowPhoneMessagePluginUI_b_u_33_2; };
    ::System::Void m_ShowPhoneMessagePluginUI_b_u_33_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPhoneMessagePluginUI_b_u_33_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPhoneMessagePluginUI_b_u_33_3 { static constexpr ::std::uintptr_t rva = 0x1DD1CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPhoneMessagePluginUI>b__33_3"; using Fn = Fn_m_ShowPhoneMessagePluginUI_b_u_33_3; };
    ::System::Void m_ShowPhoneMessagePluginUI_b_u_33_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPhoneMessagePluginUI_b_u_33_6 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPhoneMessagePluginUI_b_u_33_6 { static constexpr ::std::uintptr_t rva = 0x1DD1CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPhoneMessagePluginUI>b__33_6"; using Fn = Fn_m_ShowPhoneMessagePluginUI_b_u_33_6; };
    ::System::Void m_ShowPhoneMessagePluginUI_b_u_33_6(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_6_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPhoneMessagePluginUI_b_u_33_7 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPhoneMessagePluginUI_b_u_33_7 { static constexpr ::std::uintptr_t rva = 0x1DD1CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPhoneMessagePluginUI>b__33_7"; using Fn = Fn_m_ShowPhoneMessagePluginUI_b_u_33_7; };
    ::System::Void m_ShowPhoneMessagePluginUI_b_u_33_7(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_7_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPhoneMessagePluginUI_b_u_33_8 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPhoneMessagePluginUI_b_u_33_8 { static constexpr ::std::uintptr_t rva = 0x1DD1CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPhoneMessagePluginUI>b__33_8"; using Fn = Fn_m_ShowPhoneMessagePluginUI_b_u_33_8; };
    ::System::Void m_ShowPhoneMessagePluginUI_b_u_33_8(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_8_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPhoneMessagePluginUI_b_u_33_9 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPhoneMessagePluginUI_b_u_33_9 { static constexpr ::std::uintptr_t rva = 0x1DD1CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPhoneMessagePluginUI>b__33_9"; using Fn = Fn_m_ShowPhoneMessagePluginUI_b_u_33_9; };
    ::System::Void m_ShowPhoneMessagePluginUI_b_u_33_9(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWPHONEMESSAGEPLUGINUI_B_33_9_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnQueryQRCode_b_u_50_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnQueryQRCode_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0x1DD1D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnQueryQRCode>b__50_0"; using Fn = Fn_m_OnQueryQRCode_b_u_50_0; };
    ::System::Void m_OnQueryQRCode_b_u_50_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONQUERYQRCODE_B_50_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONQUERYQRCODE_B_50_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SteamLogin_b_u_55_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SteamLogin_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0x1DD1D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SteamLogin>b__55_0"; using Fn = Fn_m_SteamLogin_b_u_55_0; };
    ::System::Void m_SteamLogin_b_u_55_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_STEAMLOGIN_B_55_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_STEAMLOGIN_B_55_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_0 { static constexpr ::std::uintptr_t rva = 0x1DD1D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_0"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_0; };
    ::System::Void m_ShowAccountLoginView_b_u_63_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_1 { static constexpr ::std::uintptr_t rva = 0x1DD1D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_1"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_1; };
    ::System::Void m_ShowAccountLoginView_b_u_63_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_2 { static constexpr ::std::uintptr_t rva = 0x1DD1D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_2"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_2; };
    ::System::Void m_ShowAccountLoginView_b_u_63_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_3 { static constexpr ::std::uintptr_t rva = 0x1DD1D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_3"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_3; };
    ::System::Void m_ShowAccountLoginView_b_u_63_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_4 { static constexpr ::std::uintptr_t rva = 0x1DD1DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_4"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_4; };
    ::System::Void m_ShowAccountLoginView_b_u_63_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_5 { static constexpr ::std::uintptr_t rva = 0x1DD1DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_5"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_5; };
    ::System::Void m_ShowAccountLoginView_b_u_63_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_6 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_6 { static constexpr ::std::uintptr_t rva = 0x1DD1E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_6"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_6; };
    ::System::Void m_ShowAccountLoginView_b_u_63_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_6_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_7 { static constexpr ::std::uintptr_t rva = 0x1DD1E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_7"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_7; };
    ::System::Void m_ShowAccountLoginView_b_u_63_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_8 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_8 { static constexpr ::std::uintptr_t rva = 0x1DD1E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_8"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_8; };
    ::System::Void m_ShowAccountLoginView_b_u_63_8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_8_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_9 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_9 { static constexpr ::std::uintptr_t rva = 0x1DD1E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_9"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_9; };
    ::System::Void m_ShowAccountLoginView_b_u_63_9(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_9_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_10 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_10 { static constexpr ::std::uintptr_t rva = 0x1DD1E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_10"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_10; };
    ::System::Void m_ShowAccountLoginView_b_u_63_10(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_10_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_10_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_13 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_13 { static constexpr ::std::uintptr_t rva = 0x1DD1E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_13"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_13; };
    ::System::Void m_ShowAccountLoginView_b_u_63_13(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_13_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_13_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_14 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_14 { static constexpr ::std::uintptr_t rva = 0x1DD1E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_14"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_14; };
    ::System::Void m_ShowAccountLoginView_b_u_63_14(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_14_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_14_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountLoginView_b_u_63_15 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountLoginView_b_u_63_15 { static constexpr ::std::uintptr_t rva = 0x1DD1E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountLoginView>b__63_15"; using Fn = Fn_m_ShowAccountLoginView_b_u_63_15; };
    ::System::Void m_ShowAccountLoginView_b_u_63_15(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_15_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLOGINVIEW_B_63_15_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountListPluginUI_b_u_65_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListPluginUI_b_u_65_0 { static constexpr ::std::uintptr_t rva = 0x1DD1E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListPluginUI>b__65_0"; using Fn = Fn_m_ShowAccountListPluginUI_b_u_65_0; };
    ::System::Void m_ShowAccountListPluginUI_b_u_65_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_B_65_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_B_65_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowAccountListPluginUI_b_u_65_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListPluginUI_b_u_65_1 { static constexpr ::std::uintptr_t rva = 0x1DD1E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListPluginUI>b__65_1"; using Fn = Fn_m_ShowAccountListPluginUI_b_u_65_1; };
    ::System::Void m_ShowAccountListPluginUI_b_u_65_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_B_65_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_B_65_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowAccountListPluginUI_b_u_65_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListPluginUI_b_u_65_2 { static constexpr ::std::uintptr_t rva = 0x1DD1E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListPluginUI>b__65_2"; using Fn = Fn_m_ShowAccountListPluginUI_b_u_65_2; };
    ::System::Void m_ShowAccountListPluginUI_b_u_65_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_B_65_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTPLUGINUI_B_65_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowAccountListView_b_u_67_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListView_b_u_67_0 { static constexpr ::std::uintptr_t rva = 0x1DD1E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListView>b__67_0"; using Fn = Fn_m_ShowAccountListView_b_u_67_0; };
    ::System::Void m_ShowAccountListView_b_u_67_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountListView_b_u_67_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListView_b_u_67_1 { static constexpr ::std::uintptr_t rva = 0x1DD1EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListView>b__67_1"; using Fn = Fn_m_ShowAccountListView_b_u_67_1; };
    ::System::Void m_ShowAccountListView_b_u_67_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountListView_b_u_67_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListView_b_u_67_2 { static constexpr ::std::uintptr_t rva = 0x1DD1EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListView>b__67_2"; using Fn = Fn_m_ShowAccountListView_b_u_67_2; };
    ::System::Void m_ShowAccountListView_b_u_67_2(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowAccountListView_b_u_67_5 = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListView_b_u_67_5 { static constexpr ::std::uintptr_t rva = 0x1DD1ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListView>b__67_5"; using Fn = Fn_m_ShowAccountListView_b_u_67_5; };
    ::System::Void m_ShowAccountListView_b_u_67_5(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowAccountListView_b_u_67_6 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListView_b_u_67_6 { static constexpr ::std::uintptr_t rva = 0x1DD1EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListView>b__67_6"; using Fn = Fn_m_ShowAccountListView_b_u_67_6; };
    ::System::Void m_ShowAccountListView_b_u_67_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWACCOUNTLISTVIEW_B_67_6_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGuestDialog_b_u_94_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_ShowGuestDialog_b_u_94_0 { static constexpr ::std::uintptr_t rva = 0x1DD1F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestDialog>b__94_0"; using Fn = Fn_m_ShowGuestDialog_b_u_94_0; };
    ::System::Void m_ShowGuestDialog_b_u_94_0(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_SHOWGUESTDIALOG_B_94_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_SHOWGUESTDIALOG_B_94_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGuestLogin_b_u_95_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_OnGuestLogin_b_u_95_0 { static constexpr ::std::uintptr_t rva = 0x1DD1F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGuestLogin>b__95_0"; using Fn = Fn_m_OnGuestLogin_b_u_95_0; };
    ::System::Void m_OnGuestLogin_b_u_95_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_ONGUESTLOGIN_B_95_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_ONGUESTLOGIN_B_95_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager) == 0x70, "LoginManager size mismatch");
static_assert(offsetof(LoginManager, ticket) == 0x10, "LoginManager.ticket offset mismatch");
static_assert(offsetof(LoginManager, queryQRCodeCoroutine) == 0x18, "LoginManager.queryQRCodeCoroutine offset mismatch");
static_assert(offsetof(LoginManager, facebookWeb) == 0x20, "LoginManager.facebookWeb offset mismatch");
static_assert(offsetof(LoginManager, loginCallback) == 0x28, "LoginManager.loginCallback offset mismatch");
static_assert(offsetof(LoginManager, m_callbackPluginUIGetCaptcha) == 0x30, "LoginManager.m_callbackPluginUIGetCaptcha offset mismatch");
static_assert(offsetof(LoginManager, accessToken) == 0x38, "LoginManager.accessToken offset mismatch");
static_assert(offsetof(LoginManager, thirdpartyOAuthClient) == 0x40, "LoginManager.thirdpartyOAuthClient offset mismatch");
static_assert(offsetof(LoginManager, userData) == 0x48, "LoginManager.userData offset mismatch");
static_assert(offsetof(LoginManager, phoneAction) == 0x50, "LoginManager.phoneAction offset mismatch");
static_assert(offsetof(LoginManager, twitterWeb) == 0x58, "LoginManager.twitterWeb offset mismatch");
static_assert(offsetof(LoginManager, isQRCodeLogin) == 0x60, "LoginManager.isQRCodeLogin offset mismatch");
static_assert(offsetof(LoginManager, m_bIsAgreePhoneLoginProtocol) == 0x61, "LoginManager.m_bIsAgreePhoneLoginProtocol offset mismatch");
static_assert(offsetof(LoginManager, m_bIsAgreeAccountLoginProtocol) == 0x62, "LoginManager.m_bIsAgreeAccountLoginProtocol offset mismatch");
static_assert(offsetof(LoginManager, qrCodeScanFlag) == 0x63, "LoginManager.qrCodeScanFlag offset mismatch");
static_assert(offsetof(LoginManager, isLoginRequest) == 0x64, "LoginManager.isLoginRequest offset mismatch");
static_assert(offsetof(LoginManager, loginMethod) == 0x68, "LoginManager.loginMethod offset mismatch");
static_assert(offsetof(LoginManager, tokenType) == 0x6C, "LoginManager.tokenType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
