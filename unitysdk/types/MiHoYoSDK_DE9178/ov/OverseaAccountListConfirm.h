#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD54EB0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD539C0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD54750)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD54C70)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_CONFIRM_OFFSET UNITYSDK_OFFSET(0x1DD54DD0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_CANCEL_OFFSET UNITYSDK_OFFSET(0x1DD54E20)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD54E40)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaAccountListConfirm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9430u;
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
    static constexpr ::std::uint32_t kStatic_Instance = 0x20120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD54EB0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD539C0u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DD54750u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD54C70u;
    static constexpr ::std::uintptr_t kRva_Confirm = 0x1DD54DD0u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0x1DD54E20u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD54E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaAccountListConfirm_TypeDefinitionIndex = 9430u;
#pragma pack(push, 1)
class OverseaAccountListConfirm : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::OverseaAccountListConfirm__u_u_c;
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
    [[nodiscard]] static ::MiHoYo::SDK::Win::OverseaAccountListConfirm** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OverseaAccountListConfirm**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaAccountListConfirm_TypeDefinitionIndex, 0x20120u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD54EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD539C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DD54750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD54C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Confirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Confirm { static constexpr ::std::uintptr_t rva = 0x1DD54DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Confirm"; using Fn = Fn_Confirm; };
    ::System::Void Confirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_CONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_CONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0x1DD54E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD54E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLISTCONFIRM_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaAccountListConfirm) == 0xC0, "OverseaAccountListConfirm size mismatch");
static_assert(offsetof(OverseaAccountListConfirm, title) == 0x58, "OverseaAccountListConfirm.title offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, saveAccountHintTitle) == 0x60, "OverseaAccountListConfirm.saveAccountHintTitle offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, saveAccountHintContent) == 0x68, "OverseaAccountListConfirm.saveAccountHintContent offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, deleteAccountHintTitle) == 0x70, "OverseaAccountListConfirm.deleteAccountHintTitle offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, deleteAccountHintContent) == 0x78, "OverseaAccountListConfirm.deleteAccountHintContent offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, saveAccountToggle) == 0x80, "OverseaAccountListConfirm.saveAccountToggle offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, deleteAccountToggle) == 0x88, "OverseaAccountListConfirm.deleteAccountToggle offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, cancelButton) == 0x90, "OverseaAccountListConfirm.cancelButton offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, cancelButtonText) == 0x98, "OverseaAccountListConfirm.cancelButtonText offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, confirmButton) == 0xA0, "OverseaAccountListConfirm.confirmButton offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, confirmButtonText) == 0xA8, "OverseaAccountListConfirm.confirmButtonText offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, OnCancel) == 0xB0, "OverseaAccountListConfirm.OnCancel offset mismatch");
static_assert(offsetof(OverseaAccountListConfirm, OnConfirm) == 0xB8, "OverseaAccountListConfirm.OnConfirm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
