#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConfigUrlModel.h"

#define MIHOYO_SDK_URLCONFIG_URL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE7EF0)
#define MIHOYO_SDK_URLCONFIG_URL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DFE7C70)
#define MIHOYO_SDK_URLCONFIG_URL_GET_LOADCONFIG_OFFSET UNITYSDK_OFFSET(0x1DFE7F00)
#define MIHOYO_SDK_URLCONFIG_URL_GET_LOGINMOBILE_OFFSET UNITYSDK_OFFSET(0x1DFE7F20)
#define MIHOYO_SDK_URLCONFIG_URL_GET_TICKETBYTOKEN_OFFSET UNITYSDK_OFFSET(0x1DFE7F40)
#define MIHOYO_SDK_URLCONFIG_URL_GET_BINDREALNAME_OFFSET UNITYSDK_OFFSET(0x1DFE7F60)
#define MIHOYO_SDK_URLCONFIG_URL_GET_TOKENVERIFY_OFFSET UNITYSDK_OFFSET(0x1DFE7F80)
#define MIHOYO_SDK_URLCONFIG_URL_GET_GUESTLOGIN_OFFSET UNITYSDK_OFFSET(0x1DC79D60)
#define MIHOYO_SDK_URLCONFIG_URL_GET_BIND_OFFSET UNITYSDK_OFFSET(0x1DC79D80)
#define MIHOYO_SDK_URLCONFIG_URL_GET_REGISTER_OFFSET UNITYSDK_OFFSET(0x1DC79D90)
#define MIHOYO_SDK_URLCONFIG_URL_GET_MOBILEREGISTER_OFFSET UNITYSDK_OFFSET(0x1DC79DA0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_FORGETPASSWORD_OFFSET UNITYSDK_OFFSET(0x1DC79DB0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_FETCHQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC79DC0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_QUERYQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC79DE0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_SCANQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC79E00)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CONFIRMQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC79E20)
#define MIHOYO_SDK_URLCONFIG_URL_GET_REPORTDATA_OFFSET UNITYSDK_OFFSET(0x1DC79E40)
#define MIHOYO_SDK_URLCONFIG_URL_GET_COMBOLOGIN_OFFSET UNITYSDK_OFFSET(0x1DC79E50)
#define MIHOYO_SDK_URLCONFIG_URL_GET_COMBOCONFIG_OFFSET UNITYSDK_OFFSET(0x1DC79E70)
#define MIHOYO_SDK_URLCONFIG_URL_GET_MULTILANGUAGEVERSIONCHECK_OFFSET UNITYSDK_OFFSET(0x1DC79E90)
#define MIHOYO_SDK_URLCONFIG_URL_GET_MULTILANGUAGEDOWNLOAD_OFFSET UNITYSDK_OFFSET(0x1DC79EA0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DC79EB0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CHECKORDER_OFFSET UNITYSDK_OFFSET(0x1DC79ED0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_BINDMOBILE_OFFSET UNITYSDK_OFFSET(0x1DC79EF0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_GRANT_OFFSET UNITYSDK_OFFSET(0x1DC79F00)
#define MIHOYO_SDK_URLCONFIG_URL_GET_LISTPRICETIER_OFFSET UNITYSDK_OFFSET(0x1DC79F20)
#define MIHOYO_SDK_URLCONFIG_URL_GET_LISTPAYPLAT_OFFSET UNITYSDK_OFFSET(0x1DC79F40)
#define MIHOYO_SDK_URLCONFIG_URL_GET_PING_OFFSET UNITYSDK_OFFSET(0x1DC79F50)
#define MIHOYO_SDK_URLCONFIG_URL_GET_PING2_OFFSET UNITYSDK_OFFSET(0x1DC79F60)
#define MIHOYO_SDK_URLCONFIG_URL_GET_MAILREGISTEROVERSEA_OFFSET UNITYSDK_OFFSET(0x1DC79F80)
#define MIHOYO_SDK_URLCONFIG_URL_GET_FORGETPASSWORDOVERSEA_OFFSET UNITYSDK_OFFSET(0x1DC79F90)
#define MIHOYO_SDK_URLCONFIG_URL_GET_FACEBOOKLOGINURL_OFFSET UNITYSDK_OFFSET(0x1DC79FA0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_APPLELOGINURL_OFFSET UNITYSDK_OFFSET(0x1DC79FB0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_GOOGLELOGINURL_OFFSET UNITYSDK_OFFSET(0x1DC79FC0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_THIRDLOGINFOREIGN_OFFSET UNITYSDK_OFFSET(0x1DC79FD0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_TWITTERLOGINURL_OFFSET UNITYSDK_OFFSET(0x1DC79FF0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_USERPROTOCALURL_OFFSET UNITYSDK_OFFSET(0x1DC7A000)
#define MIHOYO_SDK_URLCONFIG_URL_GET_USERPROTOCALURLV2_OFFSET UNITYSDK_OFFSET(0x1DC7A010)
#define MIHOYO_SDK_URLCONFIG_URL_GET_TEENAGERUSERPROTOCALURL_OFFSET UNITYSDK_OFFSET(0x1DC7A020)
#define MIHOYO_SDK_URLCONFIG_URL_GET_USERPRIVACYURL_OFFSET UNITYSDK_OFFSET(0x1DC7A030)
#define MIHOYO_SDK_URLCONFIG_URL_GET_USERPRIVACYURLV2_OFFSET UNITYSDK_OFFSET(0x1DC7A040)
#define MIHOYO_SDK_URLCONFIG_URL_GET_PSDETECTCHECK_OFFSET UNITYSDK_OFFSET(0x1DC7A050)
#define MIHOYO_SDK_URLCONFIG_URL_GET_DATAUPLOAD_OFFSET UNITYSDK_OFFSET(0x1DC7A060)
#define MIHOYO_SDK_URLCONFIG_URL_GET_SDKDATAUPLOAD_OFFSET UNITYSDK_OFFSET(0x1DC7A070)
#define MIHOYO_SDK_URLCONFIG_URL_GET_BINDTHIRDPARTY_OFFSET UNITYSDK_OFFSET(0x1DC7A080)
#define MIHOYO_SDK_URLCONFIG_URL_GET_BEFOREVERIFY_OFFSET UNITYSDK_OFFSET(0x1DC7A0A0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_KRAUTHENTICATIONURL_OFFSET UNITYSDK_OFFSET(0x1DC7A0B0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_KRAUTHENTICATIONURLPASSPORT_OFFSET UNITYSDK_OFFSET(0x1DC7A0C0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_PAYPALURL_OFFSET UNITYSDK_OFFSET(0x1DC7A0D0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_PAYADYENURL_OFFSET UNITYSDK_OFFSET(0x1DC7A0E0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_COMPAREPROTOCOLVERSION_OFFSET UNITYSDK_OFFSET(0x1DC7A0F0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CHECKPAY_OFFSET UNITYSDK_OFFSET(0x1DC7A110)
#define MIHOYO_SDK_URLCONFIG_URL_GET_COMBOCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DC7A130)
#define MIHOYO_SDK_URLCONFIG_URL_GET_PRELOADURL_OFFSET UNITYSDK_OFFSET(0x1DC7A150)
#define MIHOYO_SDK_URLCONFIG_URL_GET_COMBOCONFIGCENTER_OFFSET UNITYSDK_OFFSET(0x1DC7A160)
#define MIHOYO_SDK_URLCONFIG_URL_GET_SWCONFIG_OFFSET UNITYSDK_OFFSET(0x1DC7A180)
#define MIHOYO_SDK_URLCONFIG_URL_GET_AGELIMITURL_OFFSET UNITYSDK_OFFSET(0x1DC7A1A0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_AGELIMITURLPASSPORT_OFFSET UNITYSDK_OFFSET(0x1DC7A1B0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_BINDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DC7A1C0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_EMAILCAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DC7A1D0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_REACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC7A1E0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CHECK_OFFSET UNITYSDK_OFFSET(0x1DC7A200)
#define MIHOYO_SDK_URLCONFIG_URL_GET_DEVICEVERIFYDESCURL_OFFSET UNITYSDK_OFFSET(0x1DC7A220)
#define MIHOYO_SDK_URLCONFIG_URL_GET_GETALERTPIC_OFFSET UNITYSDK_OFFSET(0x1DC7A230)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CONSUMEALERTPIC_OFFSET UNITYSDK_OFFSET(0x1DC7A240)
#define MIHOYO_SDK_URLCONFIG_URL_GET_LISTNEWERDEVICES_OFFSET UNITYSDK_OFFSET(0x1DC7A250)
#define MIHOYO_SDK_URLCONFIG_URL_GET_ACKNEWERDEVICES_OFFSET UNITYSDK_OFFSET(0x1DC7A260)
#define MIHOYO_SDK_URLCONFIG_URL_GET_SONYBINDPHONEURL_OFFSET UNITYSDK_OFFSET(0x1DC7A270)
#define MIHOYO_SDK_URLCONFIG_URL_GET_REALPEOPLEHELP_OFFSET UNITYSDK_OFFSET(0x1DC7A340)
#define MIHOYO_SDK_URLCONFIG_URL_GET_REALPEOPLERULE_OFFSET UNITYSDK_OFFSET(0x1DC7A350)
#define MIHOYO_SDK_URLCONFIG_URL_GET_ACCOUNTUSERAGREEMENTURL_OFFSET UNITYSDK_OFFSET(0x1DC7A360)
#define MIHOYO_SDK_URLCONFIG_URL_GET_ACCOUNTPRIVACYURL_OFFSET UNITYSDK_OFFSET(0x1DC7A370)
#define MIHOYO_SDK_URLCONFIG_URL_GET_PAYDIALOGABTEST_OFFSET UNITYSDK_OFFSET(0x1DC7A380)
#define MIHOYO_SDK_URLCONFIG_URL_GET_ABTESTPLAT_OFFSET UNITYSDK_OFFSET(0x1DC7A390)
#define MIHOYO_SDK_URLCONFIG_URL_GET_GETEXTLIST_OFFSET UNITYSDK_OFFSET(0x1DC7A3A0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_LISTPRICETIERV2_OFFSET UNITYSDK_OFFSET(0x1DC7A3C0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_GETCROSSTOKENURLBYSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DC7A3E0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CHECKV2_OFFSET UNITYSDK_OFFSET(0x1DC7A400)
#define MIHOYO_SDK_URLCONFIG_URL_GET_WATERMARKINFOURL_OFFSET UNITYSDK_OFFSET(0x1DC7A420)
#define MIHOYO_SDK_URLCONFIG_URL_GET_PS4BINDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DC7A430)
#define MIHOYO_SDK_URLCONFIG_URL_GET_VERIFYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DC7A440)
#define MIHOYO_SDK_URLCONFIG_URL_GET_PSCREATEACTIONTICKETCN_OFFSET UNITYSDK_OFFSET(0x1DC7A450)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLECREATEACTIONTICKETOS_OFFSET UNITYSDK_OFFSET(0x1DC7A460)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEGETBINDTICKETINFOOS_OFFSET UNITYSDK_OFFSET(0x1DC7A470)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEVERIFYEMAILCAPTCHAOS_OFFSET UNITYSDK_OFFSET(0x1DC7A480)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLELOGINBYACTIONTICKETOS_OFFSET UNITYSDK_OFFSET(0x1DC7A490)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEREACTIVATEACCOUNTOS_OFFSET UNITYSDK_OFFSET(0x1DC7A4A0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEBINDTHIRDPARTYOS_OFFSET UNITYSDK_OFFSET(0x1DC7A4B0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_PCCHANNELBINDINGWEBPAGEURLOS_OFFSET UNITYSDK_OFFSET(0x1DC7A4C0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_PASSPORTGETCONFIGURL_OFFSET UNITYSDK_OFFSET(0x1DC7A4E0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_VOXENTERROOM_OFFSET UNITYSDK_OFFSET(0x1DC7A4F0)
#define MIHOYO_SDK_URLCONFIG_URL_GET_GETVOICETOKEN_OFFSET UNITYSDK_OFFSET(0x1DC7A500)
#define MIHOYO_SDK_URLCONFIG_URL_GET_TRANSLATEURL_OFFSET UNITYSDK_OFFSET(0x1DC7A510)
#define MIHOYO_SDK_URLCONFIG_URL_GET_TRANSLATECONFIGURL_OFFSET UNITYSDK_OFFSET(0x1DC7A520)
#define MIHOYO_SDK_URLCONFIG_URL_GET_MACHINETRANSLATEURL_OFFSET UNITYSDK_OFFSET(0x1DC7A530)
#define MIHOYO_SDK_URLCONFIG_URL_GET_CHECKDEVICELIMIT_OFFSET UNITYSDK_OFFSET(0x1DC7A540)
#define MIHOYO_SDK_URLCONFIG_URL_GET_BINDDEVICE_OFFSET UNITYSDK_OFFSET(0x1DC7A550)

namespace MiHoYo::SDK {
namespace offsets {
struct URLConfig__URL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8130u;
    static constexpr ::std::size_t kSize = 0x6A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reportKey = 0x698u;
    static constexpr ::std::size_t kField_bindSafeMobile = 0x6A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE7EF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DFE7C70u;
    static constexpr ::std::uintptr_t kRva_get_loadConfig = 0x1DFE7F00u;
    static constexpr ::std::uintptr_t kRva_get_loginMobile = 0x1DFE7F20u;
    static constexpr ::std::uintptr_t kRva_get_ticketByToken = 0x1DFE7F40u;
    static constexpr ::std::uintptr_t kRva_get_bindRealName = 0x1DFE7F60u;
    static constexpr ::std::uintptr_t kRva_get_tokenVerify = 0x1DFE7F80u;
    static constexpr ::std::uintptr_t kRva_get_guestLogin = 0x1DC79D60u;
    static constexpr ::std::uintptr_t kRva_get_bind = 0x1DC79D80u;
    static constexpr ::std::uintptr_t kRva_get_register = 0x1DC79D90u;
    static constexpr ::std::uintptr_t kRva_get_mobileRegister = 0x1DC79DA0u;
    static constexpr ::std::uintptr_t kRva_get_forgetPassword = 0x1DC79DB0u;
    static constexpr ::std::uintptr_t kRva_get_fetchQRCode = 0x1DC79DC0u;
    static constexpr ::std::uintptr_t kRva_get_queryQRCode = 0x1DC79DE0u;
    static constexpr ::std::uintptr_t kRva_get_scanQRCode = 0x1DC79E00u;
    static constexpr ::std::uintptr_t kRva_get_confirmQRCode = 0x1DC79E20u;
    static constexpr ::std::uintptr_t kRva_get_reportData = 0x1DC79E40u;
    static constexpr ::std::uintptr_t kRva_get_comboLogin = 0x1DC79E50u;
    static constexpr ::std::uintptr_t kRva_get_comboConfig = 0x1DC79E70u;
    static constexpr ::std::uintptr_t kRva_get_multiLanguageVersionCheck = 0x1DC79E90u;
    static constexpr ::std::uintptr_t kRva_get_multiLanguageDownload = 0x1DC79EA0u;
    static constexpr ::std::uintptr_t kRva_get_createOrder = 0x1DC79EB0u;
    static constexpr ::std::uintptr_t kRva_get_checkOrder = 0x1DC79ED0u;
    static constexpr ::std::uintptr_t kRva_get_bindMobile = 0x1DC79EF0u;
    static constexpr ::std::uintptr_t kRva_get_grant = 0x1DC79F00u;
    static constexpr ::std::uintptr_t kRva_get_listPriceTier = 0x1DC79F20u;
    static constexpr ::std::uintptr_t kRva_get_listPayPlat = 0x1DC79F40u;
    static constexpr ::std::uintptr_t kRva_get_ping = 0x1DC79F50u;
    static constexpr ::std::uintptr_t kRva_get_ping2 = 0x1DC79F60u;
    static constexpr ::std::uintptr_t kRva_get_mailRegisterOversea = 0x1DC79F80u;
    static constexpr ::std::uintptr_t kRva_get_forgetPasswordOversea = 0x1DC79F90u;
    static constexpr ::std::uintptr_t kRva_get_facebookLoginURL = 0x1DC79FA0u;
    static constexpr ::std::uintptr_t kRva_get_appleLoginURL = 0x1DC79FB0u;
    static constexpr ::std::uintptr_t kRva_get_googleLoginURL = 0x1DC79FC0u;
    static constexpr ::std::uintptr_t kRva_get_thirdLoginForeign = 0x1DC79FD0u;
    static constexpr ::std::uintptr_t kRva_get_twitterLoginURL = 0x1DC79FF0u;
    static constexpr ::std::uintptr_t kRva_get_userProtocalURL = 0x1DC7A000u;
    static constexpr ::std::uintptr_t kRva_get_userProtocalURLV2 = 0x1DC7A010u;
    static constexpr ::std::uintptr_t kRva_get_teenagerUserProtocalURL = 0x1DC7A020u;
    static constexpr ::std::uintptr_t kRva_get_userPrivacyURL = 0x1DC7A030u;
    static constexpr ::std::uintptr_t kRva_get_userPrivacyURLV2 = 0x1DC7A040u;
    static constexpr ::std::uintptr_t kRva_get_psDetectCheck = 0x1DC7A050u;
    static constexpr ::std::uintptr_t kRva_get_dataUpload = 0x1DC7A060u;
    static constexpr ::std::uintptr_t kRva_get_sdkDataUpload = 0x1DC7A070u;
    static constexpr ::std::uintptr_t kRva_get_bindThirdparty = 0x1DC7A080u;
    static constexpr ::std::uintptr_t kRva_get_beforeVerify = 0x1DC7A0A0u;
    static constexpr ::std::uintptr_t kRva_get_krAuthenticationURL = 0x1DC7A0B0u;
    static constexpr ::std::uintptr_t kRva_get_krAuthenticationURLPassport = 0x1DC7A0C0u;
    static constexpr ::std::uintptr_t kRva_get_paypalURL = 0x1DC7A0D0u;
    static constexpr ::std::uintptr_t kRva_get_payAdyenURL = 0x1DC7A0E0u;
    static constexpr ::std::uintptr_t kRva_get_compareProtocolVersion = 0x1DC7A0F0u;
    static constexpr ::std::uintptr_t kRva_get_checkPay = 0x1DC7A110u;
    static constexpr ::std::uintptr_t kRva_get_comboCreateOrder = 0x1DC7A130u;
    static constexpr ::std::uintptr_t kRva_get_preloadURL = 0x1DC7A150u;
    static constexpr ::std::uintptr_t kRva_get_comboConfigCenter = 0x1DC7A160u;
    static constexpr ::std::uintptr_t kRva_get_swConfig = 0x1DC7A180u;
    static constexpr ::std::uintptr_t kRva_get_ageLimitURL = 0x1DC7A1A0u;
    static constexpr ::std::uintptr_t kRva_get_ageLimitURLPassport = 0x1DC7A1B0u;
    static constexpr ::std::uintptr_t kRva_get_bindEmail = 0x1DC7A1C0u;
    static constexpr ::std::uintptr_t kRva_get_emailCaptcha = 0x1DC7A1D0u;
    static constexpr ::std::uintptr_t kRva_get_reactivateAccount = 0x1DC7A1E0u;
    static constexpr ::std::uintptr_t kRva_get_check = 0x1DC7A200u;
    static constexpr ::std::uintptr_t kRva_get_deviceVerifyDescURL = 0x1DC7A220u;
    static constexpr ::std::uintptr_t kRva_get_getAlertPic = 0x1DC7A230u;
    static constexpr ::std::uintptr_t kRva_get_consumeAlertPic = 0x1DC7A240u;
    static constexpr ::std::uintptr_t kRva_get_listNewerDevices = 0x1DC7A250u;
    static constexpr ::std::uintptr_t kRva_get_ackNewerDevices = 0x1DC7A260u;
    static constexpr ::std::uintptr_t kRva_get_sonyBindPhoneURL = 0x1DC7A270u;
    static constexpr ::std::uintptr_t kRva_get_realPeopleHelp = 0x1DC7A340u;
    static constexpr ::std::uintptr_t kRva_get_realPeopleRule = 0x1DC7A350u;
    static constexpr ::std::uintptr_t kRva_get_accountUserAgreementUrl = 0x1DC7A360u;
    static constexpr ::std::uintptr_t kRva_get_accountPrivacyUrl = 0x1DC7A370u;
    static constexpr ::std::uintptr_t kRva_get_payDialogABTest = 0x1DC7A380u;
    static constexpr ::std::uintptr_t kRva_get_abtestPlat = 0x1DC7A390u;
    static constexpr ::std::uintptr_t kRva_get_getExtList = 0x1DC7A3A0u;
    static constexpr ::std::uintptr_t kRva_get_listPriceTierV2 = 0x1DC7A3C0u;
    static constexpr ::std::uintptr_t kRva_get_getCrossTokenUrlBySToken = 0x1DC7A3E0u;
    static constexpr ::std::uintptr_t kRva_get_checkV2 = 0x1DC7A400u;
    static constexpr ::std::uintptr_t kRva_get_watermarkInfoURL = 0x1DC7A420u;
    static constexpr ::std::uintptr_t kRva_get_ps4BindEmail = 0x1DC7A430u;
    static constexpr ::std::uintptr_t kRva_get_verifyActionTicket = 0x1DC7A440u;
    static constexpr ::std::uintptr_t kRva_get_psCreateActionTicketCN = 0x1DC7A450u;
    static constexpr ::std::uintptr_t kRva_get_consoleCreateActionTicketOS = 0x1DC7A460u;
    static constexpr ::std::uintptr_t kRva_get_consoleGetBindTicketInfoOS = 0x1DC7A470u;
    static constexpr ::std::uintptr_t kRva_get_consoleVerifyEmailCaptchaOS = 0x1DC7A480u;
    static constexpr ::std::uintptr_t kRva_get_consoleLoginByActionTicketOS = 0x1DC7A490u;
    static constexpr ::std::uintptr_t kRva_get_consoleReactivateAccountOS = 0x1DC7A4A0u;
    static constexpr ::std::uintptr_t kRva_get_consoleBindThirdPartyOS = 0x1DC7A4B0u;
    static constexpr ::std::uintptr_t kRva_get_pcChannelBindingWebPageUrlOS = 0x1DC7A4C0u;
    static constexpr ::std::uintptr_t kRva_get_passportGetConfigUrl = 0x1DC7A4E0u;
    static constexpr ::std::uintptr_t kRva_get_voxEnterRoom = 0x1DC7A4F0u;
    static constexpr ::std::uintptr_t kRva_get_getVoiceToken = 0x1DC7A500u;
    static constexpr ::std::uintptr_t kRva_get_translateUrl = 0x1DC7A510u;
    static constexpr ::std::uintptr_t kRva_get_translateConfigUrl = 0x1DC7A520u;
    static constexpr ::std::uintptr_t kRva_get_machineTranslateUrl = 0x1DC7A530u;
    static constexpr ::std::uintptr_t kRva_get_checkDeviceLimit = 0x1DC7A540u;
    static constexpr ::std::uintptr_t kRva_get_bindDevice = 0x1DC7A550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t URLConfig__URL_TypeDefinitionIndex = 8130u;
#pragma pack(push, 1)
class URLConfig__URL : public ::MiHoYo::SDK::ConfigUrlModel {
public:
    ::System::String* reportKey; // 0x698
    ::System::String* bindSafeMobile; // 0x6A0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::ConfigUrlModel*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DFE7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MiHoYo::SDK::ConfigUrlModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ConfigUrlModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_loadConfig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_loadConfig { static constexpr ::std::uintptr_t rva = 0x1DFE7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loadConfig"; using Fn = Fn_get_loadConfig; };
    ::System::String* get_loadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_LOADCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_LOADCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_loginMobile = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_loginMobile { static constexpr ::std::uintptr_t rva = 0x1DFE7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loginMobile"; using Fn = Fn_get_loginMobile; };
    ::System::String* get_loginMobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_LOGINMOBILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_LOGINMOBILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ticketByToken = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ticketByToken { static constexpr ::std::uintptr_t rva = 0x1DFE7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ticketByToken"; using Fn = Fn_get_ticketByToken; };
    ::System::String* get_ticketByToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_TICKETBYTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_TICKETBYTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bindRealName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bindRealName { static constexpr ::std::uintptr_t rva = 0x1DFE7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bindRealName"; using Fn = Fn_get_bindRealName; };
    ::System::String* get_bindRealName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_BINDREALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_BINDREALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_tokenVerify = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_tokenVerify { static constexpr ::std::uintptr_t rva = 0x1DFE7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tokenVerify"; using Fn = Fn_get_tokenVerify; };
    ::System::String* get_tokenVerify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_TOKENVERIFY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_TOKENVERIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_guestLogin = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_guestLogin { static constexpr ::std::uintptr_t rva = 0x1DC79D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_guestLogin"; using Fn = Fn_get_guestLogin; };
    ::System::String* get_guestLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_GUESTLOGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_GUESTLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bind = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bind { static constexpr ::std::uintptr_t rva = 0x1DC79D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bind"; using Fn = Fn_get_bind; };
    ::System::String* get_bind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_BIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_BIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_register = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_register { static constexpr ::std::uintptr_t rva = 0x1DC79D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_register"; using Fn = Fn_get_register; };
    ::System::String* get_register(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_REGISTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_REGISTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mobileRegister = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mobileRegister { static constexpr ::std::uintptr_t rva = 0x1DC79DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mobileRegister"; using Fn = Fn_get_mobileRegister; };
    ::System::String* get_mobileRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_MOBILEREGISTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_MOBILEREGISTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_forgetPassword = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_forgetPassword { static constexpr ::std::uintptr_t rva = 0x1DC79DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forgetPassword"; using Fn = Fn_get_forgetPassword; };
    ::System::String* get_forgetPassword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_FORGETPASSWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_FORGETPASSWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fetchQRCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fetchQRCode { static constexpr ::std::uintptr_t rva = 0x1DC79DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fetchQRCode"; using Fn = Fn_get_fetchQRCode; };
    ::System::String* get_fetchQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_FETCHQRCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_FETCHQRCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_queryQRCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_queryQRCode { static constexpr ::std::uintptr_t rva = 0x1DC79DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_queryQRCode"; using Fn = Fn_get_queryQRCode; };
    ::System::String* get_queryQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_QUERYQRCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_QUERYQRCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_scanQRCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_scanQRCode { static constexpr ::std::uintptr_t rva = 0x1DC79E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scanQRCode"; using Fn = Fn_get_scanQRCode; };
    ::System::String* get_scanQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_SCANQRCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_SCANQRCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_confirmQRCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_confirmQRCode { static constexpr ::std::uintptr_t rva = 0x1DC79E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_confirmQRCode"; using Fn = Fn_get_confirmQRCode; };
    ::System::String* get_confirmQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CONFIRMQRCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CONFIRMQRCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_reportData = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_reportData { static constexpr ::std::uintptr_t rva = 0x1DC79E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_reportData"; using Fn = Fn_get_reportData; };
    ::System::String* get_reportData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_REPORTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_REPORTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_comboLogin = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_comboLogin { static constexpr ::std::uintptr_t rva = 0x1DC79E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_comboLogin"; using Fn = Fn_get_comboLogin; };
    ::System::String* get_comboLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_COMBOLOGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_COMBOLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_comboConfig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_comboConfig { static constexpr ::std::uintptr_t rva = 0x1DC79E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_comboConfig"; using Fn = Fn_get_comboConfig; };
    ::System::String* get_comboConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_COMBOCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_COMBOCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_multiLanguageVersionCheck = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_multiLanguageVersionCheck { static constexpr ::std::uintptr_t rva = 0x1DC79E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multiLanguageVersionCheck"; using Fn = Fn_get_multiLanguageVersionCheck; };
    ::System::String* get_multiLanguageVersionCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_MULTILANGUAGEVERSIONCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_MULTILANGUAGEVERSIONCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_multiLanguageDownload = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_multiLanguageDownload { static constexpr ::std::uintptr_t rva = 0x1DC79EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multiLanguageDownload"; using Fn = Fn_get_multiLanguageDownload; };
    ::System::String* get_multiLanguageDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_MULTILANGUAGEDOWNLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_MULTILANGUAGEDOWNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_createOrder = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_createOrder { static constexpr ::std::uintptr_t rva = 0x1DC79EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_createOrder"; using Fn = Fn_get_createOrder; };
    ::System::String* get_createOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CREATEORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CREATEORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_checkOrder = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_checkOrder { static constexpr ::std::uintptr_t rva = 0x1DC79ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_checkOrder"; using Fn = Fn_get_checkOrder; };
    ::System::String* get_checkOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CHECKORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CHECKORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bindMobile = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bindMobile { static constexpr ::std::uintptr_t rva = 0x1DC79EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bindMobile"; using Fn = Fn_get_bindMobile; };
    ::System::String* get_bindMobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_BINDMOBILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_BINDMOBILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_grant = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_grant { static constexpr ::std::uintptr_t rva = 0x1DC79F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_grant"; using Fn = Fn_get_grant; };
    ::System::String* get_grant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_GRANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_GRANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_listPriceTier = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_listPriceTier { static constexpr ::std::uintptr_t rva = 0x1DC79F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_listPriceTier"; using Fn = Fn_get_listPriceTier; };
    ::System::String* get_listPriceTier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_LISTPRICETIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_LISTPRICETIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_listPayPlat = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_listPayPlat { static constexpr ::std::uintptr_t rva = 0x1DC79F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_listPayPlat"; using Fn = Fn_get_listPayPlat; };
    ::System::String* get_listPayPlat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_LISTPAYPLAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_LISTPAYPLAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ping = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ping { static constexpr ::std::uintptr_t rva = 0x1DC79F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ping"; using Fn = Fn_get_ping; };
    ::System::String* get_ping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_PING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_PING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ping2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ping2 { static constexpr ::std::uintptr_t rva = 0x1DC79F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ping2"; using Fn = Fn_get_ping2; };
    ::System::String* get_ping2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_PING2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_PING2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mailRegisterOversea = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mailRegisterOversea { static constexpr ::std::uintptr_t rva = 0x1DC79F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mailRegisterOversea"; using Fn = Fn_get_mailRegisterOversea; };
    ::System::String* get_mailRegisterOversea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_MAILREGISTEROVERSEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_MAILREGISTEROVERSEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_forgetPasswordOversea = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_forgetPasswordOversea { static constexpr ::std::uintptr_t rva = 0x1DC79F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forgetPasswordOversea"; using Fn = Fn_get_forgetPasswordOversea; };
    ::System::String* get_forgetPasswordOversea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_FORGETPASSWORDOVERSEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_FORGETPASSWORDOVERSEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_facebookLoginURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_facebookLoginURL { static constexpr ::std::uintptr_t rva = 0x1DC79FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_facebookLoginURL"; using Fn = Fn_get_facebookLoginURL; };
    ::System::String* get_facebookLoginURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_FACEBOOKLOGINURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_FACEBOOKLOGINURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_appleLoginURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_appleLoginURL { static constexpr ::std::uintptr_t rva = 0x1DC79FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_appleLoginURL"; using Fn = Fn_get_appleLoginURL; };
    ::System::String* get_appleLoginURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_APPLELOGINURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_APPLELOGINURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_googleLoginURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_googleLoginURL { static constexpr ::std::uintptr_t rva = 0x1DC79FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_googleLoginURL"; using Fn = Fn_get_googleLoginURL; };
    ::System::String* get_googleLoginURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_GOOGLELOGINURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_GOOGLELOGINURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_thirdLoginForeign = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_thirdLoginForeign { static constexpr ::std::uintptr_t rva = 0x1DC79FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_thirdLoginForeign"; using Fn = Fn_get_thirdLoginForeign; };
    ::System::String* get_thirdLoginForeign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_THIRDLOGINFOREIGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_THIRDLOGINFOREIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_twitterLoginURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_twitterLoginURL { static constexpr ::std::uintptr_t rva = 0x1DC79FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_twitterLoginURL"; using Fn = Fn_get_twitterLoginURL; };
    ::System::String* get_twitterLoginURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_TWITTERLOGINURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_TWITTERLOGINURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_userProtocalURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_userProtocalURL { static constexpr ::std::uintptr_t rva = 0x1DC7A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_userProtocalURL"; using Fn = Fn_get_userProtocalURL; };
    ::System::String* get_userProtocalURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_USERPROTOCALURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_USERPROTOCALURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_userProtocalURLV2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_userProtocalURLV2 { static constexpr ::std::uintptr_t rva = 0x1DC7A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_userProtocalURLV2"; using Fn = Fn_get_userProtocalURLV2; };
    ::System::String* get_userProtocalURLV2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_USERPROTOCALURLV2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_USERPROTOCALURLV2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_teenagerUserProtocalURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_teenagerUserProtocalURL { static constexpr ::std::uintptr_t rva = 0x1DC7A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_teenagerUserProtocalURL"; using Fn = Fn_get_teenagerUserProtocalURL; };
    ::System::String* get_teenagerUserProtocalURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_TEENAGERUSERPROTOCALURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_TEENAGERUSERPROTOCALURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_userPrivacyURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_userPrivacyURL { static constexpr ::std::uintptr_t rva = 0x1DC7A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_userPrivacyURL"; using Fn = Fn_get_userPrivacyURL; };
    ::System::String* get_userPrivacyURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_USERPRIVACYURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_USERPRIVACYURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_userPrivacyURLV2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_userPrivacyURLV2 { static constexpr ::std::uintptr_t rva = 0x1DC7A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_userPrivacyURLV2"; using Fn = Fn_get_userPrivacyURLV2; };
    ::System::String* get_userPrivacyURLV2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_USERPRIVACYURLV2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_USERPRIVACYURLV2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_psDetectCheck = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_psDetectCheck { static constexpr ::std::uintptr_t rva = 0x1DC7A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_psDetectCheck"; using Fn = Fn_get_psDetectCheck; };
    ::System::String* get_psDetectCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_PSDETECTCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_PSDETECTCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_dataUpload = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_dataUpload { static constexpr ::std::uintptr_t rva = 0x1DC7A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dataUpload"; using Fn = Fn_get_dataUpload; };
    ::System::String* get_dataUpload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_DATAUPLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_DATAUPLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sdkDataUpload = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sdkDataUpload { static constexpr ::std::uintptr_t rva = 0x1DC7A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sdkDataUpload"; using Fn = Fn_get_sdkDataUpload; };
    ::System::String* get_sdkDataUpload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_SDKDATAUPLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_SDKDATAUPLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bindThirdparty = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bindThirdparty { static constexpr ::std::uintptr_t rva = 0x1DC7A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bindThirdparty"; using Fn = Fn_get_bindThirdparty; };
    ::System::String* get_bindThirdparty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_BINDTHIRDPARTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_BINDTHIRDPARTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_beforeVerify = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_beforeVerify { static constexpr ::std::uintptr_t rva = 0x1DC7A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_beforeVerify"; using Fn = Fn_get_beforeVerify; };
    ::System::String* get_beforeVerify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_BEFOREVERIFY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_BEFOREVERIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_krAuthenticationURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_krAuthenticationURL { static constexpr ::std::uintptr_t rva = 0x1DC7A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_krAuthenticationURL"; using Fn = Fn_get_krAuthenticationURL; };
    ::System::String* get_krAuthenticationURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_KRAUTHENTICATIONURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_KRAUTHENTICATIONURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_krAuthenticationURLPassport = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_krAuthenticationURLPassport { static constexpr ::std::uintptr_t rva = 0x1DC7A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_krAuthenticationURLPassport"; using Fn = Fn_get_krAuthenticationURLPassport; };
    ::System::String* get_krAuthenticationURLPassport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_KRAUTHENTICATIONURLPASSPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_KRAUTHENTICATIONURLPASSPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_paypalURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_paypalURL { static constexpr ::std::uintptr_t rva = 0x1DC7A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_paypalURL"; using Fn = Fn_get_paypalURL; };
    ::System::String* get_paypalURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_PAYPALURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_PAYPALURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_payAdyenURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_payAdyenURL { static constexpr ::std::uintptr_t rva = 0x1DC7A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_payAdyenURL"; using Fn = Fn_get_payAdyenURL; };
    ::System::String* get_payAdyenURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_PAYADYENURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_PAYADYENURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_compareProtocolVersion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_compareProtocolVersion { static constexpr ::std::uintptr_t rva = 0x1DC7A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compareProtocolVersion"; using Fn = Fn_get_compareProtocolVersion; };
    ::System::String* get_compareProtocolVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_COMPAREPROTOCOLVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_COMPAREPROTOCOLVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_checkPay = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_checkPay { static constexpr ::std::uintptr_t rva = 0x1DC7A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_checkPay"; using Fn = Fn_get_checkPay; };
    ::System::String* get_checkPay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CHECKPAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CHECKPAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_comboCreateOrder = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_comboCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DC7A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_comboCreateOrder"; using Fn = Fn_get_comboCreateOrder; };
    ::System::String* get_comboCreateOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_COMBOCREATEORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_COMBOCREATEORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_preloadURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_preloadURL { static constexpr ::std::uintptr_t rva = 0x1DC7A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_preloadURL"; using Fn = Fn_get_preloadURL; };
    ::System::String* get_preloadURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_PRELOADURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_PRELOADURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_comboConfigCenter = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_comboConfigCenter { static constexpr ::std::uintptr_t rva = 0x1DC7A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_comboConfigCenter"; using Fn = Fn_get_comboConfigCenter; };
    ::System::String* get_comboConfigCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_COMBOCONFIGCENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_COMBOCONFIGCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_swConfig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_swConfig { static constexpr ::std::uintptr_t rva = 0x1DC7A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_swConfig"; using Fn = Fn_get_swConfig; };
    ::System::String* get_swConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_SWCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_SWCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ageLimitURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ageLimitURL { static constexpr ::std::uintptr_t rva = 0x1DC7A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ageLimitURL"; using Fn = Fn_get_ageLimitURL; };
    ::System::String* get_ageLimitURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_AGELIMITURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_AGELIMITURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ageLimitURLPassport = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ageLimitURLPassport { static constexpr ::std::uintptr_t rva = 0x1DC7A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ageLimitURLPassport"; using Fn = Fn_get_ageLimitURLPassport; };
    ::System::String* get_ageLimitURLPassport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_AGELIMITURLPASSPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_AGELIMITURLPASSPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bindEmail = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bindEmail { static constexpr ::std::uintptr_t rva = 0x1DC7A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bindEmail"; using Fn = Fn_get_bindEmail; };
    ::System::String* get_bindEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_BINDEMAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_BINDEMAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_emailCaptcha = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_emailCaptcha { static constexpr ::std::uintptr_t rva = 0x1DC7A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_emailCaptcha"; using Fn = Fn_get_emailCaptcha; };
    ::System::String* get_emailCaptcha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_EMAILCAPTCHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_EMAILCAPTCHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_reactivateAccount = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_reactivateAccount { static constexpr ::std::uintptr_t rva = 0x1DC7A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_reactivateAccount"; using Fn = Fn_get_reactivateAccount; };
    ::System::String* get_reactivateAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_REACTIVATEACCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_REACTIVATEACCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_check = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_check { static constexpr ::std::uintptr_t rva = 0x1DC7A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_check"; using Fn = Fn_get_check; };
    ::System::String* get_check(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_deviceVerifyDescURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_deviceVerifyDescURL { static constexpr ::std::uintptr_t rva = 0x1DC7A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deviceVerifyDescURL"; using Fn = Fn_get_deviceVerifyDescURL; };
    ::System::String* get_deviceVerifyDescURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_DEVICEVERIFYDESCURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_DEVICEVERIFYDESCURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_getAlertPic = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_getAlertPic { static constexpr ::std::uintptr_t rva = 0x1DC7A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_getAlertPic"; using Fn = Fn_get_getAlertPic; };
    ::System::String* get_getAlertPic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_GETALERTPIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_GETALERTPIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_consumeAlertPic = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_consumeAlertPic { static constexpr ::std::uintptr_t rva = 0x1DC7A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_consumeAlertPic"; using Fn = Fn_get_consumeAlertPic; };
    ::System::String* get_consumeAlertPic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CONSUMEALERTPIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CONSUMEALERTPIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_listNewerDevices = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_listNewerDevices { static constexpr ::std::uintptr_t rva = 0x1DC7A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_listNewerDevices"; using Fn = Fn_get_listNewerDevices; };
    ::System::String* get_listNewerDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_LISTNEWERDEVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_LISTNEWERDEVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ackNewerDevices = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ackNewerDevices { static constexpr ::std::uintptr_t rva = 0x1DC7A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ackNewerDevices"; using Fn = Fn_get_ackNewerDevices; };
    ::System::String* get_ackNewerDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_ACKNEWERDEVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_ACKNEWERDEVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sonyBindPhoneURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sonyBindPhoneURL { static constexpr ::std::uintptr_t rva = 0x1DC7A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sonyBindPhoneURL"; using Fn = Fn_get_sonyBindPhoneURL; };
    ::System::String* get_sonyBindPhoneURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_SONYBINDPHONEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_SONYBINDPHONEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_realPeopleHelp = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_realPeopleHelp { static constexpr ::std::uintptr_t rva = 0x1DC7A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_realPeopleHelp"; using Fn = Fn_get_realPeopleHelp; };
    ::System::String* get_realPeopleHelp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_REALPEOPLEHELP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_REALPEOPLEHELP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_realPeopleRule = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_realPeopleRule { static constexpr ::std::uintptr_t rva = 0x1DC7A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_realPeopleRule"; using Fn = Fn_get_realPeopleRule; };
    ::System::String* get_realPeopleRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_REALPEOPLERULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_REALPEOPLERULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_accountUserAgreementUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_accountUserAgreementUrl { static constexpr ::std::uintptr_t rva = 0x1DC7A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_accountUserAgreementUrl"; using Fn = Fn_get_accountUserAgreementUrl; };
    ::System::String* get_accountUserAgreementUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_ACCOUNTUSERAGREEMENTURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_ACCOUNTUSERAGREEMENTURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_accountPrivacyUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_accountPrivacyUrl { static constexpr ::std::uintptr_t rva = 0x1DC7A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_accountPrivacyUrl"; using Fn = Fn_get_accountPrivacyUrl; };
    ::System::String* get_accountPrivacyUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_ACCOUNTPRIVACYURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_ACCOUNTPRIVACYURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_payDialogABTest = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_payDialogABTest { static constexpr ::std::uintptr_t rva = 0x1DC7A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_payDialogABTest"; using Fn = Fn_get_payDialogABTest; };
    ::System::String* get_payDialogABTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_PAYDIALOGABTEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_PAYDIALOGABTEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_abtestPlat = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_abtestPlat { static constexpr ::std::uintptr_t rva = 0x1DC7A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_abtestPlat"; using Fn = Fn_get_abtestPlat; };
    ::System::String* get_abtestPlat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_ABTESTPLAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_ABTESTPLAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_getExtList = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_getExtList { static constexpr ::std::uintptr_t rva = 0x1DC7A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_getExtList"; using Fn = Fn_get_getExtList; };
    ::System::String* get_getExtList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_GETEXTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_GETEXTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_listPriceTierV2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_listPriceTierV2 { static constexpr ::std::uintptr_t rva = 0x1DC7A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_listPriceTierV2"; using Fn = Fn_get_listPriceTierV2; };
    ::System::String* get_listPriceTierV2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_LISTPRICETIERV2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_LISTPRICETIERV2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_getCrossTokenUrlBySToken = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_getCrossTokenUrlBySToken { static constexpr ::std::uintptr_t rva = 0x1DC7A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_getCrossTokenUrlBySToken"; using Fn = Fn_get_getCrossTokenUrlBySToken; };
    ::System::String* get_getCrossTokenUrlBySToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_GETCROSSTOKENURLBYSTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_GETCROSSTOKENURLBYSTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_checkV2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_checkV2 { static constexpr ::std::uintptr_t rva = 0x1DC7A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_checkV2"; using Fn = Fn_get_checkV2; };
    ::System::String* get_checkV2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CHECKV2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CHECKV2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_watermarkInfoURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_watermarkInfoURL { static constexpr ::std::uintptr_t rva = 0x1DC7A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_watermarkInfoURL"; using Fn = Fn_get_watermarkInfoURL; };
    ::System::String* get_watermarkInfoURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_WATERMARKINFOURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_WATERMARKINFOURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ps4BindEmail = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ps4BindEmail { static constexpr ::std::uintptr_t rva = 0x1DC7A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ps4BindEmail"; using Fn = Fn_get_ps4BindEmail; };
    ::System::String* get_ps4BindEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_PS4BINDEMAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_PS4BINDEMAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_verifyActionTicket = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_verifyActionTicket { static constexpr ::std::uintptr_t rva = 0x1DC7A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verifyActionTicket"; using Fn = Fn_get_verifyActionTicket; };
    ::System::String* get_verifyActionTicket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_VERIFYACTIONTICKET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_VERIFYACTIONTICKET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_psCreateActionTicketCN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_psCreateActionTicketCN { static constexpr ::std::uintptr_t rva = 0x1DC7A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_psCreateActionTicketCN"; using Fn = Fn_get_psCreateActionTicketCN; };
    ::System::String* get_psCreateActionTicketCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_PSCREATEACTIONTICKETCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_PSCREATEACTIONTICKETCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_consoleCreateActionTicketOS = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_consoleCreateActionTicketOS { static constexpr ::std::uintptr_t rva = 0x1DC7A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_consoleCreateActionTicketOS"; using Fn = Fn_get_consoleCreateActionTicketOS; };
    ::System::String* get_consoleCreateActionTicketOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLECREATEACTIONTICKETOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLECREATEACTIONTICKETOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_consoleGetBindTicketInfoOS = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_consoleGetBindTicketInfoOS { static constexpr ::std::uintptr_t rva = 0x1DC7A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_consoleGetBindTicketInfoOS"; using Fn = Fn_get_consoleGetBindTicketInfoOS; };
    ::System::String* get_consoleGetBindTicketInfoOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEGETBINDTICKETINFOOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEGETBINDTICKETINFOOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_consoleVerifyEmailCaptchaOS = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_consoleVerifyEmailCaptchaOS { static constexpr ::std::uintptr_t rva = 0x1DC7A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_consoleVerifyEmailCaptchaOS"; using Fn = Fn_get_consoleVerifyEmailCaptchaOS; };
    ::System::String* get_consoleVerifyEmailCaptchaOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEVERIFYEMAILCAPTCHAOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEVERIFYEMAILCAPTCHAOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_consoleLoginByActionTicketOS = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_consoleLoginByActionTicketOS { static constexpr ::std::uintptr_t rva = 0x1DC7A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_consoleLoginByActionTicketOS"; using Fn = Fn_get_consoleLoginByActionTicketOS; };
    ::System::String* get_consoleLoginByActionTicketOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLELOGINBYACTIONTICKETOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLELOGINBYACTIONTICKETOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_consoleReactivateAccountOS = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_consoleReactivateAccountOS { static constexpr ::std::uintptr_t rva = 0x1DC7A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_consoleReactivateAccountOS"; using Fn = Fn_get_consoleReactivateAccountOS; };
    ::System::String* get_consoleReactivateAccountOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEREACTIVATEACCOUNTOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEREACTIVATEACCOUNTOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_consoleBindThirdPartyOS = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_consoleBindThirdPartyOS { static constexpr ::std::uintptr_t rva = 0x1DC7A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_consoleBindThirdPartyOS"; using Fn = Fn_get_consoleBindThirdPartyOS; };
    ::System::String* get_consoleBindThirdPartyOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEBINDTHIRDPARTYOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CONSOLEBINDTHIRDPARTYOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pcChannelBindingWebPageUrlOS = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pcChannelBindingWebPageUrlOS { static constexpr ::std::uintptr_t rva = 0x1DC7A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pcChannelBindingWebPageUrlOS"; using Fn = Fn_get_pcChannelBindingWebPageUrlOS; };
    ::System::String* get_pcChannelBindingWebPageUrlOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_PCCHANNELBINDINGWEBPAGEURLOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_PCCHANNELBINDINGWEBPAGEURLOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_passportGetConfigUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_passportGetConfigUrl { static constexpr ::std::uintptr_t rva = 0x1DC7A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_passportGetConfigUrl"; using Fn = Fn_get_passportGetConfigUrl; };
    ::System::String* get_passportGetConfigUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_PASSPORTGETCONFIGURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_PASSPORTGETCONFIGURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_voxEnterRoom = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_voxEnterRoom { static constexpr ::std::uintptr_t rva = 0x1DC7A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_voxEnterRoom"; using Fn = Fn_get_voxEnterRoom; };
    ::System::String* get_voxEnterRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_VOXENTERROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_VOXENTERROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_getVoiceToken = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_getVoiceToken { static constexpr ::std::uintptr_t rva = 0x1DC7A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_getVoiceToken"; using Fn = Fn_get_getVoiceToken; };
    ::System::String* get_getVoiceToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_GETVOICETOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_GETVOICETOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_translateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_translateUrl { static constexpr ::std::uintptr_t rva = 0x1DC7A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_translateUrl"; using Fn = Fn_get_translateUrl; };
    ::System::String* get_translateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_TRANSLATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_TRANSLATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_translateConfigUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_translateConfigUrl { static constexpr ::std::uintptr_t rva = 0x1DC7A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_translateConfigUrl"; using Fn = Fn_get_translateConfigUrl; };
    ::System::String* get_translateConfigUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_TRANSLATECONFIGURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_TRANSLATECONFIGURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_machineTranslateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_machineTranslateUrl { static constexpr ::std::uintptr_t rva = 0x1DC7A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_machineTranslateUrl"; using Fn = Fn_get_machineTranslateUrl; };
    ::System::String* get_machineTranslateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_MACHINETRANSLATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_MACHINETRANSLATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_checkDeviceLimit = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_checkDeviceLimit { static constexpr ::std::uintptr_t rva = 0x1DC7A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_checkDeviceLimit"; using Fn = Fn_get_checkDeviceLimit; };
    ::System::String* get_checkDeviceLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_CHECKDEVICELIMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_CHECKDEVICELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bindDevice = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bindDevice { static constexpr ::std::uintptr_t rva = 0x1DC7A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bindDevice"; using Fn = Fn_get_bindDevice; };
    ::System::String* get_bindDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_URL_GET_BINDDEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_URL_GET_BINDDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(URLConfig__URL) == 0x6A8, "URLConfig__URL size mismatch");
static_assert(offsetof(URLConfig__URL, reportKey) == 0x698, "URLConfig__URL.reportKey offset mismatch");
static_assert(offsetof(URLConfig__URL, bindSafeMobile) == 0x6A0, "URLConfig__URL.bindSafeMobile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
