#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGURLMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC04510)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigUrlModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7948u;
    static constexpr ::std::size_t kSize = 0x698u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_abtestUrl = 0x10u;
    static constexpr ::std::size_t kField_adyenPayUrl = 0x18u;
    static constexpr ::std::size_t kField_antiAddiction = 0x20u;
    static constexpr ::std::size_t kField_appLoginByAuthTicket = 0x28u;
    static constexpr ::std::size_t kField_loginByAuthTicket = 0x30u;
    static constexpr ::std::size_t kField_avaliablePayWays = 0x38u;
    static constexpr ::std::size_t kField_avaliablePayWaysPC = 0x40u;
    static constexpr ::std::size_t kField_beforeVerify = 0x48u;
    static constexpr ::std::size_t kField_bind_ = 0x50u;
    static constexpr ::std::size_t kField_bindEmail = 0x58u;
    static constexpr ::std::size_t kField_bindEmailURL = 0x60u;
    static constexpr ::std::size_t kField_bindMobile = 0x68u;
    static constexpr ::std::size_t kField_bindPhonePS = 0x70u;
    static constexpr ::std::size_t kField_bindPhonePSV2 = 0x78u;
    static constexpr ::std::size_t kField_bindMobileURL = 0x80u;
    static constexpr ::std::size_t kField_bindRealName = 0x88u;
    static constexpr ::std::size_t kField_bindRealPerson = 0x90u;
    static constexpr ::std::size_t kField_bindThirdParty = 0x98u;
    static constexpr ::std::size_t kField_checkAccount = 0xA0u;
    static constexpr ::std::size_t kField_checkMmt = 0xA8u;
    static constexpr ::std::size_t kField_checkPayPS = 0xB0u;
    static constexpr ::std::size_t kField_checkPopImages = 0xB8u;
    static constexpr ::std::size_t kField_checkPopNotice = 0xC0u;
    static constexpr ::std::size_t kField_comboConfig = 0xC8u;
    static constexpr ::std::size_t kField_comboConfigCenter = 0xD0u;
    static constexpr ::std::size_t kField_comboCreateOrder = 0xD8u;
    static constexpr ::std::size_t kField_comboLogin = 0xE0u;
    static constexpr ::std::size_t kField_comboPing = 0xE8u;
    static constexpr ::std::size_t kField_comboProtocol = 0xF0u;
    static constexpr ::std::size_t kField_fetchQRCode = 0xF8u;
    static constexpr ::std::size_t kField_fullPrivacyPolicyURL = 0x100u;
    static constexpr ::std::size_t kField_queryQRCode = 0x108u;
    static constexpr ::std::size_t kField_confirmQRCode = 0x110u;
    static constexpr ::std::size_t kField_confirmRealPerson = 0x118u;
    static constexpr ::std::size_t kField_consumePopImage = 0x120u;
    static constexpr ::std::size_t kField_createMmt = 0x128u;
    static constexpr ::std::size_t kField_createOrder = 0x130u;
    static constexpr ::std::size_t kField_detectCheckPS = 0x138u;
    static constexpr ::std::size_t kField_detectPay = 0x140u;
    static constexpr ::std::size_t kField_deviceVerifyDesc = 0x148u;
    static constexpr ::std::size_t kField_emailCaptchaByActionTicket = 0x150u;
    static constexpr ::std::size_t kField_facebookLoginPC = 0x158u;
    static constexpr ::std::size_t kField_appleOAuthLoginPC = 0x160u;
    static constexpr ::std::size_t kField_googleOAuthLoginPC = 0x168u;
    static constexpr ::std::size_t kField_firstPayment = 0x170u;
    static constexpr ::std::size_t kField_forgetPasswordPC = 0x178u;
    static constexpr ::std::size_t kField_forgetPasswordForeign = 0x180u;
    static constexpr ::std::size_t kField_getAnnList = 0x188u;
    static constexpr ::std::size_t kField_getRedPoint = 0x190u;
    static constexpr ::std::size_t kField_grant = 0x198u;
    static constexpr ::std::size_t kField_guestLogin = 0x1A0u;
    static constexpr ::std::size_t kField_guestLoginV2 = 0x1A8u;
    static constexpr ::std::size_t kField_help = 0x1B0u;
    static constexpr ::std::size_t kField_jpPayAgeLimitPC = 0x1B8u;
    static constexpr ::std::size_t kField_jpPayLimitPassport = 0x1C0u;
    static constexpr ::std::size_t kField_kibanaDataReport = 0x1C8u;
    static constexpr ::std::size_t kField_h5log = 0x1D0u;
    static constexpr ::std::size_t kField_koreaRealName = 0x1D8u;
    static constexpr ::std::size_t kField_krRealNamePassportPC = 0x1E0u;
    static constexpr ::std::size_t kField_languageVersionPC = 0x1E8u;
    static constexpr ::std::size_t kField_languageDownloadPC = 0x1F0u;
    static constexpr ::std::size_t kField_ipRegionLangVersion = 0x1F8u;
    static constexpr ::std::size_t kField_ipRegionLangDownload = 0x200u;
    static constexpr ::std::size_t kField_listPriceTier = 0x208u;
    static constexpr ::std::size_t kField_listGoods = 0x210u;
    static constexpr ::std::size_t kField_listGoodsCDN = 0x218u;
    static constexpr ::std::size_t kField_loadAllGoodsCDN = 0x220u;
    static constexpr ::std::size_t kField_loadConfig = 0x228u;
    static constexpr ::std::size_t kField_loginByThirdparty = 0x230u;
    static constexpr ::std::size_t kField_loginCaptcha = 0x238u;
    static constexpr ::std::size_t kField_loginMobile = 0x240u;
    static constexpr ::std::size_t kField_loginUrl = 0x248u;
    static constexpr ::std::size_t kField_mailCaptcha = 0x250u;
    static constexpr ::std::size_t kField_mailRegisterPC = 0x258u;
    static constexpr ::std::size_t kField_mailRegisterForeign = 0x260u;
    static constexpr ::std::size_t kField_accountPlatEmailRegister = 0x268u;
    static constexpr ::std::size_t kField_accountPlatPC = 0x270u;
    static constexpr ::std::size_t kField_mdkPrivacy = 0x278u;
    static constexpr ::std::size_t kField_mdkUserAgreement = 0x280u;
    static constexpr ::std::size_t kField_minorsPolicy = 0x288u;
    static constexpr ::std::size_t kField_mmtURL = 0x290u;
    static constexpr ::std::size_t kField_mobileCaptcha = 0x298u;
    static constexpr ::std::size_t kField_mobileRegisterPC = 0x2A0u;
    static constexpr ::std::size_t kField_modifyRealname = 0x2A8u;
    static constexpr ::std::size_t kField_oldLogUpload = 0x2B0u;
    static constexpr ::std::size_t kField_otherDeviceAck = 0x2B8u;
    static constexpr ::std::size_t kField_otherDevicesList = 0x2C0u;
    static constexpr ::std::size_t kField_otherVerifyURLPC = 0x2C8u;
    static constexpr ::std::size_t kField_payCheckOrder = 0x2D0u;
    static constexpr ::std::size_t kField_paypalPayPagePC = 0x2D8u;
    static constexpr ::std::size_t kField_preGrantByGame = 0x2E0u;
    static constexpr ::std::size_t kField_preGrantByTicket = 0x2E8u;
    static constexpr ::std::size_t kField_privacyPolicy = 0x2F0u;
    static constexpr ::std::size_t kField_privacyPolicyV2 = 0x2F8u;
    static constexpr ::std::size_t kField_pushDelAlias = 0x300u;
    static constexpr ::std::size_t kField_pushSetAlias = 0x308u;
    static constexpr ::std::size_t kField_reactivateAccount = 0x310u;
    static constexpr ::std::size_t kField_realNameHelp = 0x318u;
    static constexpr ::std::size_t kField_realNameURL = 0x320u;
    static constexpr ::std::size_t kField_realPersonHelp = 0x328u;
    static constexpr ::std::size_t kField_realPersonPrivacy = 0x330u;
    static constexpr ::std::size_t kField_realPersonRule = 0x338u;
    static constexpr ::std::size_t kField_realPersonServiceAgreement = 0x340u;
    static constexpr ::std::size_t kField_realPersonUserAgreement = 0x348u;
    static constexpr ::std::size_t kField_registByEmail = 0x350u;
    static constexpr ::std::size_t kField_scanQRCode = 0x358u;
    static constexpr ::std::size_t kField_sendEmailNotificationByGameToken = 0x360u;
    static constexpr ::std::size_t kField_serviceWorkerAndroid = 0x368u;
    static constexpr ::std::size_t kField_swConfigPC = 0x370u;
    static constexpr ::std::size_t kField_swDefaultUrl = 0x378u;
    static constexpr ::std::size_t kField_ticketByToken = 0x380u;
    static constexpr ::std::size_t kField_tokenVerify = 0x388u;
    static constexpr ::std::size_t kField_trackingUrl = 0x390u;
    static constexpr ::std::size_t kField_sdkTrackingUrl = 0x398u;
    static constexpr ::std::size_t kField_twitterLogin = 0x3A0u;
    static constexpr ::std::size_t kField_twitterLoginPC = 0x3A8u;
    static constexpr ::std::size_t kField_unBindThirdParty = 0x3B0u;
    static constexpr ::std::size_t kField_userAgreement = 0x3B8u;
    static constexpr ::std::size_t kField_userAgreementV2 = 0x3C0u;
    static constexpr ::std::size_t kField_userCenter = 0x3C8u;
    static constexpr ::std::size_t kField_verifyEmailCaptcha = 0x3D0u;
    static constexpr ::std::size_t kField_verifyEmailURL = 0x3D8u;
    static constexpr ::std::size_t kField_verifyMobileCaptcha = 0x3E0u;
    static constexpr ::std::size_t kField_verifyRealPerson = 0x3E8u;
    static constexpr ::std::size_t kField_verifyReceipt = 0x3F0u;
    static constexpr ::std::size_t kField_listPriceTierSteam = 0x3F8u;
    static constexpr ::std::size_t kField_deductSteam = 0x400u;
    static constexpr ::std::size_t kField_adyenDirectPayUrl = 0x408u;
    static constexpr ::std::size_t kField_globalPaymentWebpageUrl = 0x410u;
    static constexpr ::std::size_t kField_thirdPrivacy = 0x418u;
    static constexpr ::std::size_t kField_getExtList = 0x420u;
    static constexpr ::std::size_t kField_getFp = 0x428u;
    static constexpr ::std::size_t kField_getCurrencyAndCountryByIP = 0x430u;
    static constexpr ::std::size_t kField_listPriceTierV2 = 0x438u;
    static constexpr ::std::size_t kField_userAgreementURL = 0x440u;
    static constexpr ::std::size_t kField_privacyPolicyURL = 0x448u;
    static constexpr ::std::size_t kField_minorsPolicyURL = 0x450u;
    static constexpr ::std::size_t kField_thirdPrivacyURL = 0x458u;
    static constexpr ::std::size_t kField_userCenterURL = 0x460u;
    static constexpr ::std::size_t kField_logoutURL = 0x468u;
    static constexpr ::std::size_t kField_bbsUserAgreementUrl = 0x470u;
    static constexpr ::std::size_t kField_bbsPrivacyAgreementUrl = 0x478u;
    static constexpr ::std::size_t kField_ugcAgreementUrl = 0x480u;
    static constexpr ::std::size_t kField_ugcAgreementUrlOS = 0x488u;
    static constexpr ::std::size_t kField_compareUGCProtocolVersion = 0x490u;
    static constexpr ::std::size_t kField_checkV2 = 0x498u;
    static constexpr ::std::size_t kField_tokenV2 = 0x4A0u;
    static constexpr ::std::size_t kField_timeNow = 0x4A8u;
    static constexpr ::std::size_t kField_listPayPlatV2 = 0x4B0u;
    static constexpr ::std::size_t kField_payPlatQRCodeURL = 0x4B8u;
    static constexpr ::std::size_t kField_payPlatH5URL = 0x4C0u;
    static constexpr ::std::size_t kField_checkoutV2 = 0x4C8u;
    static constexpr ::std::size_t kField_watermark = 0x4D0u;
    static constexpr ::std::size_t kField_psBindingWebPageUrlCN = 0x4D8u;
    static constexpr ::std::size_t kField_psGetBindTicketCN = 0x4E0u;
    static constexpr ::std::size_t kField_psVeiryBindTicketCN = 0x4E8u;
    static constexpr ::std::size_t kField_psGetMobileCaptchaCN = 0x4F0u;
    static constexpr ::std::size_t kField_psVerifyMobileCaptchaCN = 0x4F8u;
    static constexpr ::std::size_t kField_psCheckReactivateInfoCN = 0x500u;
    static constexpr ::std::size_t kField_psReactivateAccountCN = 0x508u;
    static constexpr ::std::size_t kField_psBindMobileByTicketCN = 0x510u;
    static constexpr ::std::size_t kField_psBindingWebPageUrlOS = 0x518u;
    static constexpr ::std::size_t kField_psCreateActionTicketOS = 0x520u;
    static constexpr ::std::size_t kField_psGetBindTicketInfoOS = 0x528u;
    static constexpr ::std::size_t kField_psGetEmailCaptchaOS = 0x530u;
    static constexpr ::std::size_t kField_psVerifyEmailCaptchaOS = 0x538u;
    static constexpr ::std::size_t kField_psLoginByActionTicketOS = 0x540u;
    static constexpr ::std::size_t kField_psReactivateAccountOS = 0x548u;
    static constexpr ::std::size_t kField_psGetServerByRegionOS = 0x550u;
    static constexpr ::std::size_t kField_psGetUserServerListOS = 0x558u;
    static constexpr ::std::size_t kField_psBindThirdPartyOS = 0x560u;
    static constexpr ::std::size_t kField_consoleBindingWebPageUrlOS = 0x568u;
    static constexpr ::std::size_t kField_createActionTicketOS = 0x570u;
    static constexpr ::std::size_t kField_getActionTicketInfoOS = 0x578u;
    static constexpr ::std::size_t kField_verifyActionTicketOS = 0x580u;
    static constexpr ::std::size_t kField_appLoginByEmailCaptchaOS = 0x588u;
    static constexpr ::std::size_t kField_reactivateAccountOS = 0x590u;
    static constexpr ::std::size_t kField_bindThirdPartyOS = 0x598u;
    static constexpr ::std::size_t kField_retrieveToken = 0x5A0u;
    static constexpr ::std::size_t kField_syncFriendListOS = 0x5A8u;
    static constexpr ::std::size_t kField_getCrossTokenUrlBySToken = 0x5B0u;
    static constexpr ::std::size_t kField_accountPlatLoginByThirdparty = 0x5B8u;
    static constexpr ::std::size_t kField_appLoginByThirdParty = 0x5C0u;
    static constexpr ::std::size_t kField_accountPlatBindRealName = 0x5C8u;
    static constexpr ::std::size_t kField_accountPlatUserCenter = 0x5D0u;
    static constexpr ::std::size_t kField_accountPlatcreateCrossLoginToken = 0x5D8u;
    static constexpr ::std::size_t kField_sdkPassportDomainOS = 0x5E0u;
    static constexpr ::std::size_t kField_createActionTicketByToken = 0x5E8u;
    static constexpr ::std::size_t kField_discordPresenceData = 0x5F0u;
    static constexpr ::std::size_t kField_sdkPassportWebDomainOS = 0x5F8u;
    static constexpr ::std::size_t kField_ageGateLoadTicket = 0x600u;
    static constexpr ::std::size_t kField_ageGateUpdateTicket = 0x608u;
    static constexpr ::std::size_t kField_ageGateResendEmail = 0x610u;
    static constexpr ::std::size_t kField_ageGateRequestParentConsent = 0x618u;
    static constexpr ::std::size_t kField_ageGatePreOrderValidation = 0x620u;
    static constexpr ::std::size_t kField_ageGateCreateAssuranceTicket = 0x628u;
    static constexpr ::std::size_t kField_ageGateSendAssuranceEmail = 0x630u;
    static constexpr ::std::size_t kField_mmtUrlV2 = 0x638u;
    static constexpr ::std::size_t kField_bindEmailOS = 0x640u;
    static constexpr ::std::size_t kField_createActionTicketBySTokenOS = 0x648u;
    static constexpr ::std::size_t kField_channelBindingWebPageUrlOS = 0x650u;
    static constexpr ::std::size_t kField_passportGetConfig = 0x658u;
    static constexpr ::std::size_t kField_getVoiceToken = 0x660u;
    static constexpr ::std::size_t kField_enterRoom = 0x668u;
    static constexpr ::std::size_t kField_translate = 0x670u;
    static constexpr ::std::size_t kField_translateConfig = 0x678u;
    static constexpr ::std::size_t kField_machineTranslate = 0x680u;
    static constexpr ::std::size_t kField_checkDeviceLimit = 0x688u;
    static constexpr ::std::size_t kField_bindDevice = 0x690u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC04510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigUrlModel_TypeDefinitionIndex = 7948u;
#pragma pack(push, 1)
class ConfigUrlModel : public ::Il2CppObject {
public:
    ::System::String* abtestUrl; // 0x10
    ::System::String* adyenPayUrl; // 0x18
    ::System::String* antiAddiction; // 0x20
    ::System::String* appLoginByAuthTicket; // 0x28
    ::System::String* loginByAuthTicket; // 0x30
    ::System::String* avaliablePayWays; // 0x38
    ::System::String* avaliablePayWaysPC; // 0x40
    ::System::String* beforeVerify; // 0x48
    ::System::String* bind_; // 0x50
    ::System::String* bindEmail; // 0x58
    ::System::String* bindEmailURL; // 0x60
    ::System::String* bindMobile; // 0x68
    ::System::String* bindPhonePS; // 0x70
    ::System::String* bindPhonePSV2; // 0x78
    ::System::String* bindMobileURL; // 0x80
    ::System::String* bindRealName; // 0x88
    ::System::String* bindRealPerson; // 0x90
    ::System::String* bindThirdParty; // 0x98
    ::System::String* checkAccount; // 0xA0
    ::System::String* checkMmt; // 0xA8
    ::System::String* checkPayPS; // 0xB0
    ::System::String* checkPopImages; // 0xB8
    ::System::String* checkPopNotice; // 0xC0
    ::System::String* comboConfig; // 0xC8
    ::System::String* comboConfigCenter; // 0xD0
    ::System::String* comboCreateOrder; // 0xD8
    ::System::String* comboLogin; // 0xE0
    ::System::String* comboPing; // 0xE8
    ::System::String* comboProtocol; // 0xF0
    ::System::String* fetchQRCode; // 0xF8
    ::System::String* fullPrivacyPolicyURL; // 0x100
    ::System::String* queryQRCode; // 0x108
    ::System::String* confirmQRCode; // 0x110
    ::System::String* confirmRealPerson; // 0x118
    ::System::String* consumePopImage; // 0x120
    ::System::String* createMmt; // 0x128
    ::System::String* createOrder; // 0x130
    ::System::String* detectCheckPS; // 0x138
    ::System::String* detectPay; // 0x140
    ::System::String* deviceVerifyDesc; // 0x148
    ::System::String* emailCaptchaByActionTicket; // 0x150
    ::System::String* facebookLoginPC; // 0x158
    ::System::String* appleOAuthLoginPC; // 0x160
    ::System::String* googleOAuthLoginPC; // 0x168
    ::System::String* firstPayment; // 0x170
    ::System::String* forgetPasswordPC; // 0x178
    ::System::String* forgetPasswordForeign; // 0x180
    ::System::String* getAnnList; // 0x188
    ::System::String* getRedPoint; // 0x190
    ::System::String* grant; // 0x198
    ::System::String* guestLogin; // 0x1A0
    ::System::String* guestLoginV2; // 0x1A8
    ::System::String* help; // 0x1B0
    ::System::String* jpPayAgeLimitPC; // 0x1B8
    ::System::String* jpPayLimitPassport; // 0x1C0
    ::System::String* kibanaDataReport; // 0x1C8
    ::System::String* h5log; // 0x1D0
    ::System::String* koreaRealName; // 0x1D8
    ::System::String* krRealNamePassportPC; // 0x1E0
    ::System::String* languageVersionPC; // 0x1E8
    ::System::String* languageDownloadPC; // 0x1F0
    ::System::String* ipRegionLangVersion; // 0x1F8
    ::System::String* ipRegionLangDownload; // 0x200
    ::System::String* listPriceTier; // 0x208
    ::System::String* listGoods; // 0x210
    ::System::String* listGoodsCDN; // 0x218
    ::System::String* loadAllGoodsCDN; // 0x220
    ::System::String* loadConfig; // 0x228
    ::System::String* loginByThirdparty; // 0x230
    ::System::String* loginCaptcha; // 0x238
    ::System::String* loginMobile; // 0x240
    ::System::String* loginUrl; // 0x248
    ::System::String* mailCaptcha; // 0x250
    ::System::String* mailRegisterPC; // 0x258
    ::System::String* mailRegisterForeign; // 0x260
    ::System::String* accountPlatEmailRegister; // 0x268
    ::System::String* accountPlatPC; // 0x270
    ::System::String* mdkPrivacy; // 0x278
    ::System::String* mdkUserAgreement; // 0x280
    ::System::String* minorsPolicy; // 0x288
    ::System::String* mmtURL; // 0x290
    ::System::String* mobileCaptcha; // 0x298
    ::System::String* mobileRegisterPC; // 0x2A0
    ::System::String* modifyRealname; // 0x2A8
    ::System::String* oldLogUpload; // 0x2B0
    ::System::String* otherDeviceAck; // 0x2B8
    ::System::String* otherDevicesList; // 0x2C0
    ::System::String* otherVerifyURLPC; // 0x2C8
    ::System::String* payCheckOrder; // 0x2D0
    ::System::String* paypalPayPagePC; // 0x2D8
    ::System::String* preGrantByGame; // 0x2E0
    ::System::String* preGrantByTicket; // 0x2E8
    ::System::String* privacyPolicy; // 0x2F0
    ::System::String* privacyPolicyV2; // 0x2F8
    ::System::String* pushDelAlias; // 0x300
    ::System::String* pushSetAlias; // 0x308
    ::System::String* reactivateAccount; // 0x310
    ::System::String* realNameHelp; // 0x318
    ::System::String* realNameURL; // 0x320
    ::System::String* realPersonHelp; // 0x328
    ::System::String* realPersonPrivacy; // 0x330
    ::System::String* realPersonRule; // 0x338
    ::System::String* realPersonServiceAgreement; // 0x340
    ::System::String* realPersonUserAgreement; // 0x348
    ::System::String* registByEmail; // 0x350
    ::System::String* scanQRCode; // 0x358
    ::System::String* sendEmailNotificationByGameToken; // 0x360
    ::System::String* serviceWorkerAndroid; // 0x368
    ::System::String* swConfigPC; // 0x370
    ::System::String* swDefaultUrl; // 0x378
    ::System::String* ticketByToken; // 0x380
    ::System::String* tokenVerify; // 0x388
    ::System::String* trackingUrl; // 0x390
    ::System::String* sdkTrackingUrl; // 0x398
    ::System::String* twitterLogin; // 0x3A0
    ::System::String* twitterLoginPC; // 0x3A8
    ::System::String* unBindThirdParty; // 0x3B0
    ::System::String* userAgreement; // 0x3B8
    ::System::String* userAgreementV2; // 0x3C0
    ::System::String* userCenter; // 0x3C8
    ::System::String* verifyEmailCaptcha; // 0x3D0
    ::System::String* verifyEmailURL; // 0x3D8
    ::System::String* verifyMobileCaptcha; // 0x3E0
    ::System::String* verifyRealPerson; // 0x3E8
    ::System::String* verifyReceipt; // 0x3F0
    ::System::String* listPriceTierSteam; // 0x3F8
    ::System::String* deductSteam; // 0x400
    ::System::String* adyenDirectPayUrl; // 0x408
    ::System::String* globalPaymentWebpageUrl; // 0x410
    ::System::String* thirdPrivacy; // 0x418
    ::System::String* getExtList; // 0x420
    ::System::String* getFp; // 0x428
    ::System::String* getCurrencyAndCountryByIP; // 0x430
    ::System::String* listPriceTierV2; // 0x438
    ::System::String* userAgreementURL; // 0x440
    ::System::String* privacyPolicyURL; // 0x448
    ::System::String* minorsPolicyURL; // 0x450
    ::System::String* thirdPrivacyURL; // 0x458
    ::System::String* userCenterURL; // 0x460
    ::System::String* logoutURL; // 0x468
    ::System::String* bbsUserAgreementUrl; // 0x470
    ::System::String* bbsPrivacyAgreementUrl; // 0x478
    ::System::String* ugcAgreementUrl; // 0x480
    ::System::String* ugcAgreementUrlOS; // 0x488
    ::System::String* compareUGCProtocolVersion; // 0x490
    ::System::String* checkV2; // 0x498
    ::System::String* tokenV2; // 0x4A0
    ::System::String* timeNow; // 0x4A8
    ::System::String* listPayPlatV2; // 0x4B0
    ::System::String* payPlatQRCodeURL; // 0x4B8
    ::System::String* payPlatH5URL; // 0x4C0
    ::System::String* checkoutV2; // 0x4C8
    ::System::String* watermark; // 0x4D0
    ::System::String* psBindingWebPageUrlCN; // 0x4D8
    ::System::String* psGetBindTicketCN; // 0x4E0
    ::System::String* psVeiryBindTicketCN; // 0x4E8
    ::System::String* psGetMobileCaptchaCN; // 0x4F0
    ::System::String* psVerifyMobileCaptchaCN; // 0x4F8
    ::System::String* psCheckReactivateInfoCN; // 0x500
    ::System::String* psReactivateAccountCN; // 0x508
    ::System::String* psBindMobileByTicketCN; // 0x510
    ::System::String* psBindingWebPageUrlOS; // 0x518
    ::System::String* psCreateActionTicketOS; // 0x520
    ::System::String* psGetBindTicketInfoOS; // 0x528
    ::System::String* psGetEmailCaptchaOS; // 0x530
    ::System::String* psVerifyEmailCaptchaOS; // 0x538
    ::System::String* psLoginByActionTicketOS; // 0x540
    ::System::String* psReactivateAccountOS; // 0x548
    ::System::String* psGetServerByRegionOS; // 0x550
    ::System::String* psGetUserServerListOS; // 0x558
    ::System::String* psBindThirdPartyOS; // 0x560
    ::System::String* consoleBindingWebPageUrlOS; // 0x568
    ::System::String* createActionTicketOS; // 0x570
    ::System::String* getActionTicketInfoOS; // 0x578
    ::System::String* verifyActionTicketOS; // 0x580
    ::System::String* appLoginByEmailCaptchaOS; // 0x588
    ::System::String* reactivateAccountOS; // 0x590
    ::System::String* bindThirdPartyOS; // 0x598
    ::System::String* retrieveToken; // 0x5A0
    ::System::String* syncFriendListOS; // 0x5A8
    ::System::String* getCrossTokenUrlBySToken; // 0x5B0
    ::System::String* accountPlatLoginByThirdparty; // 0x5B8
    ::System::String* appLoginByThirdParty; // 0x5C0
    ::System::String* accountPlatBindRealName; // 0x5C8
    ::System::String* accountPlatUserCenter; // 0x5D0
    ::System::String* accountPlatcreateCrossLoginToken; // 0x5D8
    ::System::String* sdkPassportDomainOS; // 0x5E0
    ::System::String* createActionTicketByToken; // 0x5E8
    ::System::String* discordPresenceData; // 0x5F0
    ::System::String* sdkPassportWebDomainOS; // 0x5F8
    ::System::String* ageGateLoadTicket; // 0x600
    ::System::String* ageGateUpdateTicket; // 0x608
    ::System::String* ageGateResendEmail; // 0x610
    ::System::String* ageGateRequestParentConsent; // 0x618
    ::System::String* ageGatePreOrderValidation; // 0x620
    ::System::String* ageGateCreateAssuranceTicket; // 0x628
    ::System::String* ageGateSendAssuranceEmail; // 0x630
    ::System::String* mmtUrlV2; // 0x638
    ::System::String* bindEmailOS; // 0x640
    ::System::String* createActionTicketBySTokenOS; // 0x648
    ::System::String* channelBindingWebPageUrlOS; // 0x650
    ::System::String* passportGetConfig; // 0x658
    ::System::String* getVoiceToken; // 0x660
    ::System::String* enterRoom; // 0x668
    ::System::String* translate; // 0x670
    ::System::String* translateConfig; // 0x678
    ::System::String* machineTranslate; // 0x680
    ::System::String* checkDeviceLimit; // 0x688
    ::System::String* bindDevice; // 0x690
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC04510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGURLMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGURLMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigUrlModel) == 0x698, "ConfigUrlModel size mismatch");
static_assert(offsetof(ConfigUrlModel, abtestUrl) == 0x10, "ConfigUrlModel.abtestUrl offset mismatch");
static_assert(offsetof(ConfigUrlModel, adyenPayUrl) == 0x18, "ConfigUrlModel.adyenPayUrl offset mismatch");
static_assert(offsetof(ConfigUrlModel, antiAddiction) == 0x20, "ConfigUrlModel.antiAddiction offset mismatch");
static_assert(offsetof(ConfigUrlModel, appLoginByAuthTicket) == 0x28, "ConfigUrlModel.appLoginByAuthTicket offset mismatch");
static_assert(offsetof(ConfigUrlModel, loginByAuthTicket) == 0x30, "ConfigUrlModel.loginByAuthTicket offset mismatch");
static_assert(offsetof(ConfigUrlModel, avaliablePayWays) == 0x38, "ConfigUrlModel.avaliablePayWays offset mismatch");
static_assert(offsetof(ConfigUrlModel, avaliablePayWaysPC) == 0x40, "ConfigUrlModel.avaliablePayWaysPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, beforeVerify) == 0x48, "ConfigUrlModel.beforeVerify offset mismatch");
static_assert(offsetof(ConfigUrlModel, bind_) == 0x50, "ConfigUrlModel.bind_ offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindEmail) == 0x58, "ConfigUrlModel.bindEmail offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindEmailURL) == 0x60, "ConfigUrlModel.bindEmailURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindMobile) == 0x68, "ConfigUrlModel.bindMobile offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindPhonePS) == 0x70, "ConfigUrlModel.bindPhonePS offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindPhonePSV2) == 0x78, "ConfigUrlModel.bindPhonePSV2 offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindMobileURL) == 0x80, "ConfigUrlModel.bindMobileURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindRealName) == 0x88, "ConfigUrlModel.bindRealName offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindRealPerson) == 0x90, "ConfigUrlModel.bindRealPerson offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindThirdParty) == 0x98, "ConfigUrlModel.bindThirdParty offset mismatch");
static_assert(offsetof(ConfigUrlModel, checkAccount) == 0xA0, "ConfigUrlModel.checkAccount offset mismatch");
static_assert(offsetof(ConfigUrlModel, checkMmt) == 0xA8, "ConfigUrlModel.checkMmt offset mismatch");
static_assert(offsetof(ConfigUrlModel, checkPayPS) == 0xB0, "ConfigUrlModel.checkPayPS offset mismatch");
static_assert(offsetof(ConfigUrlModel, checkPopImages) == 0xB8, "ConfigUrlModel.checkPopImages offset mismatch");
static_assert(offsetof(ConfigUrlModel, checkPopNotice) == 0xC0, "ConfigUrlModel.checkPopNotice offset mismatch");
static_assert(offsetof(ConfigUrlModel, comboConfig) == 0xC8, "ConfigUrlModel.comboConfig offset mismatch");
static_assert(offsetof(ConfigUrlModel, comboConfigCenter) == 0xD0, "ConfigUrlModel.comboConfigCenter offset mismatch");
static_assert(offsetof(ConfigUrlModel, comboCreateOrder) == 0xD8, "ConfigUrlModel.comboCreateOrder offset mismatch");
static_assert(offsetof(ConfigUrlModel, comboLogin) == 0xE0, "ConfigUrlModel.comboLogin offset mismatch");
static_assert(offsetof(ConfigUrlModel, comboPing) == 0xE8, "ConfigUrlModel.comboPing offset mismatch");
static_assert(offsetof(ConfigUrlModel, comboProtocol) == 0xF0, "ConfigUrlModel.comboProtocol offset mismatch");
static_assert(offsetof(ConfigUrlModel, fetchQRCode) == 0xF8, "ConfigUrlModel.fetchQRCode offset mismatch");
static_assert(offsetof(ConfigUrlModel, fullPrivacyPolicyURL) == 0x100, "ConfigUrlModel.fullPrivacyPolicyURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, queryQRCode) == 0x108, "ConfigUrlModel.queryQRCode offset mismatch");
static_assert(offsetof(ConfigUrlModel, confirmQRCode) == 0x110, "ConfigUrlModel.confirmQRCode offset mismatch");
static_assert(offsetof(ConfigUrlModel, confirmRealPerson) == 0x118, "ConfigUrlModel.confirmRealPerson offset mismatch");
static_assert(offsetof(ConfigUrlModel, consumePopImage) == 0x120, "ConfigUrlModel.consumePopImage offset mismatch");
static_assert(offsetof(ConfigUrlModel, createMmt) == 0x128, "ConfigUrlModel.createMmt offset mismatch");
static_assert(offsetof(ConfigUrlModel, createOrder) == 0x130, "ConfigUrlModel.createOrder offset mismatch");
static_assert(offsetof(ConfigUrlModel, detectCheckPS) == 0x138, "ConfigUrlModel.detectCheckPS offset mismatch");
static_assert(offsetof(ConfigUrlModel, detectPay) == 0x140, "ConfigUrlModel.detectPay offset mismatch");
static_assert(offsetof(ConfigUrlModel, deviceVerifyDesc) == 0x148, "ConfigUrlModel.deviceVerifyDesc offset mismatch");
static_assert(offsetof(ConfigUrlModel, emailCaptchaByActionTicket) == 0x150, "ConfigUrlModel.emailCaptchaByActionTicket offset mismatch");
static_assert(offsetof(ConfigUrlModel, facebookLoginPC) == 0x158, "ConfigUrlModel.facebookLoginPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, appleOAuthLoginPC) == 0x160, "ConfigUrlModel.appleOAuthLoginPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, googleOAuthLoginPC) == 0x168, "ConfigUrlModel.googleOAuthLoginPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, firstPayment) == 0x170, "ConfigUrlModel.firstPayment offset mismatch");
static_assert(offsetof(ConfigUrlModel, forgetPasswordPC) == 0x178, "ConfigUrlModel.forgetPasswordPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, forgetPasswordForeign) == 0x180, "ConfigUrlModel.forgetPasswordForeign offset mismatch");
static_assert(offsetof(ConfigUrlModel, getAnnList) == 0x188, "ConfigUrlModel.getAnnList offset mismatch");
static_assert(offsetof(ConfigUrlModel, getRedPoint) == 0x190, "ConfigUrlModel.getRedPoint offset mismatch");
static_assert(offsetof(ConfigUrlModel, grant) == 0x198, "ConfigUrlModel.grant offset mismatch");
static_assert(offsetof(ConfigUrlModel, guestLogin) == 0x1A0, "ConfigUrlModel.guestLogin offset mismatch");
static_assert(offsetof(ConfigUrlModel, guestLoginV2) == 0x1A8, "ConfigUrlModel.guestLoginV2 offset mismatch");
static_assert(offsetof(ConfigUrlModel, help) == 0x1B0, "ConfigUrlModel.help offset mismatch");
static_assert(offsetof(ConfigUrlModel, jpPayAgeLimitPC) == 0x1B8, "ConfigUrlModel.jpPayAgeLimitPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, jpPayLimitPassport) == 0x1C0, "ConfigUrlModel.jpPayLimitPassport offset mismatch");
static_assert(offsetof(ConfigUrlModel, kibanaDataReport) == 0x1C8, "ConfigUrlModel.kibanaDataReport offset mismatch");
static_assert(offsetof(ConfigUrlModel, h5log) == 0x1D0, "ConfigUrlModel.h5log offset mismatch");
static_assert(offsetof(ConfigUrlModel, koreaRealName) == 0x1D8, "ConfigUrlModel.koreaRealName offset mismatch");
static_assert(offsetof(ConfigUrlModel, krRealNamePassportPC) == 0x1E0, "ConfigUrlModel.krRealNamePassportPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, languageVersionPC) == 0x1E8, "ConfigUrlModel.languageVersionPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, languageDownloadPC) == 0x1F0, "ConfigUrlModel.languageDownloadPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, ipRegionLangVersion) == 0x1F8, "ConfigUrlModel.ipRegionLangVersion offset mismatch");
static_assert(offsetof(ConfigUrlModel, ipRegionLangDownload) == 0x200, "ConfigUrlModel.ipRegionLangDownload offset mismatch");
static_assert(offsetof(ConfigUrlModel, listPriceTier) == 0x208, "ConfigUrlModel.listPriceTier offset mismatch");
static_assert(offsetof(ConfigUrlModel, listGoods) == 0x210, "ConfigUrlModel.listGoods offset mismatch");
static_assert(offsetof(ConfigUrlModel, listGoodsCDN) == 0x218, "ConfigUrlModel.listGoodsCDN offset mismatch");
static_assert(offsetof(ConfigUrlModel, loadAllGoodsCDN) == 0x220, "ConfigUrlModel.loadAllGoodsCDN offset mismatch");
static_assert(offsetof(ConfigUrlModel, loadConfig) == 0x228, "ConfigUrlModel.loadConfig offset mismatch");
static_assert(offsetof(ConfigUrlModel, loginByThirdparty) == 0x230, "ConfigUrlModel.loginByThirdparty offset mismatch");
static_assert(offsetof(ConfigUrlModel, loginCaptcha) == 0x238, "ConfigUrlModel.loginCaptcha offset mismatch");
static_assert(offsetof(ConfigUrlModel, loginMobile) == 0x240, "ConfigUrlModel.loginMobile offset mismatch");
static_assert(offsetof(ConfigUrlModel, loginUrl) == 0x248, "ConfigUrlModel.loginUrl offset mismatch");
static_assert(offsetof(ConfigUrlModel, mailCaptcha) == 0x250, "ConfigUrlModel.mailCaptcha offset mismatch");
static_assert(offsetof(ConfigUrlModel, mailRegisterPC) == 0x258, "ConfigUrlModel.mailRegisterPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, mailRegisterForeign) == 0x260, "ConfigUrlModel.mailRegisterForeign offset mismatch");
static_assert(offsetof(ConfigUrlModel, accountPlatEmailRegister) == 0x268, "ConfigUrlModel.accountPlatEmailRegister offset mismatch");
static_assert(offsetof(ConfigUrlModel, accountPlatPC) == 0x270, "ConfigUrlModel.accountPlatPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, mdkPrivacy) == 0x278, "ConfigUrlModel.mdkPrivacy offset mismatch");
static_assert(offsetof(ConfigUrlModel, mdkUserAgreement) == 0x280, "ConfigUrlModel.mdkUserAgreement offset mismatch");
static_assert(offsetof(ConfigUrlModel, minorsPolicy) == 0x288, "ConfigUrlModel.minorsPolicy offset mismatch");
static_assert(offsetof(ConfigUrlModel, mmtURL) == 0x290, "ConfigUrlModel.mmtURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, mobileCaptcha) == 0x298, "ConfigUrlModel.mobileCaptcha offset mismatch");
static_assert(offsetof(ConfigUrlModel, mobileRegisterPC) == 0x2A0, "ConfigUrlModel.mobileRegisterPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, modifyRealname) == 0x2A8, "ConfigUrlModel.modifyRealname offset mismatch");
static_assert(offsetof(ConfigUrlModel, oldLogUpload) == 0x2B0, "ConfigUrlModel.oldLogUpload offset mismatch");
static_assert(offsetof(ConfigUrlModel, otherDeviceAck) == 0x2B8, "ConfigUrlModel.otherDeviceAck offset mismatch");
static_assert(offsetof(ConfigUrlModel, otherDevicesList) == 0x2C0, "ConfigUrlModel.otherDevicesList offset mismatch");
static_assert(offsetof(ConfigUrlModel, otherVerifyURLPC) == 0x2C8, "ConfigUrlModel.otherVerifyURLPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, payCheckOrder) == 0x2D0, "ConfigUrlModel.payCheckOrder offset mismatch");
static_assert(offsetof(ConfigUrlModel, paypalPayPagePC) == 0x2D8, "ConfigUrlModel.paypalPayPagePC offset mismatch");
static_assert(offsetof(ConfigUrlModel, preGrantByGame) == 0x2E0, "ConfigUrlModel.preGrantByGame offset mismatch");
static_assert(offsetof(ConfigUrlModel, preGrantByTicket) == 0x2E8, "ConfigUrlModel.preGrantByTicket offset mismatch");
static_assert(offsetof(ConfigUrlModel, privacyPolicy) == 0x2F0, "ConfigUrlModel.privacyPolicy offset mismatch");
static_assert(offsetof(ConfigUrlModel, privacyPolicyV2) == 0x2F8, "ConfigUrlModel.privacyPolicyV2 offset mismatch");
static_assert(offsetof(ConfigUrlModel, pushDelAlias) == 0x300, "ConfigUrlModel.pushDelAlias offset mismatch");
static_assert(offsetof(ConfigUrlModel, pushSetAlias) == 0x308, "ConfigUrlModel.pushSetAlias offset mismatch");
static_assert(offsetof(ConfigUrlModel, reactivateAccount) == 0x310, "ConfigUrlModel.reactivateAccount offset mismatch");
static_assert(offsetof(ConfigUrlModel, realNameHelp) == 0x318, "ConfigUrlModel.realNameHelp offset mismatch");
static_assert(offsetof(ConfigUrlModel, realNameURL) == 0x320, "ConfigUrlModel.realNameURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, realPersonHelp) == 0x328, "ConfigUrlModel.realPersonHelp offset mismatch");
static_assert(offsetof(ConfigUrlModel, realPersonPrivacy) == 0x330, "ConfigUrlModel.realPersonPrivacy offset mismatch");
static_assert(offsetof(ConfigUrlModel, realPersonRule) == 0x338, "ConfigUrlModel.realPersonRule offset mismatch");
static_assert(offsetof(ConfigUrlModel, realPersonServiceAgreement) == 0x340, "ConfigUrlModel.realPersonServiceAgreement offset mismatch");
static_assert(offsetof(ConfigUrlModel, realPersonUserAgreement) == 0x348, "ConfigUrlModel.realPersonUserAgreement offset mismatch");
static_assert(offsetof(ConfigUrlModel, registByEmail) == 0x350, "ConfigUrlModel.registByEmail offset mismatch");
static_assert(offsetof(ConfigUrlModel, scanQRCode) == 0x358, "ConfigUrlModel.scanQRCode offset mismatch");
static_assert(offsetof(ConfigUrlModel, sendEmailNotificationByGameToken) == 0x360, "ConfigUrlModel.sendEmailNotificationByGameToken offset mismatch");
static_assert(offsetof(ConfigUrlModel, serviceWorkerAndroid) == 0x368, "ConfigUrlModel.serviceWorkerAndroid offset mismatch");
static_assert(offsetof(ConfigUrlModel, swConfigPC) == 0x370, "ConfigUrlModel.swConfigPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, swDefaultUrl) == 0x378, "ConfigUrlModel.swDefaultUrl offset mismatch");
static_assert(offsetof(ConfigUrlModel, ticketByToken) == 0x380, "ConfigUrlModel.ticketByToken offset mismatch");
static_assert(offsetof(ConfigUrlModel, tokenVerify) == 0x388, "ConfigUrlModel.tokenVerify offset mismatch");
static_assert(offsetof(ConfigUrlModel, trackingUrl) == 0x390, "ConfigUrlModel.trackingUrl offset mismatch");
static_assert(offsetof(ConfigUrlModel, sdkTrackingUrl) == 0x398, "ConfigUrlModel.sdkTrackingUrl offset mismatch");
static_assert(offsetof(ConfigUrlModel, twitterLogin) == 0x3A0, "ConfigUrlModel.twitterLogin offset mismatch");
static_assert(offsetof(ConfigUrlModel, twitterLoginPC) == 0x3A8, "ConfigUrlModel.twitterLoginPC offset mismatch");
static_assert(offsetof(ConfigUrlModel, unBindThirdParty) == 0x3B0, "ConfigUrlModel.unBindThirdParty offset mismatch");
static_assert(offsetof(ConfigUrlModel, userAgreement) == 0x3B8, "ConfigUrlModel.userAgreement offset mismatch");
static_assert(offsetof(ConfigUrlModel, userAgreementV2) == 0x3C0, "ConfigUrlModel.userAgreementV2 offset mismatch");
static_assert(offsetof(ConfigUrlModel, userCenter) == 0x3C8, "ConfigUrlModel.userCenter offset mismatch");
static_assert(offsetof(ConfigUrlModel, verifyEmailCaptcha) == 0x3D0, "ConfigUrlModel.verifyEmailCaptcha offset mismatch");
static_assert(offsetof(ConfigUrlModel, verifyEmailURL) == 0x3D8, "ConfigUrlModel.verifyEmailURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, verifyMobileCaptcha) == 0x3E0, "ConfigUrlModel.verifyMobileCaptcha offset mismatch");
static_assert(offsetof(ConfigUrlModel, verifyRealPerson) == 0x3E8, "ConfigUrlModel.verifyRealPerson offset mismatch");
static_assert(offsetof(ConfigUrlModel, verifyReceipt) == 0x3F0, "ConfigUrlModel.verifyReceipt offset mismatch");
static_assert(offsetof(ConfigUrlModel, listPriceTierSteam) == 0x3F8, "ConfigUrlModel.listPriceTierSteam offset mismatch");
static_assert(offsetof(ConfigUrlModel, deductSteam) == 0x400, "ConfigUrlModel.deductSteam offset mismatch");
static_assert(offsetof(ConfigUrlModel, adyenDirectPayUrl) == 0x408, "ConfigUrlModel.adyenDirectPayUrl offset mismatch");
static_assert(offsetof(ConfigUrlModel, globalPaymentWebpageUrl) == 0x410, "ConfigUrlModel.globalPaymentWebpageUrl offset mismatch");
static_assert(offsetof(ConfigUrlModel, thirdPrivacy) == 0x418, "ConfigUrlModel.thirdPrivacy offset mismatch");
static_assert(offsetof(ConfigUrlModel, getExtList) == 0x420, "ConfigUrlModel.getExtList offset mismatch");
static_assert(offsetof(ConfigUrlModel, getFp) == 0x428, "ConfigUrlModel.getFp offset mismatch");
static_assert(offsetof(ConfigUrlModel, getCurrencyAndCountryByIP) == 0x430, "ConfigUrlModel.getCurrencyAndCountryByIP offset mismatch");
static_assert(offsetof(ConfigUrlModel, listPriceTierV2) == 0x438, "ConfigUrlModel.listPriceTierV2 offset mismatch");
static_assert(offsetof(ConfigUrlModel, userAgreementURL) == 0x440, "ConfigUrlModel.userAgreementURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, privacyPolicyURL) == 0x448, "ConfigUrlModel.privacyPolicyURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, minorsPolicyURL) == 0x450, "ConfigUrlModel.minorsPolicyURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, thirdPrivacyURL) == 0x458, "ConfigUrlModel.thirdPrivacyURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, userCenterURL) == 0x460, "ConfigUrlModel.userCenterURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, logoutURL) == 0x468, "ConfigUrlModel.logoutURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, bbsUserAgreementUrl) == 0x470, "ConfigUrlModel.bbsUserAgreementUrl offset mismatch");
static_assert(offsetof(ConfigUrlModel, bbsPrivacyAgreementUrl) == 0x478, "ConfigUrlModel.bbsPrivacyAgreementUrl offset mismatch");
static_assert(offsetof(ConfigUrlModel, ugcAgreementUrl) == 0x480, "ConfigUrlModel.ugcAgreementUrl offset mismatch");
static_assert(offsetof(ConfigUrlModel, ugcAgreementUrlOS) == 0x488, "ConfigUrlModel.ugcAgreementUrlOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, compareUGCProtocolVersion) == 0x490, "ConfigUrlModel.compareUGCProtocolVersion offset mismatch");
static_assert(offsetof(ConfigUrlModel, checkV2) == 0x498, "ConfigUrlModel.checkV2 offset mismatch");
static_assert(offsetof(ConfigUrlModel, tokenV2) == 0x4A0, "ConfigUrlModel.tokenV2 offset mismatch");
static_assert(offsetof(ConfigUrlModel, timeNow) == 0x4A8, "ConfigUrlModel.timeNow offset mismatch");
static_assert(offsetof(ConfigUrlModel, listPayPlatV2) == 0x4B0, "ConfigUrlModel.listPayPlatV2 offset mismatch");
static_assert(offsetof(ConfigUrlModel, payPlatQRCodeURL) == 0x4B8, "ConfigUrlModel.payPlatQRCodeURL offset mismatch");
static_assert(offsetof(ConfigUrlModel, payPlatH5URL) == 0x4C0, "ConfigUrlModel.payPlatH5URL offset mismatch");
static_assert(offsetof(ConfigUrlModel, checkoutV2) == 0x4C8, "ConfigUrlModel.checkoutV2 offset mismatch");
static_assert(offsetof(ConfigUrlModel, watermark) == 0x4D0, "ConfigUrlModel.watermark offset mismatch");
static_assert(offsetof(ConfigUrlModel, psBindingWebPageUrlCN) == 0x4D8, "ConfigUrlModel.psBindingWebPageUrlCN offset mismatch");
static_assert(offsetof(ConfigUrlModel, psGetBindTicketCN) == 0x4E0, "ConfigUrlModel.psGetBindTicketCN offset mismatch");
static_assert(offsetof(ConfigUrlModel, psVeiryBindTicketCN) == 0x4E8, "ConfigUrlModel.psVeiryBindTicketCN offset mismatch");
static_assert(offsetof(ConfigUrlModel, psGetMobileCaptchaCN) == 0x4F0, "ConfigUrlModel.psGetMobileCaptchaCN offset mismatch");
static_assert(offsetof(ConfigUrlModel, psVerifyMobileCaptchaCN) == 0x4F8, "ConfigUrlModel.psVerifyMobileCaptchaCN offset mismatch");
static_assert(offsetof(ConfigUrlModel, psCheckReactivateInfoCN) == 0x500, "ConfigUrlModel.psCheckReactivateInfoCN offset mismatch");
static_assert(offsetof(ConfigUrlModel, psReactivateAccountCN) == 0x508, "ConfigUrlModel.psReactivateAccountCN offset mismatch");
static_assert(offsetof(ConfigUrlModel, psBindMobileByTicketCN) == 0x510, "ConfigUrlModel.psBindMobileByTicketCN offset mismatch");
static_assert(offsetof(ConfigUrlModel, psBindingWebPageUrlOS) == 0x518, "ConfigUrlModel.psBindingWebPageUrlOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, psCreateActionTicketOS) == 0x520, "ConfigUrlModel.psCreateActionTicketOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, psGetBindTicketInfoOS) == 0x528, "ConfigUrlModel.psGetBindTicketInfoOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, psGetEmailCaptchaOS) == 0x530, "ConfigUrlModel.psGetEmailCaptchaOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, psVerifyEmailCaptchaOS) == 0x538, "ConfigUrlModel.psVerifyEmailCaptchaOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, psLoginByActionTicketOS) == 0x540, "ConfigUrlModel.psLoginByActionTicketOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, psReactivateAccountOS) == 0x548, "ConfigUrlModel.psReactivateAccountOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, psGetServerByRegionOS) == 0x550, "ConfigUrlModel.psGetServerByRegionOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, psGetUserServerListOS) == 0x558, "ConfigUrlModel.psGetUserServerListOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, psBindThirdPartyOS) == 0x560, "ConfigUrlModel.psBindThirdPartyOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, consoleBindingWebPageUrlOS) == 0x568, "ConfigUrlModel.consoleBindingWebPageUrlOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, createActionTicketOS) == 0x570, "ConfigUrlModel.createActionTicketOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, getActionTicketInfoOS) == 0x578, "ConfigUrlModel.getActionTicketInfoOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, verifyActionTicketOS) == 0x580, "ConfigUrlModel.verifyActionTicketOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, appLoginByEmailCaptchaOS) == 0x588, "ConfigUrlModel.appLoginByEmailCaptchaOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, reactivateAccountOS) == 0x590, "ConfigUrlModel.reactivateAccountOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindThirdPartyOS) == 0x598, "ConfigUrlModel.bindThirdPartyOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, retrieveToken) == 0x5A0, "ConfigUrlModel.retrieveToken offset mismatch");
static_assert(offsetof(ConfigUrlModel, syncFriendListOS) == 0x5A8, "ConfigUrlModel.syncFriendListOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, getCrossTokenUrlBySToken) == 0x5B0, "ConfigUrlModel.getCrossTokenUrlBySToken offset mismatch");
static_assert(offsetof(ConfigUrlModel, accountPlatLoginByThirdparty) == 0x5B8, "ConfigUrlModel.accountPlatLoginByThirdparty offset mismatch");
static_assert(offsetof(ConfigUrlModel, appLoginByThirdParty) == 0x5C0, "ConfigUrlModel.appLoginByThirdParty offset mismatch");
static_assert(offsetof(ConfigUrlModel, accountPlatBindRealName) == 0x5C8, "ConfigUrlModel.accountPlatBindRealName offset mismatch");
static_assert(offsetof(ConfigUrlModel, accountPlatUserCenter) == 0x5D0, "ConfigUrlModel.accountPlatUserCenter offset mismatch");
static_assert(offsetof(ConfigUrlModel, accountPlatcreateCrossLoginToken) == 0x5D8, "ConfigUrlModel.accountPlatcreateCrossLoginToken offset mismatch");
static_assert(offsetof(ConfigUrlModel, sdkPassportDomainOS) == 0x5E0, "ConfigUrlModel.sdkPassportDomainOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, createActionTicketByToken) == 0x5E8, "ConfigUrlModel.createActionTicketByToken offset mismatch");
static_assert(offsetof(ConfigUrlModel, discordPresenceData) == 0x5F0, "ConfigUrlModel.discordPresenceData offset mismatch");
static_assert(offsetof(ConfigUrlModel, sdkPassportWebDomainOS) == 0x5F8, "ConfigUrlModel.sdkPassportWebDomainOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, ageGateLoadTicket) == 0x600, "ConfigUrlModel.ageGateLoadTicket offset mismatch");
static_assert(offsetof(ConfigUrlModel, ageGateUpdateTicket) == 0x608, "ConfigUrlModel.ageGateUpdateTicket offset mismatch");
static_assert(offsetof(ConfigUrlModel, ageGateResendEmail) == 0x610, "ConfigUrlModel.ageGateResendEmail offset mismatch");
static_assert(offsetof(ConfigUrlModel, ageGateRequestParentConsent) == 0x618, "ConfigUrlModel.ageGateRequestParentConsent offset mismatch");
static_assert(offsetof(ConfigUrlModel, ageGatePreOrderValidation) == 0x620, "ConfigUrlModel.ageGatePreOrderValidation offset mismatch");
static_assert(offsetof(ConfigUrlModel, ageGateCreateAssuranceTicket) == 0x628, "ConfigUrlModel.ageGateCreateAssuranceTicket offset mismatch");
static_assert(offsetof(ConfigUrlModel, ageGateSendAssuranceEmail) == 0x630, "ConfigUrlModel.ageGateSendAssuranceEmail offset mismatch");
static_assert(offsetof(ConfigUrlModel, mmtUrlV2) == 0x638, "ConfigUrlModel.mmtUrlV2 offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindEmailOS) == 0x640, "ConfigUrlModel.bindEmailOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, createActionTicketBySTokenOS) == 0x648, "ConfigUrlModel.createActionTicketBySTokenOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, channelBindingWebPageUrlOS) == 0x650, "ConfigUrlModel.channelBindingWebPageUrlOS offset mismatch");
static_assert(offsetof(ConfigUrlModel, passportGetConfig) == 0x658, "ConfigUrlModel.passportGetConfig offset mismatch");
static_assert(offsetof(ConfigUrlModel, getVoiceToken) == 0x660, "ConfigUrlModel.getVoiceToken offset mismatch");
static_assert(offsetof(ConfigUrlModel, enterRoom) == 0x668, "ConfigUrlModel.enterRoom offset mismatch");
static_assert(offsetof(ConfigUrlModel, translate) == 0x670, "ConfigUrlModel.translate offset mismatch");
static_assert(offsetof(ConfigUrlModel, translateConfig) == 0x678, "ConfigUrlModel.translateConfig offset mismatch");
static_assert(offsetof(ConfigUrlModel, machineTranslate) == 0x680, "ConfigUrlModel.machineTranslate offset mismatch");
static_assert(offsetof(ConfigUrlModel, checkDeviceLimit) == 0x688, "ConfigUrlModel.checkDeviceLimit offset mismatch");
static_assert(offsetof(ConfigUrlModel, bindDevice) == 0x690, "ConfigUrlModel.bindDevice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
