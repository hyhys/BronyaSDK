#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/bi/BIND_TYPE.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_WIN_BINDMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCA1720)
#define MIHOYO_SDK_WIN_BINDMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCA1730)
#define MIHOYO_SDK_WIN_BINDMANAGER_BINDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DC9A1E0)
#define MIHOYO_SDK_WIN_BINDMANAGER_BINDMOBILE_OFFSET UNITYSDK_OFFSET(0x1DC9A8A0)
#define MIHOYO_SDK_WIN_BINDMANAGER_BINDIDENTITY_OFFSET UNITYSDK_OFFSET(0x1DC9ABC0)
#define MIHOYO_SDK_WIN_BINDMANAGER_VERIFYEMAIL_OFFSET UNITYSDK_OFFSET(0x1DC9AEE0)
#define MIHOYO_SDK_WIN_BINDMANAGER_ACCOUNTPLATBIND_OFFSET UNITYSDK_OFFSET(0x1DC9A4F0)
#define MIHOYO_SDK_WIN_BINDMANAGER_HIDEOVERSEAVERIFYPHONEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DC9B110)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAVERIFYPHONEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DC9B1B0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWVERIFYMAIL_OFFSET UNITYSDK_OFFSET(0x1DC9B630)
#define MIHOYO_SDK_WIN_BINDMANAGER_REQUESTMAILCODE_OFFSET UNITYSDK_OFFSET(0x1DC9B890)
#define MIHOYO_SDK_WIN_BINDMANAGER_HIDEBINDMAILPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DC9BA30)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMAILPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DC9BAD0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMAIL_OFFSET UNITYSDK_OFFSET(0x1DC9BE90)
#define MIHOYO_SDK_WIN_BINDMANAGER_REQUESTBINDEMAILBYCODE_OFFSET UNITYSDK_OFFSET(0x1DC9C100)
#define MIHOYO_SDK_WIN_BINDMANAGER_REQUESTBINDEMAILBYCODE_OFFSET_2 UNITYSDK_OFFSET(0x1DC9C2A0)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONBINDMAILBYCODE_OFFSET UNITYSDK_OFFSET(0x1DC9C450)
#define MIHOYO_SDK_WIN_BINDMANAGER_REQUESTMAILCODE_OFFSET_2 UNITYSDK_OFFSET(0x1DC9C6D0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWTAPTAPBIND_OFFSET UNITYSDK_OFFSET(0x1DC9C8F0)
#define MIHOYO_SDK_WIN_BINDMANAGER_HIDEBINDMIHOYO_OFFSET UNITYSDK_OFFSET(0x1DC9CA80)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DC9CC10)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOVIEW_OFFSET UNITYSDK_OFFSET(0x1DC9C900)
#define MIHOYO_SDK_WIN_BINDMANAGER_REQUESTVERIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DC9CF30)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONGETVERIFYCODE_OFFSET UNITYSDK_OFFSET(0x1DC9D0E0)
#define MIHOYO_SDK_WIN_BINDMANAGER_REQUESTLOGINBYPHONE_OFFSET UNITYSDK_OFFSET(0x1DC9D380)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONGETPHONELOGIN_OFFSET UNITYSDK_OFFSET(0x1DC9D5C0)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONCHECKACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC9D890)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONLOGINSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DC9E9E0)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONBINDACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC9ED20)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONGETBINDTAPTAPTICKET_OFFSET UNITYSDK_OFFSET(0x1DC9F0F0)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONBINDTAPTAPACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC9F380)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDTAPTAPVIEW_OFFSET UNITYSDK_OFFSET(0x1DC9F650)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONTAPTAPLOGIN_OFFSET UNITYSDK_OFFSET(0x1DC9F630)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONBINDRESULTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC9F080)
#define MIHOYO_SDK_WIN_BINDMANAGER_GETACCOUNTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DC9A7D0)
#define MIHOYO_SDK_WIN_BINDMANAGER_GUESTBIND_OFFSET UNITYSDK_OFFSET(0x1DC9F7D0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_OFFSET UNITYSDK_OFFSET(0x1DC9FC60)
#define MIHOYO_SDK_WIN_BINDMANAGER_HIDEGUESTBINDPHONEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DC9FE60)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DC9FF10)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_OFFSET UNITYSDK_OFFSET(0x1DC9FA90)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DCA02A0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_OFFSET UNITYSDK_OFFSET(0x1DC9F8C0)
#define MIHOYO_SDK_WIN_BINDMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x1DCA0640)
#define MIHOYO_SDK_WIN_BINDMANAGER_FORGETPASSWORD_OFFSET UNITYSDK_OFFSET(0x1DCA09A0)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DCA0D00)
#define MIHOYO_SDK_WIN_BINDMANAGER_REQUESTGUESTBINDPHONEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DCA0FB0)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONGETGUESTBINDPHONECODE_OFFSET UNITYSDK_OFFSET(0x1DCA1080)
#define MIHOYO_SDK_WIN_BINDMANAGER_REQUESTLOGINBYACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DCA1320)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONGETACCOUNTLOGIN_OFFSET UNITYSDK_OFFSET(0x1DCA1450)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_B_30_0_OFFSET UNITYSDK_OFFSET(0x1DCA1780)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_B_30_1_OFFSET UNITYSDK_OFFSET(0x1DCA17F0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_B_30_2_OFFSET UNITYSDK_OFFSET(0x1DCA1980)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOVIEW_B_31_0_OFFSET UNITYSDK_OFFSET(0x1DCA1E50)
#define MIHOYO_SDK_WIN_BINDMANAGER_ONBINDACCOUNT_B_38_0_OFFSET UNITYSDK_OFFSET(0x1DCA1EC0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDTAPTAPVIEW_B_41_1_OFFSET UNITYSDK_OFFSET(0x1DCA1F30)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_0_OFFSET UNITYSDK_OFFSET(0x1DCA1FA0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_1_OFFSET UNITYSDK_OFFSET(0x1DCA2020)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_2_OFFSET UNITYSDK_OFFSET(0x1DCA20C0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_3_OFFSET UNITYSDK_OFFSET(0x1DCA20D0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_4_OFFSET UNITYSDK_OFFSET(0x1DCA20E0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_B_49_0_OFFSET UNITYSDK_OFFSET(0x1DCA20F0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_B_49_1_OFFSET UNITYSDK_OFFSET(0x1DCA2130)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_B_49_2_OFFSET UNITYSDK_OFFSET(0x1DCA2360)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_0_OFFSET UNITYSDK_OFFSET(0x1DCA27C0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_1_OFFSET UNITYSDK_OFFSET(0x1DCA2860)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_2_OFFSET UNITYSDK_OFFSET(0x1DCA28E0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_3_OFFSET UNITYSDK_OFFSET(0x1DCA28F0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_0_OFFSET UNITYSDK_OFFSET(0x1DCA2970)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_1_OFFSET UNITYSDK_OFFSET(0x1DCA2A10)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_2_OFFSET UNITYSDK_OFFSET(0x1DCA2AB0)
#define MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_3_OFFSET UNITYSDK_OFFSET(0x1DCA2AC0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9493u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBindSuccess = 0x10u;
    static constexpr ::std::size_t kField_OnClose = 0x18u;
    static constexpr ::std::size_t kField_OnVerifyMobileSuccess = 0x20u;
    static constexpr ::std::size_t kField_phoneAction = 0x28u;
    static constexpr ::std::size_t kField_OnBindResult = 0x30u;
    static constexpr ::std::size_t kField_m_callbackPluginUIGetCaptcha = 0x38u;
    static constexpr ::std::size_t kField_bindUserData = 0x40u;
    static constexpr ::std::size_t kField_accountName = 0x48u;
    static constexpr ::std::size_t kField_actionTicket = 0x50u;
    static constexpr ::std::size_t kField_OnBack = 0x58u;
    static constexpr ::std::size_t kField_reportTypeOverSea = 0x60u;
    static constexpr ::std::size_t kField_bindType = 0x64u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCA1720u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DCA1730u;
    static constexpr ::std::uintptr_t kRva_BindEmail = 0x1DC9A1E0u;
    static constexpr ::std::uintptr_t kRva_BindMobile = 0x1DC9A8A0u;
    static constexpr ::std::uintptr_t kRva_BindIdentity = 0x1DC9ABC0u;
    static constexpr ::std::uintptr_t kRva_VerifyEmail = 0x1DC9AEE0u;
    static constexpr ::std::uintptr_t kRva_AccountPlatBind = 0x1DC9A4F0u;
    static constexpr ::std::uintptr_t kRva_HideOverseaVerifyPhonePluginUI = 0x1DC9B110u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaVerifyPhonePluginUI = 0x1DC9B1B0u;
    static constexpr ::std::uintptr_t kRva_ShowVerifyMail = 0x1DC9B630u;
    static constexpr ::std::uintptr_t kRva_RequestMailCode = 0x1DC9B890u;
    static constexpr ::std::uintptr_t kRva_HideBindMailPluginUI = 0x1DC9BA30u;
    static constexpr ::std::uintptr_t kRva_ShowBindMailPluginUI = 0x1DC9BAD0u;
    static constexpr ::std::uintptr_t kRva_ShowBindMail = 0x1DC9BE90u;
    static constexpr ::std::uintptr_t kRva_RequestBindEmailByCode = 0x1DC9C100u;
    static constexpr ::std::uintptr_t kRva_RequestBindEmailByCode_2 = 0x1DC9C2A0u;
    static constexpr ::std::uintptr_t kRva_OnBindMailByCode = 0x1DC9C450u;
    static constexpr ::std::uintptr_t kRva_RequestMailCode_2 = 0x1DC9C6D0u;
    static constexpr ::std::uintptr_t kRva_ShowTapTapBind = 0x1DC9C8F0u;
    static constexpr ::std::uintptr_t kRva_HideBindMiHoYo = 0x1DC9CA80u;
    static constexpr ::std::uintptr_t kRva_ShowBindMiHoYoPluginUI = 0x1DC9CC10u;
    static constexpr ::std::uintptr_t kRva_ShowBindMiHoYoView = 0x1DC9C900u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyMessage = 0x1DC9CF30u;
    static constexpr ::std::uintptr_t kRva_OnGetVerifyCode = 0x1DC9D0E0u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByPhone = 0x1DC9D380u;
    static constexpr ::std::uintptr_t kRva_OnGetPhoneLogin = 0x1DC9D5C0u;
    static constexpr ::std::uintptr_t kRva_OnCheckAccount = 0x1DC9D890u;
    static constexpr ::std::uintptr_t kRva_OnLoginSuccess = 0x1DC9E9E0u;
    static constexpr ::std::uintptr_t kRva_OnBindAccount = 0x1DC9ED20u;
    static constexpr ::std::uintptr_t kRva_OnGetBindTapTapTicket = 0x1DC9F0F0u;
    static constexpr ::std::uintptr_t kRva_OnBindTapTapAccount = 0x1DC9F380u;
    static constexpr ::std::uintptr_t kRva_ShowBindTapTapView = 0x1DC9F650u;
    static constexpr ::std::uintptr_t kRva_OnTapTapLogin = 0x1DC9F630u;
    static constexpr ::std::uintptr_t kRva_OnBindResultCallback = 0x1DC9F080u;
    static constexpr ::std::uintptr_t kRva_GetAccountParameters = 0x1DC9A7D0u;
    static constexpr ::std::uintptr_t kRva_GuestBind = 0x1DC9F7D0u;
    static constexpr ::std::uintptr_t kRva_ShowGuestBindMailView = 0x1DC9FC60u;
    static constexpr ::std::uintptr_t kRva_HideGuestBindPhonePluginUI = 0x1DC9FE60u;
    static constexpr ::std::uintptr_t kRva_ShowGuestBindPhonePluginUI = 0x1DC9FF10u;
    static constexpr ::std::uintptr_t kRva_ShowGuestBindPhoneView = 0x1DC9FA90u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaGuestBindMailPluginUI = 0x1DCA02A0u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaGuestBindMailView = 0x1DC9F8C0u;
    static constexpr ::std::uintptr_t kRva_Register = 0x1DCA0640u;
    static constexpr ::std::uintptr_t kRva_ForgetPassword = 0x1DCA09A0u;
    static constexpr ::std::uintptr_t kRva_OnGetUniWebViewMessage = 0x1DCA0D00u;
    static constexpr ::std::uintptr_t kRva_RequestGuestBindPhoneMessage = 0x1DCA0FB0u;
    static constexpr ::std::uintptr_t kRva_OnGetGuestBindPhoneCode = 0x1DCA1080u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByAccount = 0x1DCA1320u;
    static constexpr ::std::uintptr_t kRva_OnGetAccountLogin = 0x1DCA1450u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMiHoYoPluginUI_b_u_30_0 = 0x1DCA1780u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMiHoYoPluginUI_b_u_30_1 = 0x1DCA17F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMiHoYoPluginUI_b_u_30_2 = 0x1DCA1980u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMiHoYoView_b_u_31_0 = 0x1DCA1E50u;
    static constexpr ::std::uintptr_t kRva_m_OnBindAccount_b_u_38_0 = 0x1DCA1EC0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindTapTapView_b_u_41_1 = 0x1DCA1F30u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindMailView_b_u_46_0 = 0x1DCA1FA0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindMailView_b_u_46_1 = 0x1DCA2020u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindMailView_b_u_46_2 = 0x1DCA20C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindMailView_b_u_46_3 = 0x1DCA20D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindMailView_b_u_46_4 = 0x1DCA20E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindPhonePluginUI_b_u_49_0 = 0x1DCA20F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindPhonePluginUI_b_u_49_1 = 0x1DCA2130u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindPhonePluginUI_b_u_49_2 = 0x1DCA2360u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindPhoneView_b_u_50_0 = 0x1DCA27C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindPhoneView_b_u_50_1 = 0x1DCA2860u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindPhoneView_b_u_50_2 = 0x1DCA28E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGuestBindPhoneView_b_u_50_3 = 0x1DCA28F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGuestBindMailView_b_u_52_0 = 0x1DCA2970u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGuestBindMailView_b_u_52_1 = 0x1DCA2A10u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGuestBindMailView_b_u_52_2 = 0x1DCA2AB0u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGuestBindMailView_b_u_52_3 = 0x1DCA2AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager_TypeDefinitionIndex = 9493u;
#pragma pack(push, 1)
class BindManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass18_1 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass18_1;
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass22_1 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass22_1;
    using u_u_c_u_DisplayClass23_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass27_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass36_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass36_1 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass36_1;
    using u_u_c = ::MiHoYo::SDK::Win::BindManager__u_u_c;
    using u_u_c_u_DisplayClass51_0 = ::MiHoYo::SDK::Win::BindManager__u_u_c_u_DisplayClass51_0;
    ::System::Action* OnBindSuccess; // 0x10
    ::System::Action* OnClose; // 0x18
    ::Il2CppObject* OnVerifyMobileSuccess; // 0x20
    ::System::String* phoneAction; // 0x28
    ::Il2CppObject* OnBindResult; // 0x30
    ::Il2CppObject* m_callbackPluginUIGetCaptcha; // 0x38
    ::MiHoYo::SDK::AccountModel* bindUserData; // 0x40
    ::System::String* accountName; // 0x48
    ::System::String* actionTicket; // 0x50
    ::System::Action* OnBack; // 0x58
    ::MiHoYo::SDK::ReportType reportTypeOverSea; // 0x60
    ::MiHoYo::SDK::BIND_TYPE bindType; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::BindManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::BindManager**>(::Il2CppClass::GetStaticFieldFromIndex(BindManager_TypeDefinitionIndex, 0x1A130u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCA1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DCA1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BindEmail = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindEmail { static constexpr ::std::uintptr_t rva = 0x1DC9A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindEmail"; using Fn = Fn_BindEmail; };
    ::System::Void BindEmail(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_BINDEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_BINDEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindMobile = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindMobile { static constexpr ::std::uintptr_t rva = 0x1DC9A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindMobile"; using Fn = Fn_BindMobile; };
    ::System::Void BindMobile(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_BINDMOBILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_BINDMOBILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindIdentity = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindIdentity { static constexpr ::std::uintptr_t rva = 0x1DC9ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindIdentity"; using Fn = Fn_BindIdentity; };
    ::System::Void BindIdentity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_BINDIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_BINDIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VerifyEmail = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VerifyEmail { static constexpr ::std::uintptr_t rva = 0x1DC9AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyEmail"; using Fn = Fn_VerifyEmail; };
    ::System::Void VerifyEmail(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_VERIFYEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_VERIFYEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AccountPlatBind = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AccountPlatBind { static constexpr ::std::uintptr_t rva = 0x1DC9A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccountPlatBind"; using Fn = Fn_AccountPlatBind; };
    ::System::Void AccountPlatBind(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ACCOUNTPLATBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ACCOUNTPLATBIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideOverseaVerifyPhonePluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideOverseaVerifyPhonePluginUI { static constexpr ::std::uintptr_t rva = 0x1DC9B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideOverseaVerifyPhonePluginUI"; using Fn = Fn_HideOverseaVerifyPhonePluginUI; };
    ::System::Void HideOverseaVerifyPhonePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_HIDEOVERSEAVERIFYPHONEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_HIDEOVERSEAVERIFYPHONEPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowOverseaVerifyPhonePluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowOverseaVerifyPhonePluginUI { static constexpr ::std::uintptr_t rva = 0x1DC9B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaVerifyPhonePluginUI"; using Fn = Fn_ShowOverseaVerifyPhonePluginUI; };
    ::System::Boolean ShowOverseaVerifyPhonePluginUI(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAVERIFYPHONEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAVERIFYPHONEPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowVerifyMail = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowVerifyMail { static constexpr ::std::uintptr_t rva = 0x1DC9B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowVerifyMail"; using Fn = Fn_ShowVerifyMail; };
    ::System::Void ShowVerifyMail(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWVERIFYMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWVERIFYMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestMailCode = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestMailCode { static constexpr ::std::uintptr_t rva = 0x1DC9B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestMailCode"; using Fn = Fn_RequestMailCode; };
    ::System::Void RequestMailCode(::MiHoYo::SDK::AccountModel* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_REQUESTMAILCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_REQUESTMAILCODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideBindMailPluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideBindMailPluginUI { static constexpr ::std::uintptr_t rva = 0x1DC9BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideBindMailPluginUI"; using Fn = Fn_HideBindMailPluginUI; };
    ::System::Void HideBindMailPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_HIDEBINDMAILPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_HIDEBINDMAILPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindMailPluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBindMailPluginUI { static constexpr ::std::uintptr_t rva = 0x1DC9BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindMailPluginUI"; using Fn = Fn_ShowBindMailPluginUI; };
    ::System::Boolean ShowBindMailPluginUI(::MiHoYo::SDK::AccountModel* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMAILPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMAILPLUGINUI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowBindMail = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBindMail { static constexpr ::std::uintptr_t rva = 0x1DC9BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindMail"; using Fn = Fn_ShowBindMail; };
    ::System::Void ShowBindMail(::MiHoYo::SDK::AccountModel* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMAIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestBindEmailByCode = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_RequestBindEmailByCode { static constexpr ::std::uintptr_t rva = 0x1DC9C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBindEmailByCode"; using Fn = Fn_RequestBindEmailByCode; };
    ::System::Void RequestBindEmailByCode(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::AccountModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_REQUESTBINDEMAILBYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_REQUESTBINDEMAILBYCODE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestBindEmailByCode_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_RequestBindEmailByCode_2 { static constexpr ::std::uintptr_t rva = 0x1DC9C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBindEmailByCode"; using Fn = Fn_RequestBindEmailByCode_2; };
    ::System::Void RequestBindEmailByCode_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::AccountModel* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_REQUESTBINDEMAILBYCODE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_REQUESTBINDEMAILBYCODE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnBindMailByCode = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnBindMailByCode { static constexpr ::std::uintptr_t rva = 0x1DC9C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindMailByCode"; using Fn = Fn_OnBindMailByCode; };
    ::System::Void OnBindMailByCode(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONBINDMAILBYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONBINDMAILBYCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestMailCode_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestMailCode_2 { static constexpr ::std::uintptr_t rva = 0x1DC9C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestMailCode"; using Fn = Fn_RequestMailCode_2; };
    ::System::Void RequestMailCode_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_REQUESTMAILCODE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_REQUESTMAILCODE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowTapTapBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowTapTapBind { static constexpr ::std::uintptr_t rva = 0x1DC9C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTapTapBind"; using Fn = Fn_ShowTapTapBind; };
    ::System::Void ShowTapTapBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWTAPTAPBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWTAPTAPBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideBindMiHoYo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideBindMiHoYo { static constexpr ::std::uintptr_t rva = 0x1DC9CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideBindMiHoYo"; using Fn = Fn_HideBindMiHoYo; };
    ::System::Void HideBindMiHoYo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_HIDEBINDMIHOYO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_HIDEBINDMIHOYO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindMiHoYoPluginUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBindMiHoYoPluginUI { static constexpr ::std::uintptr_t rva = 0x1DC9CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindMiHoYoPluginUI"; using Fn = Fn_ShowBindMiHoYoPluginUI; };
    ::System::Boolean ShowBindMiHoYoPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindMiHoYoView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBindMiHoYoView { static constexpr ::std::uintptr_t rva = 0x1DC9C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindMiHoYoView"; using Fn = Fn_ShowBindMiHoYoView; };
    ::System::Void ShowBindMiHoYoView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVerifyMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestVerifyMessage { static constexpr ::std::uintptr_t rva = 0x1DC9CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyMessage"; using Fn = Fn_RequestVerifyMessage; };
    ::System::Void RequestVerifyMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_REQUESTVERIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_REQUESTVERIFYMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetVerifyCode = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetVerifyCode { static constexpr ::std::uintptr_t rva = 0x1DC9D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetVerifyCode"; using Fn = Fn_OnGetVerifyCode; };
    ::System::Void OnGetVerifyCode(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONGETVERIFYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONGETVERIFYCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestLoginByPhone = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestLoginByPhone { static constexpr ::std::uintptr_t rva = 0x1DC9D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByPhone"; using Fn = Fn_RequestLoginByPhone; };
    ::System::Void RequestLoginByPhone(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_REQUESTLOGINBYPHONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_REQUESTLOGINBYPHONE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetPhoneLogin = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetPhoneLogin { static constexpr ::std::uintptr_t rva = 0x1DC9D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPhoneLogin"; using Fn = Fn_OnGetPhoneLogin; };
    ::System::Void OnGetPhoneLogin(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONGETPHONELOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONGETPHONELOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCheckAccount = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::LoginPattern, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnCheckAccount { static constexpr ::std::uintptr_t rva = 0x1DC9D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckAccount"; using Fn = Fn_OnCheckAccount; };
    ::System::Void OnCheckAccount(::MiHoYo::SDK::JSONNode* a1, ::MiHoYo::SDK::LoginPattern a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONCHECKACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::LoginPattern, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONCHECKACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnLoginSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginSuccess { static constexpr ::std::uintptr_t rva = 0x1DC9E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginSuccess"; using Fn = Fn_OnLoginSuccess; };
    ::System::Void OnLoginSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONLOGINSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONLOGINSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBindAccount = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnBindAccount { static constexpr ::std::uintptr_t rva = 0x1DC9ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindAccount"; using Fn = Fn_OnBindAccount; };
    ::System::Void OnBindAccount(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONBINDACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONBINDACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetBindTapTapTicket = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetBindTapTapTicket { static constexpr ::std::uintptr_t rva = 0x1DC9F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetBindTapTapTicket"; using Fn = Fn_OnGetBindTapTapTicket; };
    ::System::Void OnGetBindTapTapTicket(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONGETBINDTAPTAPTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONGETBINDTAPTAPTICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBindTapTapAccount = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnBindTapTapAccount { static constexpr ::std::uintptr_t rva = 0x1DC9F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindTapTapAccount"; using Fn = Fn_OnBindTapTapAccount; };
    ::System::Void OnBindTapTapAccount(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONBINDTAPTAPACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONBINDTAPTAPACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowBindTapTapView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBindTapTapView { static constexpr ::std::uintptr_t rva = 0x1DC9F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindTapTapView"; using Fn = Fn_ShowBindTapTapView; };
    ::System::Void ShowBindTapTapView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDTAPTAPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDTAPTAPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTapTapLogin = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnTapTapLogin { static constexpr ::std::uintptr_t rva = 0x1DC9F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapTapLogin"; using Fn = Fn_OnTapTapLogin; };
    ::System::Void OnTapTapLogin(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONTAPTAPLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONTAPTAPLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBindResultCallback = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnBindResultCallback { static constexpr ::std::uintptr_t rva = 0x1DC9F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindResultCallback"; using Fn = Fn_OnBindResultCallback; };
    ::System::Void OnBindResultCallback(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONBINDRESULTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONBINDRESULTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAccountParameters = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountParameters { static constexpr ::std::uintptr_t rva = 0x1DC9A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountParameters"; using Fn = Fn_GetAccountParameters; };
    ::System::String* GetAccountParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_GETACCOUNTPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_GETACCOUNTPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GuestBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GuestBind { static constexpr ::std::uintptr_t rva = 0x1DC9F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GuestBind"; using Fn = Fn_GuestBind; };
    ::System::Void GuestBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_GUESTBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_GUESTBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowGuestBindMailView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowGuestBindMailView { static constexpr ::std::uintptr_t rva = 0x1DC9FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGuestBindMailView"; using Fn = Fn_ShowGuestBindMailView; };
    ::System::Void ShowGuestBindMailView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideGuestBindPhonePluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideGuestBindPhonePluginUI { static constexpr ::std::uintptr_t rva = 0x1DC9FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideGuestBindPhonePluginUI"; using Fn = Fn_HideGuestBindPhonePluginUI; };
    ::System::Void HideGuestBindPhonePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_HIDEGUESTBINDPHONEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_HIDEGUESTBINDPHONEPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowGuestBindPhonePluginUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowGuestBindPhonePluginUI { static constexpr ::std::uintptr_t rva = 0x1DC9FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGuestBindPhonePluginUI"; using Fn = Fn_ShowGuestBindPhonePluginUI; };
    ::System::Boolean ShowGuestBindPhonePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowGuestBindPhoneView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowGuestBindPhoneView { static constexpr ::std::uintptr_t rva = 0x1DC9FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGuestBindPhoneView"; using Fn = Fn_ShowGuestBindPhoneView; };
    ::System::Void ShowGuestBindPhoneView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowOverseaGuestBindMailPluginUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowOverseaGuestBindMailPluginUI { static constexpr ::std::uintptr_t rva = 0x1DCA02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaGuestBindMailPluginUI"; using Fn = Fn_ShowOverseaGuestBindMailPluginUI; };
    ::System::Boolean ShowOverseaGuestBindMailPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILPLUGINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowOverseaGuestBindMailView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowOverseaGuestBindMailView { static constexpr ::std::uintptr_t rva = 0x1DC9F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaGuestBindMailView"; using Fn = Fn_ShowOverseaGuestBindMailView; };
    ::System::Void ShowOverseaGuestBindMailView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x1DCA0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_REGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForgetPassword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForgetPassword { static constexpr ::std::uintptr_t rva = 0x1DCA09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForgetPassword"; using Fn = Fn_ForgetPassword; };
    ::System::Void ForgetPassword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_FORGETPASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_FORGETPASSWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnGetUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DCA0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetUniWebViewMessage"; using Fn = Fn_OnGetUniWebViewMessage; };
    ::System::Void OnGetUniWebViewMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestGuestBindPhoneMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestGuestBindPhoneMessage { static constexpr ::std::uintptr_t rva = 0x1DCA0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGuestBindPhoneMessage"; using Fn = Fn_RequestGuestBindPhoneMessage; };
    ::System::Void RequestGuestBindPhoneMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_REQUESTGUESTBINDPHONEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_REQUESTGUESTBINDPHONEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetGuestBindPhoneCode = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetGuestBindPhoneCode { static constexpr ::std::uintptr_t rva = 0x1DCA1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetGuestBindPhoneCode"; using Fn = Fn_OnGetGuestBindPhoneCode; };
    ::System::Void OnGetGuestBindPhoneCode(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONGETGUESTBINDPHONECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONGETGUESTBINDPHONECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestLoginByAccount = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestLoginByAccount { static constexpr ::std::uintptr_t rva = 0x1DCA1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByAccount"; using Fn = Fn_RequestLoginByAccount; };
    ::System::Void RequestLoginByAccount(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_REQUESTLOGINBYACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_REQUESTLOGINBYACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetAccountLogin = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetAccountLogin { static constexpr ::std::uintptr_t rva = 0x1DCA1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetAccountLogin"; using Fn = Fn_OnGetAccountLogin; };
    ::System::Void OnGetAccountLogin(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONGETACCOUNTLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONGETACCOUNTLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBindMiHoYoPluginUI_b_u_30_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowBindMiHoYoPluginUI_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0x1DCA1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMiHoYoPluginUI>b__30_0"; using Fn = Fn_m_ShowBindMiHoYoPluginUI_b_u_30_0; };
    ::System::Void m_ShowBindMiHoYoPluginUI_b_u_30_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_B_30_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindMiHoYoPluginUI_b_u_30_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowBindMiHoYoPluginUI_b_u_30_1 { static constexpr ::std::uintptr_t rva = 0x1DCA17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMiHoYoPluginUI>b__30_1"; using Fn = Fn_m_ShowBindMiHoYoPluginUI_b_u_30_1; };
    ::System::Void m_ShowBindMiHoYoPluginUI_b_u_30_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_B_30_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_B_30_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindMiHoYoPluginUI_b_u_30_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowBindMiHoYoPluginUI_b_u_30_2 { static constexpr ::std::uintptr_t rva = 0x1DCA1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMiHoYoPluginUI>b__30_2"; using Fn = Fn_m_ShowBindMiHoYoPluginUI_b_u_30_2; };
    ::System::Void m_ShowBindMiHoYoPluginUI_b_u_30_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_B_30_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOPLUGINUI_B_30_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindMiHoYoView_b_u_31_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindMiHoYoView_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0x1DCA1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMiHoYoView>b__31_0"; using Fn = Fn_m_ShowBindMiHoYoView_b_u_31_0; };
    ::System::Void m_ShowBindMiHoYoView_b_u_31_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOVIEW_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDMIHOYOVIEW_B_31_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindAccount_b_u_38_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_OnBindAccount_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0x1DCA1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnBindAccount>b__38_0"; using Fn = Fn_m_OnBindAccount_b_u_38_0; };
    ::System::Void m_OnBindAccount_b_u_38_0(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_ONBINDACCOUNT_B_38_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_ONBINDACCOUNT_B_38_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBindTapTapView_b_u_41_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindTapTapView_b_u_41_1 { static constexpr ::std::uintptr_t rva = 0x1DCA1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindTapTapView>b__41_1"; using Fn = Fn_m_ShowBindTapTapView_b_u_41_1; };
    ::System::Void m_ShowBindTapTapView_b_u_41_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDTAPTAPVIEW_B_41_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWBINDTAPTAPVIEW_B_41_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGuestBindMailView_b_u_46_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindMailView_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0x1DCA1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindMailView>b__46_0"; using Fn = Fn_m_ShowGuestBindMailView_b_u_46_0; };
    ::System::Void m_ShowGuestBindMailView_b_u_46_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGuestBindMailView_b_u_46_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindMailView_b_u_46_1 { static constexpr ::std::uintptr_t rva = 0x1DCA2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindMailView>b__46_1"; using Fn = Fn_m_ShowGuestBindMailView_b_u_46_1; };
    ::System::Void m_ShowGuestBindMailView_b_u_46_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGuestBindMailView_b_u_46_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindMailView_b_u_46_2 { static constexpr ::std::uintptr_t rva = 0x1DCA20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindMailView>b__46_2"; using Fn = Fn_m_ShowGuestBindMailView_b_u_46_2; };
    ::System::Void m_ShowGuestBindMailView_b_u_46_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGuestBindMailView_b_u_46_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindMailView_b_u_46_3 { static constexpr ::std::uintptr_t rva = 0x1DCA20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindMailView>b__46_3"; using Fn = Fn_m_ShowGuestBindMailView_b_u_46_3; };
    ::System::Void m_ShowGuestBindMailView_b_u_46_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGuestBindMailView_b_u_46_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindMailView_b_u_46_4 { static constexpr ::std::uintptr_t rva = 0x1DCA20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindMailView>b__46_4"; using Fn = Fn_m_ShowGuestBindMailView_b_u_46_4; };
    ::System::Void m_ShowGuestBindMailView_b_u_46_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDMAILVIEW_B_46_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGuestBindPhonePluginUI_b_u_49_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindPhonePluginUI_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0x1DCA20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindPhonePluginUI>b__49_0"; using Fn = Fn_m_ShowGuestBindPhonePluginUI_b_u_49_0; };
    ::System::Void m_ShowGuestBindPhonePluginUI_b_u_49_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_B_49_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_B_49_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGuestBindPhonePluginUI_b_u_49_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindPhonePluginUI_b_u_49_1 { static constexpr ::std::uintptr_t rva = 0x1DCA2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindPhonePluginUI>b__49_1"; using Fn = Fn_m_ShowGuestBindPhonePluginUI_b_u_49_1; };
    ::System::Void m_ShowGuestBindPhonePluginUI_b_u_49_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_B_49_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_B_49_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGuestBindPhonePluginUI_b_u_49_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindPhonePluginUI_b_u_49_2 { static constexpr ::std::uintptr_t rva = 0x1DCA2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindPhonePluginUI>b__49_2"; using Fn = Fn_m_ShowGuestBindPhonePluginUI_b_u_49_2; };
    ::System::Void m_ShowGuestBindPhonePluginUI_b_u_49_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_B_49_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEPLUGINUI_B_49_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGuestBindPhoneView_b_u_50_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindPhoneView_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0x1DCA27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindPhoneView>b__50_0"; using Fn = Fn_m_ShowGuestBindPhoneView_b_u_50_0; };
    ::System::Void m_ShowGuestBindPhoneView_b_u_50_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGuestBindPhoneView_b_u_50_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindPhoneView_b_u_50_1 { static constexpr ::std::uintptr_t rva = 0x1DCA2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindPhoneView>b__50_1"; using Fn = Fn_m_ShowGuestBindPhoneView_b_u_50_1; };
    ::System::Void m_ShowGuestBindPhoneView_b_u_50_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowGuestBindPhoneView_b_u_50_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindPhoneView_b_u_50_2 { static constexpr ::std::uintptr_t rva = 0x1DCA28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindPhoneView>b__50_2"; using Fn = Fn_m_ShowGuestBindPhoneView_b_u_50_2; };
    ::System::Void m_ShowGuestBindPhoneView_b_u_50_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGuestBindPhoneView_b_u_50_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGuestBindPhoneView_b_u_50_3 { static constexpr ::std::uintptr_t rva = 0x1DCA28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGuestBindPhoneView>b__50_3"; using Fn = Fn_m_ShowGuestBindPhoneView_b_u_50_3; };
    ::System::Void m_ShowGuestBindPhoneView_b_u_50_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWGUESTBINDPHONEVIEW_B_50_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaGuestBindMailView_b_u_52_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGuestBindMailView_b_u_52_0 { static constexpr ::std::uintptr_t rva = 0x1DCA2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGuestBindMailView>b__52_0"; using Fn = Fn_m_ShowOverseaGuestBindMailView_b_u_52_0; };
    ::System::Void m_ShowOverseaGuestBindMailView_b_u_52_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaGuestBindMailView_b_u_52_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGuestBindMailView_b_u_52_1 { static constexpr ::std::uintptr_t rva = 0x1DCA2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGuestBindMailView>b__52_1"; using Fn = Fn_m_ShowOverseaGuestBindMailView_b_u_52_1; };
    ::System::Void m_ShowOverseaGuestBindMailView_b_u_52_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaGuestBindMailView_b_u_52_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGuestBindMailView_b_u_52_2 { static constexpr ::std::uintptr_t rva = 0x1DCA2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGuestBindMailView>b__52_2"; using Fn = Fn_m_ShowOverseaGuestBindMailView_b_u_52_2; };
    ::System::Void m_ShowOverseaGuestBindMailView_b_u_52_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGuestBindMailView_b_u_52_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGuestBindMailView_b_u_52_3 { static constexpr ::std::uintptr_t rva = 0x1DCA2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGuestBindMailView>b__52_3"; using Fn = Fn_m_ShowOverseaGuestBindMailView_b_u_52_3; };
    ::System::Void m_ShowOverseaGuestBindMailView_b_u_52_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_SHOWOVERSEAGUESTBINDMAILVIEW_B_52_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager) == 0x68, "BindManager size mismatch");
static_assert(offsetof(BindManager, OnBindSuccess) == 0x10, "BindManager.OnBindSuccess offset mismatch");
static_assert(offsetof(BindManager, OnClose) == 0x18, "BindManager.OnClose offset mismatch");
static_assert(offsetof(BindManager, OnVerifyMobileSuccess) == 0x20, "BindManager.OnVerifyMobileSuccess offset mismatch");
static_assert(offsetof(BindManager, phoneAction) == 0x28, "BindManager.phoneAction offset mismatch");
static_assert(offsetof(BindManager, OnBindResult) == 0x30, "BindManager.OnBindResult offset mismatch");
static_assert(offsetof(BindManager, m_callbackPluginUIGetCaptcha) == 0x38, "BindManager.m_callbackPluginUIGetCaptcha offset mismatch");
static_assert(offsetof(BindManager, bindUserData) == 0x40, "BindManager.bindUserData offset mismatch");
static_assert(offsetof(BindManager, accountName) == 0x48, "BindManager.accountName offset mismatch");
static_assert(offsetof(BindManager, actionTicket) == 0x50, "BindManager.actionTicket offset mismatch");
static_assert(offsetof(BindManager, OnBack) == 0x58, "BindManager.OnBack offset mismatch");
static_assert(offsetof(BindManager, reportTypeOverSea) == 0x60, "BindManager.reportTypeOverSea offset mismatch");
static_assert(offsetof(BindManager, bindType) == 0x64, "BindManager.bindType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
