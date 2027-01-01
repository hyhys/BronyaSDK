#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_LOGOUTCONFIRM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD323C0)
#define MIHOYO_SDK_WIN_LOGOUTCONFIRM_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD30D10)
#define MIHOYO_SDK_WIN_LOGOUTCONFIRM_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD31480)
#define MIHOYO_SDK_WIN_LOGOUTCONFIRM_CLICKCANCELBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD32160)
#define MIHOYO_SDK_WIN_LOGOUTCONFIRM_CLICKLOGOUTBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD32180)
#define MIHOYO_SDK_WIN_LOGOUTCONFIRM_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD321D0)
#define MIHOYO_SDK_WIN_LOGOUTCONFIRM_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD32330)
#define MIHOYO_SDK_WIN_LOGOUTCONFIRM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD323A0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LogoutConfirm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9428u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancelButton = 0x58u;
    static constexpr ::std::size_t kField_logoutButton = 0x60u;
    static constexpr ::std::size_t kField_clearToggle = 0x68u;
    static constexpr ::std::size_t kField_saveToggle = 0x70u;
    static constexpr ::std::size_t kField_toggleGroup = 0x78u;
    static constexpr ::std::size_t kField_OnCancelButtonClicked = 0x80u;
    static constexpr ::std::size_t kField_OnLogoutButtonClicked = 0x88u;
    static constexpr ::std::size_t kField_isSaved = 0x90u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x7730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD323C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD30D10u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DD31480u;
    static constexpr ::std::uintptr_t kRva_ClickCancelButton = 0x1DD32160u;
    static constexpr ::std::uintptr_t kRva_ClickLogoutButton = 0x1DD32180u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD321D0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD32330u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD323A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LogoutConfirm_TypeDefinitionIndex = 9428u;
#pragma pack(push, 1)
class LogoutConfirm : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::LogoutConfirm__u_u_c;
    ::UnityEngine::UI::Button* cancelButton; // 0x58
    ::UnityEngine::UI::Button* logoutButton; // 0x60
    ::UnityEngine::UI::Toggle* clearToggle; // 0x68
    ::UnityEngine::UI::Toggle* saveToggle; // 0x70
    ::UnityEngine::UI::ToggleGroup* toggleGroup; // 0x78
    ::System::Action* OnCancelButtonClicked; // 0x80
    ::Il2CppObject* OnLogoutButtonClicked; // 0x88
    ::System::Boolean isSaved; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::LogoutConfirm** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::LogoutConfirm**>(::Il2CppClass::GetStaticFieldFromIndex(LogoutConfirm_TypeDefinitionIndex, 0x7730u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD323C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGOUTCONFIRM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGOUTCONFIRM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD30D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGOUTCONFIRM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGOUTCONFIRM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DD31480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGOUTCONFIRM_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGOUTCONFIRM_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickCancelButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickCancelButton { static constexpr ::std::uintptr_t rva = 0x1DD32160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickCancelButton"; using Fn = Fn_ClickCancelButton; };
    ::System::Void ClickCancelButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGOUTCONFIRM_CLICKCANCELBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGOUTCONFIRM_CLICKCANCELBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickLogoutButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickLogoutButton { static constexpr ::std::uintptr_t rva = 0x1DD32180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickLogoutButton"; using Fn = Fn_ClickLogoutButton; };
    ::System::Void ClickLogoutButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGOUTCONFIRM_CLICKLOGOUTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGOUTCONFIRM_CLICKLOGOUTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD321D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGOUTCONFIRM_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGOUTCONFIRM_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD32330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGOUTCONFIRM_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGOUTCONFIRM_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD323A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGOUTCONFIRM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGOUTCONFIRM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LogoutConfirm) == 0x98, "LogoutConfirm size mismatch");
static_assert(offsetof(LogoutConfirm, cancelButton) == 0x58, "LogoutConfirm.cancelButton offset mismatch");
static_assert(offsetof(LogoutConfirm, logoutButton) == 0x60, "LogoutConfirm.logoutButton offset mismatch");
static_assert(offsetof(LogoutConfirm, clearToggle) == 0x68, "LogoutConfirm.clearToggle offset mismatch");
static_assert(offsetof(LogoutConfirm, saveToggle) == 0x70, "LogoutConfirm.saveToggle offset mismatch");
static_assert(offsetof(LogoutConfirm, toggleGroup) == 0x78, "LogoutConfirm.toggleGroup offset mismatch");
static_assert(offsetof(LogoutConfirm, OnCancelButtonClicked) == 0x80, "LogoutConfirm.OnCancelButtonClicked offset mismatch");
static_assert(offsetof(LogoutConfirm, OnLogoutButtonClicked) == 0x88, "LogoutConfirm.OnLogoutButtonClicked offset mismatch");
static_assert(offsetof(LogoutConfirm, isSaved) == 0x90, "LogoutConfirm.isSaved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
