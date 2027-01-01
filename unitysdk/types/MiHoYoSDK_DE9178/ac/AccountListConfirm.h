#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD74F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFD6000)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DFD6D90)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD72B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_CONFIRM_OFFSET UNITYSDK_OFFSET(0x1DFD7410)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_CANCEL_OFFSET UNITYSDK_OFFSET(0x1DFD7460)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFD7480)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct AccountListConfirm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8506u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_title = 0x58u;
    static constexpr ::std::size_t kField_saveAccountHintTitle = 0x60u;
    static constexpr ::std::size_t kField_saveAccountHintContent = 0x68u;
    static constexpr ::std::size_t kField_deleteAccountHintTitle = 0x70u;
    static constexpr ::std::size_t kField_deleteAccountHintContent = 0x78u;
    static constexpr ::std::size_t kField_saveAccountToggle = 0x80u;
    static constexpr ::std::size_t kField_deleteAccountToggle = 0x88u;
    static constexpr ::std::size_t kField_cancelButton = 0x90u;
    static constexpr ::std::size_t kField_cancelButtonText = 0x98u;
    static constexpr ::std::size_t kField_confirmButton = 0xA0u;
    static constexpr ::std::size_t kField_confirmButtonText = 0xA8u;
    static constexpr ::std::size_t kField_OnCancel = 0xB0u;
    static constexpr ::std::size_t kField_OnConfirm = 0xB8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x136A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD74F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFD6000u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DFD6D90u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD72B0u;
    static constexpr ::std::uintptr_t kRva_Confirm = 0x1DFD7410u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0x1DFD7460u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFD7480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountListConfirm_TypeDefinitionIndex = 8506u;
#pragma pack(push, 1)
class AccountListConfirm : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::UI::Internal::OS::AccountListConfirm__u_u_c;
    ::UnityEngine::UI::Text* title; // 0x58
    ::UnityEngine::UI::Text* saveAccountHintTitle; // 0x60
    ::UnityEngine::UI::Text* saveAccountHintContent; // 0x68
    ::UnityEngine::UI::Text* deleteAccountHintTitle; // 0x70
    ::UnityEngine::UI::Text* deleteAccountHintContent; // 0x78
    ::UnityEngine::UI::Toggle* saveAccountToggle; // 0x80
    ::UnityEngine::UI::Toggle* deleteAccountToggle; // 0x88
    ::UnityEngine::UI::Button* cancelButton; // 0x90
    ::UnityEngine::UI::Text* cancelButtonText; // 0x98
    ::UnityEngine::UI::Button* confirmButton; // 0xA0
    ::UnityEngine::UI::Text* confirmButtonText; // 0xA8
    ::System::Action* OnCancel; // 0xB0
    ::Il2CppObject* OnConfirm; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::Internal::OS::AccountListConfirm** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::Internal::OS::AccountListConfirm**>(::Il2CppClass::GetStaticFieldFromIndex(AccountListConfirm_TypeDefinitionIndex, 0x136A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFD6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DFD6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Confirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Confirm { static constexpr ::std::uintptr_t rva = 0x1DFD7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Confirm"; using Fn = Fn_Confirm; };
    ::System::Void Confirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_CONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_CONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0x1DFD7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFD7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTCONFIRM_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountListConfirm) == 0xC0, "AccountListConfirm size mismatch");
static_assert(offsetof(AccountListConfirm, title) == 0x58, "AccountListConfirm.title offset mismatch");
static_assert(offsetof(AccountListConfirm, saveAccountHintTitle) == 0x60, "AccountListConfirm.saveAccountHintTitle offset mismatch");
static_assert(offsetof(AccountListConfirm, saveAccountHintContent) == 0x68, "AccountListConfirm.saveAccountHintContent offset mismatch");
static_assert(offsetof(AccountListConfirm, deleteAccountHintTitle) == 0x70, "AccountListConfirm.deleteAccountHintTitle offset mismatch");
static_assert(offsetof(AccountListConfirm, deleteAccountHintContent) == 0x78, "AccountListConfirm.deleteAccountHintContent offset mismatch");
static_assert(offsetof(AccountListConfirm, saveAccountToggle) == 0x80, "AccountListConfirm.saveAccountToggle offset mismatch");
static_assert(offsetof(AccountListConfirm, deleteAccountToggle) == 0x88, "AccountListConfirm.deleteAccountToggle offset mismatch");
static_assert(offsetof(AccountListConfirm, cancelButton) == 0x90, "AccountListConfirm.cancelButton offset mismatch");
static_assert(offsetof(AccountListConfirm, cancelButtonText) == 0x98, "AccountListConfirm.cancelButtonText offset mismatch");
static_assert(offsetof(AccountListConfirm, confirmButton) == 0xA0, "AccountListConfirm.confirmButton offset mismatch");
static_assert(offsetof(AccountListConfirm, confirmButtonText) == 0xA8, "AccountListConfirm.confirmButtonText offset mismatch");
static_assert(offsetof(AccountListConfirm, OnCancel) == 0xB0, "AccountListConfirm.OnCancel offset mismatch");
static_assert(offsetof(AccountListConfirm, OnConfirm) == 0xB8, "AccountListConfirm.OnConfirm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
