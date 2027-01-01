#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKCONFIGURLMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB967810)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKConfigUrlModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48212u;
    static constexpr ::std::size_t kSize = 0x3C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_abtestUrl = 0x10u;
    static constexpr ::std::size_t kField_adyenPayUrl = 0x18u;
    static constexpr ::std::size_t kField_antiAddiction = 0x20u;
    static constexpr ::std::size_t kField_avaliablePayWays = 0x28u;
    static constexpr ::std::size_t kField_avaliablePayWaysPC = 0x30u;
    static constexpr ::std::size_t kField_beforeVerify = 0x38u;
    static constexpr ::std::size_t kField_bind_ = 0x40u;
    static constexpr ::std::size_t kField_bindEmail = 0x48u;
    static constexpr ::std::size_t kField_bindEmailURL = 0x50u;
    static constexpr ::std::size_t kField_bindMobile = 0x58u;
    static constexpr ::std::size_t kField_bindPhonePS = 0x60u;
    static constexpr ::std::size_t kField_bindMobileURL = 0x68u;
    static constexpr ::std::size_t kField_bindRealName = 0x70u;
    static constexpr ::std::size_t kField_bindRealPerson = 0x78u;
    static constexpr ::std::size_t kField_bindThirdParty = 0x80u;
    static constexpr ::std::size_t kField_checkAccount = 0x88u;
    static constexpr ::std::size_t kField_checkMmt = 0x90u;
    static constexpr ::std::size_t kField_checkPayPS = 0x98u;
    static constexpr ::std::size_t kField_checkPopImages = 0xA0u;
    static constexpr ::std::size_t kField_checkPopNotice = 0xA8u;
    static constexpr ::std::size_t kField_comboConfig = 0xB0u;
    static constexpr ::std::size_t kField_comboConfigCenter = 0xB8u;
    static constexpr ::std::size_t kField_comboCreateOrder = 0xC0u;
    static constexpr ::std::size_t kField_comboLogin = 0xC8u;
    static constexpr ::std::size_t kField_comboPing = 0xD0u;
    static constexpr ::std::size_t kField_comboProtocol = 0xD8u;
    static constexpr ::std::size_t kField_fetchQRCode = 0xE0u;
    static constexpr ::std::size_t kField_queryQRCode = 0xE8u;
    static constexpr ::std::size_t kField_confirmQRCode = 0xF0u;
    static constexpr ::std::size_t kField_confirmRealPerson = 0xF8u;
    static constexpr ::std::size_t kField_consumePopImage = 0x100u;
    static constexpr ::std::size_t kField_createMmt = 0x108u;
    static constexpr ::std::size_t kField_createOrder = 0x110u;
    static constexpr ::std::size_t kField_detectCheckPS = 0x118u;
    static constexpr ::std::size_t kField_detectPay = 0x120u;
    static constexpr ::std::size_t kField_deviceVerifyDesc = 0x128u;
    static constexpr ::std::size_t kField_emailCaptchaByActionTicket = 0x130u;
    static constexpr ::std::size_t kField_facebookLoginPC = 0x138u;
    static constexpr ::std::size_t kField_googleLoginPC = 0x140u;
    static constexpr ::std::size_t kField_firstPayment = 0x148u;
    static constexpr ::std::size_t kField_forgetPasswordPC = 0x150u;
    static constexpr ::std::size_t kField_forgetPasswordForeign = 0x158u;
    static constexpr ::std::size_t kField_getAgreementInfos = 0x160u;
    static constexpr ::std::size_t kField_getRedPoint = 0x168u;
    static constexpr ::std::size_t kField_grant = 0x170u;
    static constexpr ::std::size_t kField_guestLogin = 0x178u;
    static constexpr ::std::size_t kField_guestLoginV2 = 0x180u;
    static constexpr ::std::size_t kField_help = 0x188u;
    static constexpr ::std::size_t kField_jpPayAgeLimitPC = 0x190u;
    static constexpr ::std::size_t kField_kibanaDataReport = 0x198u;
    static constexpr ::std::size_t kField_koreaRealName = 0x1A0u;
    static constexpr ::std::size_t kField_languageVersionPC = 0x1A8u;
    static constexpr ::std::size_t kField_languageDownloadPC = 0x1B0u;
    static constexpr ::std::size_t kField_ipRegionLangVersion = 0x1B8u;
    static constexpr ::std::size_t kField_ipRegionLangDownload = 0x1C0u;
    static constexpr ::std::size_t kField_listPriceTier = 0x1C8u;
    static constexpr ::std::size_t kField_loadConfig = 0x1D0u;
    static constexpr ::std::size_t kField_loginByThirdparty = 0x1D8u;
    static constexpr ::std::size_t kField_loginCaptcha = 0x1E0u;
    static constexpr ::std::size_t kField_loginMobile = 0x1E8u;
    static constexpr ::std::size_t kField_loginUrl = 0x1F0u;
    static constexpr ::std::size_t kField_mailCaptcha = 0x1F8u;
    static constexpr ::std::size_t kField_mailRegisterPC = 0x200u;
    static constexpr ::std::size_t kField_mailRegisterForeign = 0x208u;
    static constexpr ::std::size_t kField_mdkPrivacy = 0x210u;
    static constexpr ::std::size_t kField_mdkUserAgreement = 0x218u;
    static constexpr ::std::size_t kField_minorsPolicy = 0x220u;
    static constexpr ::std::size_t kField_mmtURL = 0x228u;
    static constexpr ::std::size_t kField_mobileCaptcha = 0x230u;
    static constexpr ::std::size_t kField_mobileRegisterPC = 0x238u;
    static constexpr ::std::size_t kField_modifyRealname = 0x240u;
    static constexpr ::std::size_t kField_operateAgreement = 0x248u;
    static constexpr ::std::size_t kField_oldLogUpload = 0x250u;
    static constexpr ::std::size_t kField_otherDeviceAck = 0x258u;
    static constexpr ::std::size_t kField_otherDevicesList = 0x260u;
    static constexpr ::std::size_t kField_otherVerifyURLPC = 0x268u;
    static constexpr ::std::size_t kField_payCheckOrder = 0x270u;
    static constexpr ::std::size_t kField_paypalPayPagePC = 0x278u;
    static constexpr ::std::size_t kField_preGrantByGame = 0x280u;
    static constexpr ::std::size_t kField_preGrantByTicket = 0x288u;
    static constexpr ::std::size_t kField_privacyPolicy = 0x290u;
    static constexpr ::std::size_t kField_pushDelAlias = 0x298u;
    static constexpr ::std::size_t kField_pushSetAlias = 0x2A0u;
    static constexpr ::std::size_t kField_reactivateAccount = 0x2A8u;
    static constexpr ::std::size_t kField_realNameHelp = 0x2B0u;
    static constexpr ::std::size_t kField_realNameURL = 0x2B8u;
    static constexpr ::std::size_t kField_realPersonHelp = 0x2C0u;
    static constexpr ::std::size_t kField_realPersonPrivacy = 0x2C8u;
    static constexpr ::std::size_t kField_realPersonRule = 0x2D0u;
    static constexpr ::std::size_t kField_realPersonServiceAgreement = 0x2D8u;
    static constexpr ::std::size_t kField_realPersonUserAgreement = 0x2E0u;
    static constexpr ::std::size_t kField_registByEmail = 0x2E8u;
    static constexpr ::std::size_t kField_scanQRCode = 0x2F0u;
    static constexpr ::std::size_t kField_serviceWorkerAndroid = 0x2F8u;
    static constexpr ::std::size_t kField_swConfigPC = 0x300u;
    static constexpr ::std::size_t kField_swDefaultUrl = 0x308u;
    static constexpr ::std::size_t kField_ticketByToken = 0x310u;
    static constexpr ::std::size_t kField_tokenVerify = 0x318u;
    static constexpr ::std::size_t kField_trackingUrl = 0x320u;
    static constexpr ::std::size_t kField_twitterLogin = 0x328u;
    static constexpr ::std::size_t kField_twitterLoginPC = 0x330u;
    static constexpr ::std::size_t kField_unBindThirdParty = 0x338u;
    static constexpr ::std::size_t kField_userAgreement = 0x340u;
    static constexpr ::std::size_t kField_userCenter = 0x348u;
    static constexpr ::std::size_t kField_verifyEmailCaptcha = 0x350u;
    static constexpr ::std::size_t kField_verifyEmailURL = 0x358u;
    static constexpr ::std::size_t kField_verifyMobileCaptcha = 0x360u;
    static constexpr ::std::size_t kField_verifyRealPerson = 0x368u;
    static constexpr ::std::size_t kField_verifyReceipt = 0x370u;
    static constexpr ::std::size_t kField_listPriceTierSteam = 0x378u;
    static constexpr ::std::size_t kField_deductSteam = 0x380u;
    static constexpr ::std::size_t kField_adyenDirectPayUrl = 0x388u;
    static constexpr ::std::size_t kField_thirdPrivacy = 0x390u;
    static constexpr ::std::size_t kField_googleOAuthResult = 0x398u;
    static constexpr ::std::size_t kField_googleOAuthInfo = 0x3A0u;
    static constexpr ::std::size_t kField_googleOAuthCallback = 0x3A8u;
    static constexpr ::std::size_t kField_googleQueryGoods = 0x3B0u;
    static constexpr ::std::size_t kField_googleOAuthHelp = 0x3B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKConfigUrlModel_TypeDefinitionIndex = 48212u;
#pragma pack(push, 1)
class MiHoYoSDKConfigUrlModel : public ::Il2CppObject {
public:
    ::System::String* abtestUrl; // 0x10
    ::System::String* adyenPayUrl; // 0x18
    ::System::String* antiAddiction; // 0x20
    ::System::String* avaliablePayWays; // 0x28
    ::System::String* avaliablePayWaysPC; // 0x30
    ::System::String* beforeVerify; // 0x38
    ::System::String* bind_; // 0x40
    ::System::String* bindEmail; // 0x48
    ::System::String* bindEmailURL; // 0x50
    ::System::String* bindMobile; // 0x58
    ::System::String* bindPhonePS; // 0x60
    ::System::String* bindMobileURL; // 0x68
    ::System::String* bindRealName; // 0x70
    ::System::String* bindRealPerson; // 0x78
    ::System::String* bindThirdParty; // 0x80
    ::System::String* checkAccount; // 0x88
    ::System::String* checkMmt; // 0x90
    ::System::String* checkPayPS; // 0x98
    ::System::String* checkPopImages; // 0xA0
    ::System::String* checkPopNotice; // 0xA8
    ::System::String* comboConfig; // 0xB0
    ::System::String* comboConfigCenter; // 0xB8
    ::System::String* comboCreateOrder; // 0xC0
    ::System::String* comboLogin; // 0xC8
    ::System::String* comboPing; // 0xD0
    ::System::String* comboProtocol; // 0xD8
    ::System::String* fetchQRCode; // 0xE0
    ::System::String* queryQRCode; // 0xE8
    ::System::String* confirmQRCode; // 0xF0
    ::System::String* confirmRealPerson; // 0xF8
    ::System::String* consumePopImage; // 0x100
    ::System::String* createMmt; // 0x108
    ::System::String* createOrder; // 0x110
    ::System::String* detectCheckPS; // 0x118
    ::System::String* detectPay; // 0x120
    ::System::String* deviceVerifyDesc; // 0x128
    ::System::String* emailCaptchaByActionTicket; // 0x130
    ::System::String* facebookLoginPC; // 0x138
    ::System::String* googleLoginPC; // 0x140
    ::System::String* firstPayment; // 0x148
    ::System::String* forgetPasswordPC; // 0x150
    ::System::String* forgetPasswordForeign; // 0x158
    ::System::String* getAgreementInfos; // 0x160
    ::System::String* getRedPoint; // 0x168
    ::System::String* grant; // 0x170
    ::System::String* guestLogin; // 0x178
    ::System::String* guestLoginV2; // 0x180
    ::System::String* help; // 0x188
    ::System::String* jpPayAgeLimitPC; // 0x190
    ::System::String* kibanaDataReport; // 0x198
    ::System::String* koreaRealName; // 0x1A0
    ::System::String* languageVersionPC; // 0x1A8
    ::System::String* languageDownloadPC; // 0x1B0
    ::System::String* ipRegionLangVersion; // 0x1B8
    ::System::String* ipRegionLangDownload; // 0x1C0
    ::System::String* listPriceTier; // 0x1C8
    ::System::String* loadConfig; // 0x1D0
    ::System::String* loginByThirdparty; // 0x1D8
    ::System::String* loginCaptcha; // 0x1E0
    ::System::String* loginMobile; // 0x1E8
    ::System::String* loginUrl; // 0x1F0
    ::System::String* mailCaptcha; // 0x1F8
    ::System::String* mailRegisterPC; // 0x200
    ::System::String* mailRegisterForeign; // 0x208
    ::System::String* mdkPrivacy; // 0x210
    ::System::String* mdkUserAgreement; // 0x218
    ::System::String* minorsPolicy; // 0x220
    ::System::String* mmtURL; // 0x228
    ::System::String* mobileCaptcha; // 0x230
    ::System::String* mobileRegisterPC; // 0x238
    ::System::String* modifyRealname; // 0x240
    ::System::String* operateAgreement; // 0x248
    ::System::String* oldLogUpload; // 0x250
    ::System::String* otherDeviceAck; // 0x258
    ::System::String* otherDevicesList; // 0x260
    ::System::String* otherVerifyURLPC; // 0x268
    ::System::String* payCheckOrder; // 0x270
    ::System::String* paypalPayPagePC; // 0x278
    ::System::String* preGrantByGame; // 0x280
    ::System::String* preGrantByTicket; // 0x288
    ::System::String* privacyPolicy; // 0x290
    ::System::String* pushDelAlias; // 0x298
    ::System::String* pushSetAlias; // 0x2A0
    ::System::String* reactivateAccount; // 0x2A8
    ::System::String* realNameHelp; // 0x2B0
    ::System::String* realNameURL; // 0x2B8
    ::System::String* realPersonHelp; // 0x2C0
    ::System::String* realPersonPrivacy; // 0x2C8
    ::System::String* realPersonRule; // 0x2D0
    ::System::String* realPersonServiceAgreement; // 0x2D8
    ::System::String* realPersonUserAgreement; // 0x2E0
    ::System::String* registByEmail; // 0x2E8
    ::System::String* scanQRCode; // 0x2F0
    ::System::String* serviceWorkerAndroid; // 0x2F8
    ::System::String* swConfigPC; // 0x300
    ::System::String* swDefaultUrl; // 0x308
    ::System::String* ticketByToken; // 0x310
    ::System::String* tokenVerify; // 0x318
    ::System::String* trackingUrl; // 0x320
    ::System::String* twitterLogin; // 0x328
    ::System::String* twitterLoginPC; // 0x330
    ::System::String* unBindThirdParty; // 0x338
    ::System::String* userAgreement; // 0x340
    ::System::String* userCenter; // 0x348
    ::System::String* verifyEmailCaptcha; // 0x350
    ::System::String* verifyEmailURL; // 0x358
    ::System::String* verifyMobileCaptcha; // 0x360
    ::System::String* verifyRealPerson; // 0x368
    ::System::String* verifyReceipt; // 0x370
    ::System::String* listPriceTierSteam; // 0x378
    ::System::String* deductSteam; // 0x380
    ::System::String* adyenDirectPayUrl; // 0x388
    ::System::String* thirdPrivacy; // 0x390
    ::System::String* googleOAuthResult; // 0x398
    ::System::String* googleOAuthInfo; // 0x3A0
    ::System::String* googleOAuthCallback; // 0x3A8
    ::System::String* googleQueryGoods; // 0x3B0
    ::System::String* googleOAuthHelp; // 0x3B8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKCONFIGURLMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKCONFIGURLMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKConfigUrlModel) == 0x3C0, "MiHoYoSDKConfigUrlModel size mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, abtestUrl) == 0x10, "MiHoYoSDKConfigUrlModel.abtestUrl offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, adyenPayUrl) == 0x18, "MiHoYoSDKConfigUrlModel.adyenPayUrl offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, antiAddiction) == 0x20, "MiHoYoSDKConfigUrlModel.antiAddiction offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, avaliablePayWays) == 0x28, "MiHoYoSDKConfigUrlModel.avaliablePayWays offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, avaliablePayWaysPC) == 0x30, "MiHoYoSDKConfigUrlModel.avaliablePayWaysPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, beforeVerify) == 0x38, "MiHoYoSDKConfigUrlModel.beforeVerify offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, bind_) == 0x40, "MiHoYoSDKConfigUrlModel.bind_ offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, bindEmail) == 0x48, "MiHoYoSDKConfigUrlModel.bindEmail offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, bindEmailURL) == 0x50, "MiHoYoSDKConfigUrlModel.bindEmailURL offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, bindMobile) == 0x58, "MiHoYoSDKConfigUrlModel.bindMobile offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, bindPhonePS) == 0x60, "MiHoYoSDKConfigUrlModel.bindPhonePS offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, bindMobileURL) == 0x68, "MiHoYoSDKConfigUrlModel.bindMobileURL offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, bindRealName) == 0x70, "MiHoYoSDKConfigUrlModel.bindRealName offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, bindRealPerson) == 0x78, "MiHoYoSDKConfigUrlModel.bindRealPerson offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, bindThirdParty) == 0x80, "MiHoYoSDKConfigUrlModel.bindThirdParty offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, checkAccount) == 0x88, "MiHoYoSDKConfigUrlModel.checkAccount offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, checkMmt) == 0x90, "MiHoYoSDKConfigUrlModel.checkMmt offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, checkPayPS) == 0x98, "MiHoYoSDKConfigUrlModel.checkPayPS offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, checkPopImages) == 0xA0, "MiHoYoSDKConfigUrlModel.checkPopImages offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, checkPopNotice) == 0xA8, "MiHoYoSDKConfigUrlModel.checkPopNotice offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, comboConfig) == 0xB0, "MiHoYoSDKConfigUrlModel.comboConfig offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, comboConfigCenter) == 0xB8, "MiHoYoSDKConfigUrlModel.comboConfigCenter offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, comboCreateOrder) == 0xC0, "MiHoYoSDKConfigUrlModel.comboCreateOrder offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, comboLogin) == 0xC8, "MiHoYoSDKConfigUrlModel.comboLogin offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, comboPing) == 0xD0, "MiHoYoSDKConfigUrlModel.comboPing offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, comboProtocol) == 0xD8, "MiHoYoSDKConfigUrlModel.comboProtocol offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, fetchQRCode) == 0xE0, "MiHoYoSDKConfigUrlModel.fetchQRCode offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, queryQRCode) == 0xE8, "MiHoYoSDKConfigUrlModel.queryQRCode offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, confirmQRCode) == 0xF0, "MiHoYoSDKConfigUrlModel.confirmQRCode offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, confirmRealPerson) == 0xF8, "MiHoYoSDKConfigUrlModel.confirmRealPerson offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, consumePopImage) == 0x100, "MiHoYoSDKConfigUrlModel.consumePopImage offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, createMmt) == 0x108, "MiHoYoSDKConfigUrlModel.createMmt offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, createOrder) == 0x110, "MiHoYoSDKConfigUrlModel.createOrder offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, detectCheckPS) == 0x118, "MiHoYoSDKConfigUrlModel.detectCheckPS offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, detectPay) == 0x120, "MiHoYoSDKConfigUrlModel.detectPay offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, deviceVerifyDesc) == 0x128, "MiHoYoSDKConfigUrlModel.deviceVerifyDesc offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, emailCaptchaByActionTicket) == 0x130, "MiHoYoSDKConfigUrlModel.emailCaptchaByActionTicket offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, facebookLoginPC) == 0x138, "MiHoYoSDKConfigUrlModel.facebookLoginPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, googleLoginPC) == 0x140, "MiHoYoSDKConfigUrlModel.googleLoginPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, firstPayment) == 0x148, "MiHoYoSDKConfigUrlModel.firstPayment offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, forgetPasswordPC) == 0x150, "MiHoYoSDKConfigUrlModel.forgetPasswordPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, forgetPasswordForeign) == 0x158, "MiHoYoSDKConfigUrlModel.forgetPasswordForeign offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, getAgreementInfos) == 0x160, "MiHoYoSDKConfigUrlModel.getAgreementInfos offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, getRedPoint) == 0x168, "MiHoYoSDKConfigUrlModel.getRedPoint offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, grant) == 0x170, "MiHoYoSDKConfigUrlModel.grant offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, guestLogin) == 0x178, "MiHoYoSDKConfigUrlModel.guestLogin offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, guestLoginV2) == 0x180, "MiHoYoSDKConfigUrlModel.guestLoginV2 offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, help) == 0x188, "MiHoYoSDKConfigUrlModel.help offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, jpPayAgeLimitPC) == 0x190, "MiHoYoSDKConfigUrlModel.jpPayAgeLimitPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, kibanaDataReport) == 0x198, "MiHoYoSDKConfigUrlModel.kibanaDataReport offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, koreaRealName) == 0x1A0, "MiHoYoSDKConfigUrlModel.koreaRealName offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, languageVersionPC) == 0x1A8, "MiHoYoSDKConfigUrlModel.languageVersionPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, languageDownloadPC) == 0x1B0, "MiHoYoSDKConfigUrlModel.languageDownloadPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, ipRegionLangVersion) == 0x1B8, "MiHoYoSDKConfigUrlModel.ipRegionLangVersion offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, ipRegionLangDownload) == 0x1C0, "MiHoYoSDKConfigUrlModel.ipRegionLangDownload offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, listPriceTier) == 0x1C8, "MiHoYoSDKConfigUrlModel.listPriceTier offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, loadConfig) == 0x1D0, "MiHoYoSDKConfigUrlModel.loadConfig offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, loginByThirdparty) == 0x1D8, "MiHoYoSDKConfigUrlModel.loginByThirdparty offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, loginCaptcha) == 0x1E0, "MiHoYoSDKConfigUrlModel.loginCaptcha offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, loginMobile) == 0x1E8, "MiHoYoSDKConfigUrlModel.loginMobile offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, loginUrl) == 0x1F0, "MiHoYoSDKConfigUrlModel.loginUrl offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, mailCaptcha) == 0x1F8, "MiHoYoSDKConfigUrlModel.mailCaptcha offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, mailRegisterPC) == 0x200, "MiHoYoSDKConfigUrlModel.mailRegisterPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, mailRegisterForeign) == 0x208, "MiHoYoSDKConfigUrlModel.mailRegisterForeign offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, mdkPrivacy) == 0x210, "MiHoYoSDKConfigUrlModel.mdkPrivacy offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, mdkUserAgreement) == 0x218, "MiHoYoSDKConfigUrlModel.mdkUserAgreement offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, minorsPolicy) == 0x220, "MiHoYoSDKConfigUrlModel.minorsPolicy offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, mmtURL) == 0x228, "MiHoYoSDKConfigUrlModel.mmtURL offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, mobileCaptcha) == 0x230, "MiHoYoSDKConfigUrlModel.mobileCaptcha offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, mobileRegisterPC) == 0x238, "MiHoYoSDKConfigUrlModel.mobileRegisterPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, modifyRealname) == 0x240, "MiHoYoSDKConfigUrlModel.modifyRealname offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, operateAgreement) == 0x248, "MiHoYoSDKConfigUrlModel.operateAgreement offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, oldLogUpload) == 0x250, "MiHoYoSDKConfigUrlModel.oldLogUpload offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, otherDeviceAck) == 0x258, "MiHoYoSDKConfigUrlModel.otherDeviceAck offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, otherDevicesList) == 0x260, "MiHoYoSDKConfigUrlModel.otherDevicesList offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, otherVerifyURLPC) == 0x268, "MiHoYoSDKConfigUrlModel.otherVerifyURLPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, payCheckOrder) == 0x270, "MiHoYoSDKConfigUrlModel.payCheckOrder offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, paypalPayPagePC) == 0x278, "MiHoYoSDKConfigUrlModel.paypalPayPagePC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, preGrantByGame) == 0x280, "MiHoYoSDKConfigUrlModel.preGrantByGame offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, preGrantByTicket) == 0x288, "MiHoYoSDKConfigUrlModel.preGrantByTicket offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, privacyPolicy) == 0x290, "MiHoYoSDKConfigUrlModel.privacyPolicy offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, pushDelAlias) == 0x298, "MiHoYoSDKConfigUrlModel.pushDelAlias offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, pushSetAlias) == 0x2A0, "MiHoYoSDKConfigUrlModel.pushSetAlias offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, reactivateAccount) == 0x2A8, "MiHoYoSDKConfigUrlModel.reactivateAccount offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, realNameHelp) == 0x2B0, "MiHoYoSDKConfigUrlModel.realNameHelp offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, realNameURL) == 0x2B8, "MiHoYoSDKConfigUrlModel.realNameURL offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, realPersonHelp) == 0x2C0, "MiHoYoSDKConfigUrlModel.realPersonHelp offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, realPersonPrivacy) == 0x2C8, "MiHoYoSDKConfigUrlModel.realPersonPrivacy offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, realPersonRule) == 0x2D0, "MiHoYoSDKConfigUrlModel.realPersonRule offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, realPersonServiceAgreement) == 0x2D8, "MiHoYoSDKConfigUrlModel.realPersonServiceAgreement offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, realPersonUserAgreement) == 0x2E0, "MiHoYoSDKConfigUrlModel.realPersonUserAgreement offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, registByEmail) == 0x2E8, "MiHoYoSDKConfigUrlModel.registByEmail offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, scanQRCode) == 0x2F0, "MiHoYoSDKConfigUrlModel.scanQRCode offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, serviceWorkerAndroid) == 0x2F8, "MiHoYoSDKConfigUrlModel.serviceWorkerAndroid offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, swConfigPC) == 0x300, "MiHoYoSDKConfigUrlModel.swConfigPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, swDefaultUrl) == 0x308, "MiHoYoSDKConfigUrlModel.swDefaultUrl offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, ticketByToken) == 0x310, "MiHoYoSDKConfigUrlModel.ticketByToken offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, tokenVerify) == 0x318, "MiHoYoSDKConfigUrlModel.tokenVerify offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, trackingUrl) == 0x320, "MiHoYoSDKConfigUrlModel.trackingUrl offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, twitterLogin) == 0x328, "MiHoYoSDKConfigUrlModel.twitterLogin offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, twitterLoginPC) == 0x330, "MiHoYoSDKConfigUrlModel.twitterLoginPC offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, unBindThirdParty) == 0x338, "MiHoYoSDKConfigUrlModel.unBindThirdParty offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, userAgreement) == 0x340, "MiHoYoSDKConfigUrlModel.userAgreement offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, userCenter) == 0x348, "MiHoYoSDKConfigUrlModel.userCenter offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, verifyEmailCaptcha) == 0x350, "MiHoYoSDKConfigUrlModel.verifyEmailCaptcha offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, verifyEmailURL) == 0x358, "MiHoYoSDKConfigUrlModel.verifyEmailURL offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, verifyMobileCaptcha) == 0x360, "MiHoYoSDKConfigUrlModel.verifyMobileCaptcha offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, verifyRealPerson) == 0x368, "MiHoYoSDKConfigUrlModel.verifyRealPerson offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, verifyReceipt) == 0x370, "MiHoYoSDKConfigUrlModel.verifyReceipt offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, listPriceTierSteam) == 0x378, "MiHoYoSDKConfigUrlModel.listPriceTierSteam offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, deductSteam) == 0x380, "MiHoYoSDKConfigUrlModel.deductSteam offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, adyenDirectPayUrl) == 0x388, "MiHoYoSDKConfigUrlModel.adyenDirectPayUrl offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, thirdPrivacy) == 0x390, "MiHoYoSDKConfigUrlModel.thirdPrivacy offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, googleOAuthResult) == 0x398, "MiHoYoSDKConfigUrlModel.googleOAuthResult offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, googleOAuthInfo) == 0x3A0, "MiHoYoSDKConfigUrlModel.googleOAuthInfo offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, googleOAuthCallback) == 0x3A8, "MiHoYoSDKConfigUrlModel.googleOAuthCallback offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, googleQueryGoods) == 0x3B0, "MiHoYoSDKConfigUrlModel.googleQueryGoods offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigUrlModel, googleOAuthHelp) == 0x3B8, "MiHoYoSDKConfigUrlModel.googleOAuthHelp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
