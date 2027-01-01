#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD20F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONBACKBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1C70)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONBACKBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1C80)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1C90)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1CA0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONGETCAPTCHABTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1CB0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONGETCAPTCHABTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1CC0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONSHOWUSERAGREEMENTCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1CD0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONSHOWUSERAGREEMENTCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1CE0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONSHOWPRIVACYPROTOCOLCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1CF0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONSHOWPRIVACYPROTOCOLCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1D00)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONBINDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1D10)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONBINDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1D20)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONQRREFRESHBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1D30)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONQRREFRESHBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD1D40)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SETQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DFD1D50)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_INVALIDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DFD1D70)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_LOADINGQRCODE_OFFSET UNITYSDK_OFFSET(0x1DFD1D90)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STARTBINDRESULTQUERYCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DFD1E10)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STOPBINDRESULTQUERYCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DFD1EA0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DFD1EC0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STOPCAPTCHACOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DFD1EE0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SETINPUTACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFD1F00)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_CLEARINPUTACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFD1F50)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DFD1F70)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD1F90)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFD2080)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct AccountBindingDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8493u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnGetCaptchaBtnClicked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnShowUserAgreementClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OnBindBtnClicked_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OnBackBtnClicked_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OnShowPrivacyProtocolClicked_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OnCloseBtnClicked_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_OnQRRefreshBtnClicked_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD20F0u;
    static constexpr ::std::uintptr_t kRva_get_OnBackBtnClicked = 0x1DFD1C70u;
    static constexpr int kSlot_get_OnBackBtnClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnBackBtnClicked = 0x1DFD1C80u;
    static constexpr int kSlot_set_OnBackBtnClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnClicked = 0x1DFD1C90u;
    static constexpr int kSlot_get_OnCloseBtnClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnClicked = 0x1DFD1CA0u;
    static constexpr int kSlot_set_OnCloseBtnClicked = 7;
    static constexpr ::std::uintptr_t kRva_get_OnGetCaptchaBtnClicked = 0x1DFD1CB0u;
    static constexpr int kSlot_get_OnGetCaptchaBtnClicked = 8;
    static constexpr ::std::uintptr_t kRva_set_OnGetCaptchaBtnClicked = 0x1DFD1CC0u;
    static constexpr int kSlot_set_OnGetCaptchaBtnClicked = 9;
    static constexpr ::std::uintptr_t kRva_get_OnShowUserAgreementClicked = 0x1DFD1CD0u;
    static constexpr int kSlot_get_OnShowUserAgreementClicked = 10;
    static constexpr ::std::uintptr_t kRva_set_OnShowUserAgreementClicked = 0x1DFD1CE0u;
    static constexpr int kSlot_set_OnShowUserAgreementClicked = 11;
    static constexpr ::std::uintptr_t kRva_get_OnShowPrivacyProtocolClicked = 0x1DFD1CF0u;
    static constexpr int kSlot_get_OnShowPrivacyProtocolClicked = 12;
    static constexpr ::std::uintptr_t kRva_set_OnShowPrivacyProtocolClicked = 0x1DFD1D00u;
    static constexpr int kSlot_set_OnShowPrivacyProtocolClicked = 13;
    static constexpr ::std::uintptr_t kRva_get_OnBindBtnClicked = 0x1DFD1D10u;
    static constexpr int kSlot_get_OnBindBtnClicked = 14;
    static constexpr ::std::uintptr_t kRva_set_OnBindBtnClicked = 0x1DFD1D20u;
    static constexpr int kSlot_set_OnBindBtnClicked = 15;
    static constexpr ::std::uintptr_t kRva_get_OnQRRefreshBtnClicked = 0x1DFD1D30u;
    static constexpr int kSlot_get_OnQRRefreshBtnClicked = 16;
    static constexpr ::std::uintptr_t kRva_set_OnQRRefreshBtnClicked = 0x1DFD1D40u;
    static constexpr int kSlot_set_OnQRRefreshBtnClicked = 17;
    static constexpr ::std::uintptr_t kRva_SetQRImage = 0x1DFD1D50u;
    static constexpr int kSlot_SetQRImage = 18;
    static constexpr ::std::uintptr_t kRva_InvalidateQRCode = 0x1DFD1D70u;
    static constexpr int kSlot_InvalidateQRCode = 19;
    static constexpr ::std::uintptr_t kRva_LoadingQRCode = 0x1DFD1D90u;
    static constexpr int kSlot_LoadingQRCode = 22;
    static constexpr ::std::uintptr_t kRva_StartBindResultQueryCoroutine = 0x1DFD1E10u;
    static constexpr int kSlot_StartBindResultQueryCoroutine = 20;
    static constexpr ::std::uintptr_t kRva_StopBindResultQueryCoroutine = 0x1DFD1EA0u;
    static constexpr int kSlot_StopBindResultQueryCoroutine = 21;
    static constexpr ::std::uintptr_t kRva_StartCaptchaCountdown = 0x1DFD1EC0u;
    static constexpr int kSlot_StartCaptchaCountdown = 23;
    static constexpr ::std::uintptr_t kRva_StopCaptchaCountdown = 0x1DFD1EE0u;
    static constexpr int kSlot_StopCaptchaCountdown = 24;
    static constexpr ::std::uintptr_t kRva_SetInputAccount = 0x1DFD1F00u;
    static constexpr int kSlot_SetInputAccount = 25;
    static constexpr ::std::uintptr_t kRva_ClearInputAccount = 0x1DFD1F50u;
    static constexpr int kSlot_ClearInputAccount = 26;
    static constexpr ::std::uintptr_t kRva_ClearCaptchaCode = 0x1DFD1F70u;
    static constexpr int kSlot_ClearCaptchaCode = 27;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD1F90u;
    static constexpr int kSlot_Show = 28;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFD2080u;
    static constexpr int kSlot_Hide = 29;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountBindingDialog_TypeDefinitionIndex = 8493u;
#pragma pack(push, 1)
class AccountBindingDialog : public ::Il2CppObject {
public:
    ::Il2CppObject* m_OnGetCaptchaBtnClicked_k_u_BackingField; // 0x10
    ::System::Action* m_OnShowUserAgreementClicked_k_u_BackingField; // 0x18
    ::Il2CppObject* m_OnBindBtnClicked_k_u_BackingField; // 0x20
    ::System::Action* m_OnBackBtnClicked_k_u_BackingField; // 0x28
    ::System::Action* m_OnShowPrivacyProtocolClicked_k_u_BackingField; // 0x30
    ::System::Action* m_OnCloseBtnClicked_k_u_BackingField; // 0x38
    ::System::Action* m_OnQRRefreshBtnClicked_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnBackBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBackBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnBackBtnClicked"; using Fn = Fn_get_OnBackBtnClicked; };
    ::System::Action* get_OnBackBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONBACKBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONBACKBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnBackBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnBackBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnBackBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1C80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnBackBtnClicked"; using Fn = Fn_set_OnBackBtnClicked; };
    ::System::Void set_OnBackBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONBACKBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONBACKBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnBackBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1C90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnCloseBtnClicked"; using Fn = Fn_get_OnCloseBtnClicked; };
    ::System::Action* get_OnCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCloseBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnCloseBtnClicked"; using Fn = Fn_set_OnCloseBtnClicked; };
    ::System::Void set_OnCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCloseBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_OnGetCaptchaBtnClicked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnGetCaptchaBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1CB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_OnGetCaptchaBtnClicked"; using Fn = Fn_get_OnGetCaptchaBtnClicked; };
    ::Il2CppObject* get_OnGetCaptchaBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONGETCAPTCHABTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONGETCAPTCHABTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnGetCaptchaBtnClicked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_OnGetCaptchaBtnClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnGetCaptchaBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1CC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_OnGetCaptchaBtnClicked"; using Fn = Fn_set_OnGetCaptchaBtnClicked; };
    ::System::Void set_OnGetCaptchaBtnClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONGETCAPTCHABTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONGETCAPTCHABTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnGetCaptchaBtnClicked(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_OnShowUserAgreementClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnShowUserAgreementClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1CD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OnShowUserAgreementClicked"; using Fn = Fn_get_OnShowUserAgreementClicked; };
    ::System::Action* get_OnShowUserAgreementClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONSHOWUSERAGREEMENTCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONSHOWUSERAGREEMENTCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnShowUserAgreementClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OnShowUserAgreementClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnShowUserAgreementClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1CE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_OnShowUserAgreementClicked"; using Fn = Fn_set_OnShowUserAgreementClicked; };
    ::System::Void set_OnShowUserAgreementClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONSHOWUSERAGREEMENTCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONSHOWUSERAGREEMENTCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnShowUserAgreementClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_OnShowPrivacyProtocolClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnShowPrivacyProtocolClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1CF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OnShowPrivacyProtocolClicked"; using Fn = Fn_get_OnShowPrivacyProtocolClicked; };
    ::System::Action* get_OnShowPrivacyProtocolClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONSHOWPRIVACYPROTOCOLCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONSHOWPRIVACYPROTOCOLCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnShowPrivacyProtocolClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OnShowPrivacyProtocolClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnShowPrivacyProtocolClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1D00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OnShowPrivacyProtocolClicked"; using Fn = Fn_set_OnShowPrivacyProtocolClicked; };
    ::System::Void set_OnShowPrivacyProtocolClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONSHOWPRIVACYPROTOCOLCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONSHOWPRIVACYPROTOCOLCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnShowPrivacyProtocolClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_OnBindBtnClicked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBindBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1D10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_OnBindBtnClicked"; using Fn = Fn_get_OnBindBtnClicked; };
    ::Il2CppObject* get_OnBindBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONBINDBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONBINDBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnBindBtnClicked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_OnBindBtnClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnBindBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1D20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_OnBindBtnClicked"; using Fn = Fn_set_OnBindBtnClicked; };
    ::System::Void set_OnBindBtnClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONBINDBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONBINDBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnBindBtnClicked(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_OnQRRefreshBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnQRRefreshBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1D30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_OnQRRefreshBtnClicked"; using Fn = Fn_get_OnQRRefreshBtnClicked; };
    ::System::Action* get_OnQRRefreshBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONQRREFRESHBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_GET_ONQRREFRESHBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnQRRefreshBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_OnQRRefreshBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnQRRefreshBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD1D40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_OnQRRefreshBtnClicked"; using Fn = Fn_set_OnQRRefreshBtnClicked; };
    ::System::Void set_OnQRRefreshBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONQRREFRESHBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SET_ONQRREFRESHBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnQRRefreshBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_SetQRImage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetQRImage { static constexpr ::std::uintptr_t rva = 0x1DFD1D50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SetQRImage"; using Fn = Fn_SetQRImage; };
    ::System::Void SetQRImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SETQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SETQRIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetQRImage(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_InvalidateQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateQRCode { static constexpr ::std::uintptr_t rva = 0x1DFD1D70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "InvalidateQRCode"; using Fn = Fn_InvalidateQRCode; };
    ::System::Void InvalidateQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_INVALIDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_INVALIDATEQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InvalidateQRCode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_LoadingQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadingQRCode { static constexpr ::std::uintptr_t rva = 0x1DFD1D90u; static constexpr int slot = 22; static constexpr ::std::string_view name = "LoadingQRCode"; using Fn = Fn_LoadingQRCode; };
    ::System::Void LoadingQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_LOADINGQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_LOADINGQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LoadingQRCode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_StartBindResultQueryCoroutine = ::UnityEngine::Coroutine* (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartBindResultQueryCoroutine { static constexpr ::std::uintptr_t rva = 0x1DFD1E10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "StartBindResultQueryCoroutine"; using Fn = Fn_StartBindResultQueryCoroutine; };
    ::UnityEngine::Coroutine* StartBindResultQueryCoroutine(::System::Int32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STARTBINDRESULTQUERYCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Coroutine* (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STARTBINDRESULTQUERYCOROUTINE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Coroutine* CallVirtual_StartBindResultQueryCoroutine(::System::Int32 a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Coroutine*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_StopBindResultQueryCoroutine = ::System::Void (*)(void*, ::UnityEngine::Coroutine*, const ::MethodInfo*);
    struct Hook_StopBindResultQueryCoroutine { static constexpr ::std::uintptr_t rva = 0x1DFD1EA0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "StopBindResultQueryCoroutine"; using Fn = Fn_StopBindResultQueryCoroutine; };
    ::System::Void StopBindResultQueryCoroutine(::UnityEngine::Coroutine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STOPBINDRESULTQUERYCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Coroutine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STOPBINDRESULTQUERYCOROUTINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StopBindResultQueryCoroutine(::UnityEngine::Coroutine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_StartCaptchaCountdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCaptchaCountdown { static constexpr ::std::uintptr_t rva = 0x1DFD1EC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "StartCaptchaCountdown"; using Fn = Fn_StartCaptchaCountdown; };
    ::System::Void StartCaptchaCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartCaptchaCountdown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_StopCaptchaCountdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopCaptchaCountdown { static constexpr ::std::uintptr_t rva = 0x1DFD1EE0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "StopCaptchaCountdown"; using Fn = Fn_StopCaptchaCountdown; };
    ::System::Void StopCaptchaCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STOPCAPTCHACOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_STOPCAPTCHACOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StopCaptchaCountdown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_SetInputAccount = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetInputAccount { static constexpr ::std::uintptr_t rva = 0x1DFD1F00u; static constexpr int slot = 25; static constexpr ::std::string_view name = "SetInputAccount"; using Fn = Fn_SetInputAccount; };
    ::System::Void SetInputAccount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SETINPUTACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SETINPUTACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInputAccount(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_ClearInputAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInputAccount { static constexpr ::std::uintptr_t rva = 0x1DFD1F50u; static constexpr int slot = 26; static constexpr ::std::string_view name = "ClearInputAccount"; using Fn = Fn_ClearInputAccount; };
    ::System::Void ClearInputAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_CLEARINPUTACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_CLEARINPUTACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearInputAccount() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_ClearCaptchaCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DFD1F70u; static constexpr int slot = 27; static constexpr ::std::string_view name = "ClearCaptchaCode"; using Fn = Fn_ClearCaptchaCode; };
    ::System::Void ClearCaptchaCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearCaptchaCode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Show = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD1F90u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Show(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFD2080u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTBINDINGDIALOG_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountBindingDialog) == 0x48, "AccountBindingDialog size mismatch");
static_assert(offsetof(AccountBindingDialog, m_OnGetCaptchaBtnClicked_k_u_BackingField) == 0x10, "AccountBindingDialog.m_OnGetCaptchaBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountBindingDialog, m_OnShowUserAgreementClicked_k_u_BackingField) == 0x18, "AccountBindingDialog.m_OnShowUserAgreementClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountBindingDialog, m_OnBindBtnClicked_k_u_BackingField) == 0x20, "AccountBindingDialog.m_OnBindBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountBindingDialog, m_OnBackBtnClicked_k_u_BackingField) == 0x28, "AccountBindingDialog.m_OnBackBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountBindingDialog, m_OnShowPrivacyProtocolClicked_k_u_BackingField) == 0x30, "AccountBindingDialog.m_OnShowPrivacyProtocolClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountBindingDialog, m_OnCloseBtnClicked_k_u_BackingField) == 0x38, "AccountBindingDialog.m_OnCloseBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountBindingDialog, m_OnQRRefreshBtnClicked_k_u_BackingField) == 0x40, "AccountBindingDialog.m_OnQRRefreshBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
