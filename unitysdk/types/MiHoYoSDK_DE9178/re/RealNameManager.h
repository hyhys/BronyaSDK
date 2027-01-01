#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_WIN_REALNAMEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD8BEE0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD8BEF0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_ISREALNAMEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DD791C0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_GETREALNAMEOPERATIONTYPE_OFFSET UNITYSDK_OFFSET(0x1DD87590)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDEREALNAME_OFFSET UNITYSDK_OFFSET(0x1DD87860)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_GETALERTCONTENT_OFFSET UNITYSDK_OFFSET(0x1DD87AF0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_REFUSEREALNAMECOMMAND_OFFSET UNITYSDK_OFFSET(0x1DD87C50)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_HELPCOMMAND_OFFSET UNITYSDK_OFFSET(0x1DD87E80)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_POPUPREALNAMEPARAMERROR_OFFSET UNITYSDK_OFFSET(0x1DD87F50)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWREALNAMEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD881C0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWREALNAMEVIEW_OFFSET UNITYSDK_OFFSET(0x1DD791F0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDESECONDREALNAME_OFFSET UNITYSDK_OFFSET(0x1DD88570)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWSECONDREALNAMEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD88780)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_SECONDREALNAMEBINDCOMMAND_OFFSET UNITYSDK_OFFSET(0x1DD88B20)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWSECONDREALNAMEVIEW_OFFSET UNITYSDK_OFFSET(0x1DD88F40)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_REQUESTREALNAMEAUTH_OFFSET UNITYSDK_OFFSET(0x1DD89090)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_REQUESTSECONDREALNAMEAUTH_OFFSET UNITYSDK_OFFSET(0x1DD88DC0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_GETPHONEVERIFYCODE_OFFSET UNITYSDK_OFFSET(0x1DD89210)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_MODIFYREALNAME_OFFSET UNITYSDK_OFFSET(0x1DD89440)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_CHECKMODIFYREALNAME_OFFSET UNITYSDK_OFFSET(0x1DD88CC0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_MODIFYREALNAME_OFFSET_2 UNITYSDK_OFFSET(0x1DD88B50)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_ONGETTICKETBYTOKEN_OFFSET UNITYSDK_OFFSET(0x1DD89EA0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_BINDREALNAME_OFFSET UNITYSDK_OFFSET(0x1DD8A0D0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_ONBINDREALNAME_OFFSET UNITYSDK_OFFSET(0x1DD8A3A0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDEGRANTPHONE_OFFSET UNITYSDK_OFFSET(0x1DD8A750)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTPHONEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD8A8D0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTPHONE_OFFSET UNITYSDK_OFFSET(0x1DD89700)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDEGRANTMAIL_OFFSET UNITYSDK_OFFSET(0x1DD8AEE0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTMAILPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD8B060)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTMAIL_OFFSET UNITYSDK_OFFSET(0x1DD89AD0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_ONTICKETINVALID_OFFSET UNITYSDK_OFFSET(0x1DD8B670)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_OTHERVERIFY_OFFSET UNITYSDK_OFFSET(0x1DD8B680)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD8B930)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_ONGETPAGECLOSE_OFFSET UNITYSDK_OFFSET(0x1DD8BD40)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_MODIFYREALNAME_B_28_0_OFFSET UNITYSDK_OFFSET(0x1DD8BF40)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct RealNameManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9467u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_strName = 0x10u;
    static constexpr ::std::size_t kField_OnSuccess = 0x18u;
    static constexpr ::std::size_t kField_webView = 0x20u;
    static constexpr ::std::size_t kField_accountModel = 0x28u;
    static constexpr ::std::size_t kField_m_strIdentity = 0x30u;
    static constexpr ::std::size_t kField_m_callbackPluginUIGetCaptcha = 0x38u;
    static constexpr ::std::size_t kField_OnBack = 0x40u;
    static constexpr ::std::size_t kField_actionTicket = 0x48u;
    static constexpr ::std::size_t kField_isGrant = 0x50u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD8BEE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD8BEF0u;
    static constexpr ::std::uintptr_t kRva_IsRealNameAccount = 0x1DD791C0u;
    static constexpr ::std::uintptr_t kRva_GetRealNameOperationType = 0x1DD87590u;
    static constexpr ::std::uintptr_t kRva_HideRealName = 0x1DD87860u;
    static constexpr ::std::uintptr_t kRva_GetAlertContent = 0x1DD87AF0u;
    static constexpr ::std::uintptr_t kRva_RefuseRealNameCommand = 0x1DD87C50u;
    static constexpr ::std::uintptr_t kRva_HelpCommand = 0x1DD87E80u;
    static constexpr ::std::uintptr_t kRva_PopupRealNameParamError = 0x1DD87F50u;
    static constexpr ::std::uintptr_t kRva_ShowRealNamePluginUI = 0x1DD881C0u;
    static constexpr ::std::uintptr_t kRva_ShowRealNameView = 0x1DD791F0u;
    static constexpr ::std::uintptr_t kRva_HideSecondRealName = 0x1DD88570u;
    static constexpr ::std::uintptr_t kRva_ShowSecondRealNamePluginUI = 0x1DD88780u;
    static constexpr ::std::uintptr_t kRva_SecondRealNameBindCommand = 0x1DD88B20u;
    static constexpr ::std::uintptr_t kRva_ShowSecondRealNameView = 0x1DD88F40u;
    static constexpr ::std::uintptr_t kRva_RequestRealNameAuth = 0x1DD89090u;
    static constexpr ::std::uintptr_t kRva_RequestSecondRealNameAuth = 0x1DD88DC0u;
    static constexpr ::std::uintptr_t kRva_GetPhoneVerifyCode = 0x1DD89210u;
    static constexpr ::std::uintptr_t kRva_ModifyRealName = 0x1DD89440u;
    static constexpr ::std::uintptr_t kRva_CheckModifyRealName = 0x1DD88CC0u;
    static constexpr ::std::uintptr_t kRva_ModifyRealName_2 = 0x1DD88B50u;
    static constexpr ::std::uintptr_t kRva_OnGetTicketByToken = 0x1DD89EA0u;
    static constexpr ::std::uintptr_t kRva_BindRealName = 0x1DD8A0D0u;
    static constexpr ::std::uintptr_t kRva_OnBindRealName = 0x1DD8A3A0u;
    static constexpr ::std::uintptr_t kRva_HideGrantPhone = 0x1DD8A750u;
    static constexpr ::std::uintptr_t kRva_ShowGrantPhonePluginUI = 0x1DD8A8D0u;
    static constexpr ::std::uintptr_t kRva_ShowGrantPhone = 0x1DD89700u;
    static constexpr ::std::uintptr_t kRva_HideGrantMail = 0x1DD8AEE0u;
    static constexpr ::std::uintptr_t kRva_ShowGrantMailPluginUI = 0x1DD8B060u;
    static constexpr ::std::uintptr_t kRva_ShowGrantMail = 0x1DD89AD0u;
    static constexpr ::std::uintptr_t kRva_OnTicketInvalid = 0x1DD8B670u;
    static constexpr ::std::uintptr_t kRva_OtherVerify = 0x1DD8B680u;
    static constexpr ::std::uintptr_t kRva_OnGetUniWebViewMessage = 0x1DD8B930u;
    static constexpr ::std::uintptr_t kRva_OnGetPageClose = 0x1DD8BD40u;
    static constexpr ::std::uintptr_t kRva_m_ModifyRealName_b_u_28_0 = 0x1DD8BF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealNameManager_TypeDefinitionIndex = 9467u;
#pragma pack(push, 1)
class RealNameManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::Win::RealNameManager__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::Win::RealNameManager__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::Win::RealNameManager__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::Win::RealNameManager__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::Win::RealNameManager__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::Win::RealNameManager__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::Win::RealNameManager__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass34_0 = ::MiHoYo::SDK::Win::RealNameManager__u_u_c_u_DisplayClass34_0;
    using u_u_c_u_DisplayClass35_0 = ::MiHoYo::SDK::Win::RealNameManager__u_u_c_u_DisplayClass35_0;
    using u_u_c = ::MiHoYo::SDK::Win::RealNameManager__u_u_c;
    using u_u_c_u_DisplayClass37_0 = ::MiHoYo::SDK::Win::RealNameManager__u_u_c_u_DisplayClass37_0;
    using u_u_c_u_DisplayClass38_0 = ::MiHoYo::SDK::Win::RealNameManager__u_u_c_u_DisplayClass38_0;
    ::System::String* m_strName; // 0x10
    ::Il2CppObject* OnSuccess; // 0x18
    ::MiHoYo::SDK::Web* webView; // 0x20
    ::MiHoYo::SDK::AccountModel* accountModel; // 0x28
    ::System::String* m_strIdentity; // 0x30
    ::Il2CppObject* m_callbackPluginUIGetCaptcha; // 0x38
    ::System::Action* OnBack; // 0x40
    ::System::String* actionTicket; // 0x48
    ::System::Boolean isGrant; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::RealNameManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::RealNameManager**>(::Il2CppClass::GetStaticFieldFromIndex(RealNameManager_TypeDefinitionIndex, 0x1A150u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD8BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD8BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsRealNameAccount = ::System::Boolean (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_IsRealNameAccount { static constexpr ::std::uintptr_t rva = 0x1DD791C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRealNameAccount"; using Fn = Fn_IsRealNameAccount; };
    static ::System::Boolean IsRealNameAccount(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_ISREALNAMEACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_ISREALNAMEACCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRealNameOperationType = ::MiHoYo::SDK::RealNameOperation (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_GetRealNameOperationType { static constexpr ::std::uintptr_t rva = 0x1DD87590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealNameOperationType"; using Fn = Fn_GetRealNameOperationType; };
    static ::MiHoYo::SDK::RealNameOperation GetRealNameOperationType(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_GETREALNAMEOPERATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::RealNameOperation (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_GETREALNAMEOPERATIONTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HideRealName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideRealName { static constexpr ::std::uintptr_t rva = 0x1DD87860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideRealName"; using Fn = Fn_HideRealName; };
    ::System::Void HideRealName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDEREALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDEREALNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAlertContent = ::System::String* (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, const ::MethodInfo*);
    struct Hook_GetAlertContent { static constexpr ::std::uintptr_t rva = 0x1DD87AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlertContent"; using Fn = Fn_GetAlertContent; };
    ::System::String* GetAlertContent(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_GETALERTCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_GETALERTCONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefuseRealNameCommand = ::System::Void (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefuseRealNameCommand { static constexpr ::std::uintptr_t rva = 0x1DD87C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefuseRealNameCommand"; using Fn = Fn_RefuseRealNameCommand; };
    ::System::Void RefuseRealNameCommand(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_REFUSEREALNAMECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_REFUSEREALNAMECOMMAND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HelpCommand = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HelpCommand { static constexpr ::std::uintptr_t rva = 0x1DD87E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HelpCommand"; using Fn = Fn_HelpCommand; };
    ::System::Void HelpCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_HELPCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_HELPCOMMAND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopupRealNameParamError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopupRealNameParamError { static constexpr ::std::uintptr_t rva = 0x1DD87F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopupRealNameParamError"; using Fn = Fn_PopupRealNameParamError; };
    ::System::Void PopupRealNameParamError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_POPUPREALNAMEPARAMERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_POPUPREALNAMEPARAMERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowRealNamePluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowRealNamePluginUI { static constexpr ::std::uintptr_t rva = 0x1DD881C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRealNamePluginUI"; using Fn = Fn_ShowRealNamePluginUI; };
    ::System::Boolean ShowRealNamePluginUI(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE a1, ::MiHoYo::SDK::AccountModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWREALNAMEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWREALNAMEPLUGINUI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowRealNameView = ::System::Void (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowRealNameView { static constexpr ::std::uintptr_t rva = 0x1DD791F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRealNameView"; using Fn = Fn_ShowRealNameView; };
    ::System::Void ShowRealNameView(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE a1, ::MiHoYo::SDK::AccountModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWREALNAMEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWREALNAMEVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideSecondRealName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideSecondRealName { static constexpr ::std::uintptr_t rva = 0x1DD88570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideSecondRealName"; using Fn = Fn_HideSecondRealName; };
    ::System::Void HideSecondRealName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDESECONDREALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDESECONDREALNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowSecondRealNamePluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowSecondRealNamePluginUI { static constexpr ::std::uintptr_t rva = 0x1DD88780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSecondRealNamePluginUI"; using Fn = Fn_ShowSecondRealNamePluginUI; };
    ::System::Boolean ShowSecondRealNamePluginUI(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE a1, ::MiHoYo::SDK::AccountModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWSECONDREALNAMEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWSECONDREALNAMEPLUGINUI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SecondRealNameBindCommand = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_SecondRealNameBindCommand { static constexpr ::std::uintptr_t rva = 0x1DD88B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SecondRealNameBindCommand"; using Fn = Fn_SecondRealNameBindCommand; };
    ::System::Void SecondRealNameBindCommand(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_SECONDREALNAMEBINDCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_SECONDREALNAMEBINDCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowSecondRealNameView = ::System::Void (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowSecondRealNameView { static constexpr ::std::uintptr_t rva = 0x1DD88F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSecondRealNameView"; using Fn = Fn_ShowSecondRealNameView; };
    ::System::Void ShowSecondRealNameView(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE a1, ::MiHoYo::SDK::AccountModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWSECONDREALNAMEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWSECONDREALNAMEVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestRealNameAuth = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_RequestRealNameAuth { static constexpr ::std::uintptr_t rva = 0x1DD89090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRealNameAuth"; using Fn = Fn_RequestRealNameAuth; };
    ::System::Void RequestRealNameAuth(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_REQUESTREALNAMEAUTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_REQUESTREALNAMEAUTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestSecondRealNameAuth = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_RequestSecondRealNameAuth { static constexpr ::std::uintptr_t rva = 0x1DD88DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestSecondRealNameAuth"; using Fn = Fn_RequestSecondRealNameAuth; };
    ::System::Void RequestSecondRealNameAuth(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_REQUESTSECONDREALNAMEAUTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_REQUESTSECONDREALNAMEAUTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPhoneVerifyCode = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetPhoneVerifyCode { static constexpr ::std::uintptr_t rva = 0x1DD89210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhoneVerifyCode"; using Fn = Fn_GetPhoneVerifyCode; };
    ::System::Void GetPhoneVerifyCode(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_GETPHONEVERIFYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_GETPHONEVERIFYCODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ModifyRealName = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ModifyRealName { static constexpr ::std::uintptr_t rva = 0x1DD89440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyRealName"; using Fn = Fn_ModifyRealName; };
    ::System::Void ModifyRealName(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_MODIFYREALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_MODIFYREALNAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckModifyRealName = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_CheckModifyRealName { static constexpr ::std::uintptr_t rva = 0x1DD88CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckModifyRealName"; using Fn = Fn_CheckModifyRealName; };
    ::System::Void CheckModifyRealName(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_CHECKMODIFYREALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_CHECKMODIFYREALNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ModifyRealName_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ModifyRealName_2 { static constexpr ::std::uintptr_t rva = 0x1DD88B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyRealName"; using Fn = Fn_ModifyRealName_2; };
    ::System::Void ModifyRealName_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_MODIFYREALNAME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_MODIFYREALNAME_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetTicketByToken = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetTicketByToken { static constexpr ::std::uintptr_t rva = 0x1DD89EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetTicketByToken"; using Fn = Fn_OnGetTicketByToken; };
    ::System::Void OnGetTicketByToken(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_ONGETTICKETBYTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_ONGETTICKETBYTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindRealName = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindRealName { static constexpr ::std::uintptr_t rva = 0x1DD8A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindRealName"; using Fn = Fn_BindRealName; };
    ::System::Void BindRealName(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_BINDREALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_BINDREALNAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnBindRealName = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnBindRealName { static constexpr ::std::uintptr_t rva = 0x1DD8A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindRealName"; using Fn = Fn_OnBindRealName; };
    ::System::Void OnBindRealName(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_ONBINDREALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_ONBINDREALNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideGrantPhone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideGrantPhone { static constexpr ::std::uintptr_t rva = 0x1DD8A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideGrantPhone"; using Fn = Fn_HideGrantPhone; };
    ::System::Void HideGrantPhone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDEGRANTPHONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDEGRANTPHONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowGrantPhonePluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::Boolean, ::System::Boolean, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowGrantPhonePluginUI { static constexpr ::std::uintptr_t rva = 0x1DD8A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGrantPhonePluginUI"; using Fn = Fn_ShowGrantPhonePluginUI; };
    ::System::Boolean ShowGrantPhonePluginUI(::MiHoYo::SDK::AccountModel* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Action* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTPHONEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::Boolean, ::System::Boolean, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTPHONEPLUGINUI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShowGrantPhone = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowGrantPhone { static constexpr ::std::uintptr_t rva = 0x1DD89700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGrantPhone"; using Fn = Fn_ShowGrantPhone; };
    ::System::Void ShowGrantPhone(::MiHoYo::SDK::AccountModel* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTPHONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTPHONE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HideGrantMail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideGrantMail { static constexpr ::std::uintptr_t rva = 0x1DD8AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideGrantMail"; using Fn = Fn_HideGrantMail; };
    ::System::Void HideGrantMail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDEGRANTMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_HIDEGRANTMAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowGrantMailPluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::Boolean, ::System::Boolean, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowGrantMailPluginUI { static constexpr ::std::uintptr_t rva = 0x1DD8B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGrantMailPluginUI"; using Fn = Fn_ShowGrantMailPluginUI; };
    ::System::Boolean ShowGrantMailPluginUI(::MiHoYo::SDK::AccountModel* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Action* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTMAILPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::Boolean, ::System::Boolean, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTMAILPLUGINUI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShowGrantMail = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowGrantMail { static constexpr ::std::uintptr_t rva = 0x1DD89AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGrantMail"; using Fn = Fn_ShowGrantMail; };
    ::System::Void ShowGrantMail(::MiHoYo::SDK::AccountModel* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_SHOWGRANTMAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnTicketInvalid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTicketInvalid { static constexpr ::std::uintptr_t rva = 0x1DD8B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTicketInvalid"; using Fn = Fn_OnTicketInvalid; };
    ::System::Void OnTicketInvalid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_ONTICKETINVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_ONTICKETINVALID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OtherVerify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OtherVerify { static constexpr ::std::uintptr_t rva = 0x1DD8B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OtherVerify"; using Fn = Fn_OtherVerify; };
    ::System::Void OtherVerify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_OTHERVERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_OTHERVERIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnGetUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DD8B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetUniWebViewMessage"; using Fn = Fn_OnGetUniWebViewMessage; };
    ::System::Void OnGetUniWebViewMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetPageClose = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_OnGetPageClose { static constexpr ::std::uintptr_t rva = 0x1DD8BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPageClose"; using Fn = Fn_OnGetPageClose; };
    ::System::Void OnGetPageClose(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_ONGETPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_ONGETPAGECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ModifyRealName_b_u_28_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ModifyRealName_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x1DD8BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ModifyRealName>b__28_0"; using Fn = Fn_m_ModifyRealName_b_u_28_0; };
    ::System::Void m_ModifyRealName_b_u_28_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_MODIFYREALNAME_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_MODIFYREALNAME_B_28_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealNameManager) == 0x58, "RealNameManager size mismatch");
static_assert(offsetof(RealNameManager, m_strName) == 0x10, "RealNameManager.m_strName offset mismatch");
static_assert(offsetof(RealNameManager, OnSuccess) == 0x18, "RealNameManager.OnSuccess offset mismatch");
static_assert(offsetof(RealNameManager, webView) == 0x20, "RealNameManager.webView offset mismatch");
static_assert(offsetof(RealNameManager, accountModel) == 0x28, "RealNameManager.accountModel offset mismatch");
static_assert(offsetof(RealNameManager, m_strIdentity) == 0x30, "RealNameManager.m_strIdentity offset mismatch");
static_assert(offsetof(RealNameManager, m_callbackPluginUIGetCaptcha) == 0x38, "RealNameManager.m_callbackPluginUIGetCaptcha offset mismatch");
static_assert(offsetof(RealNameManager, OnBack) == 0x40, "RealNameManager.OnBack offset mismatch");
static_assert(offsetof(RealNameManager, actionTicket) == 0x48, "RealNameManager.actionTicket offset mismatch");
static_assert(offsetof(RealNameManager, isGrant) == 0x50, "RealNameManager.isGrant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
