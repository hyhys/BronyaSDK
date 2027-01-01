#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/bi/BindingWelcome__DisplayStage.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_BINDINGWELCOME_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC6CB0)
#define MIHOYO_SDK_UI_BINDINGWELCOME_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFC5580)
#define MIHOYO_SDK_UI_BINDINGWELCOME_SHOWBINDMODESELECTION_OFFSET UNITYSDK_OFFSET(0x1DFC6160)
#define MIHOYO_SDK_UI_BINDINGWELCOME_SHOWNEWACCOUNTPROMPT_OFFSET UNITYSDK_OFFSET(0x1DFC6490)
#define MIHOYO_SDK_UI_BINDINGWELCOME_ONBINDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFC6A00)
#define MIHOYO_SDK_UI_BINDINGWELCOME_ONSKIPORCANCELBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFC6A80)
#define MIHOYO_SDK_UI_BINDINGWELCOME_BINDEXISTINGACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFC6A40)
#define MIHOYO_SDK_UI_BINDINGWELCOME_CREATEANDBINDNEWACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFC6AA0)
#define MIHOYO_SDK_UI_BINDINGWELCOME_CONFIRMCREATEANDBINDNEWACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFC6A60)
#define MIHOYO_SDK_UI_BINDINGWELCOME_CANCELCREATENEWACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFC6AB0)
#define MIHOYO_SDK_UI_BINDINGWELCOME_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DFC6AC0)
#define MIHOYO_SDK_UI_BINDINGWELCOME_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFC6AE0)
#define MIHOYO_SDK_UI_BINDINGWELCOME_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFC6C40)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct BindingWelcome_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8458u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_titleText = 0x58u;
    static constexpr ::std::size_t kField_contentText = 0x60u;
    static constexpr ::std::size_t kField_bindBtnText = 0x68u;
    static constexpr ::std::size_t kField_skipOrCancelBtnText = 0x70u;
    static constexpr ::std::size_t kField_userNickname = 0x78u;
    static constexpr ::std::size_t kField_closeBtn = 0x80u;
    static constexpr ::std::size_t kField_bindBtn = 0x88u;
    static constexpr ::std::size_t kField_skipOrCancelBtn = 0x90u;
    static constexpr ::std::size_t kField_userObj = 0x98u;
    static constexpr ::std::size_t kField_displayStage = 0xA0u;
    static constexpr ::std::size_t kField_OnBindExistingAccount = 0xA8u;
    static constexpr ::std::size_t kField_OnConfirmCreateAndBindNewAccount = 0xB0u;
    static constexpr ::std::size_t kField_OnCloseBtnClicked = 0xB8u;
    static constexpr ::std::size_t kField_GetUserNickName = 0xC0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x12950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC6CB0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFC5580u;
    static constexpr ::std::uintptr_t kRva_ShowBindModeSelection = 0x1DFC6160u;
    static constexpr ::std::uintptr_t kRva_ShowNewAccountPrompt = 0x1DFC6490u;
    static constexpr ::std::uintptr_t kRva_OnBindBtnClicked = 0x1DFC6A00u;
    static constexpr ::std::uintptr_t kRva_OnSkipOrCancelBtnClicked = 0x1DFC6A80u;
    static constexpr ::std::uintptr_t kRva_BindExistingAccount = 0x1DFC6A40u;
    static constexpr ::std::uintptr_t kRva_CreateAndBindNewAccount = 0x1DFC6AA0u;
    static constexpr ::std::uintptr_t kRva_ConfirmCreateAndBindNewAccount = 0x1DFC6A60u;
    static constexpr ::std::uintptr_t kRva_CancelCreateNewAccount = 0x1DFC6AB0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DFC6AC0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFC6AE0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFC6C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingWelcome_TypeDefinitionIndex = 8458u;
#pragma pack(push, 1)
class BindingWelcome : public ::MiHoYo::SDK::UIElement {
public:
    using DisplayStage = ::MiHoYo::SDK::UI::BindingWelcome__DisplayStage;
    using u_u_c = ::MiHoYo::SDK::UI::BindingWelcome__u_u_c;
    ::UnityEngine::UI::Text* titleText; // 0x58
    ::UnityEngine::UI::Text* contentText; // 0x60
    ::UnityEngine::UI::Text* bindBtnText; // 0x68
    ::UnityEngine::UI::Text* skipOrCancelBtnText; // 0x70
    ::UnityEngine::UI::Text* userNickname; // 0x78
    ::UnityEngine::UI::Button* closeBtn; // 0x80
    ::UnityEngine::UI::Button* bindBtn; // 0x88
    ::UnityEngine::UI::Button* skipOrCancelBtn; // 0x90
    ::UnityEngine::GameObject* userObj; // 0x98
    ::MiHoYo::SDK::UI::BindingWelcome__DisplayStage displayStage; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::System::Action* OnBindExistingAccount; // 0xA8
    ::System::Action* OnConfirmCreateAndBindNewAccount; // 0xB0
    ::System::Action* OnCloseBtnClicked; // 0xB8
    ::Il2CppObject* GetUserNickName; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::BindingWelcome** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::BindingWelcome**>(::Il2CppClass::GetStaticFieldFromIndex(BindingWelcome_TypeDefinitionIndex, 0x12950u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFC5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindModeSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBindModeSelection { static constexpr ::std::uintptr_t rva = 0x1DFC6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindModeSelection"; using Fn = Fn_ShowBindModeSelection; };
    ::System::Void ShowBindModeSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_SHOWBINDMODESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_SHOWBINDMODESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNewAccountPrompt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNewAccountPrompt { static constexpr ::std::uintptr_t rva = 0x1DFC6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNewAccountPrompt"; using Fn = Fn_ShowNewAccountPrompt; };
    ::System::Void ShowNewAccountPrompt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_SHOWNEWACCOUNTPROMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_SHOWNEWACCOUNTPROMPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBindBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBindBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFC6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindBtnClicked"; using Fn = Fn_OnBindBtnClicked; };
    ::System::Void OnBindBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_ONBINDBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_ONBINDBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSkipOrCancelBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkipOrCancelBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFC6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSkipOrCancelBtnClicked"; using Fn = Fn_OnSkipOrCancelBtnClicked; };
    ::System::Void OnSkipOrCancelBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_ONSKIPORCANCELBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_ONSKIPORCANCELBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindExistingAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindExistingAccount { static constexpr ::std::uintptr_t rva = 0x1DFC6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindExistingAccount"; using Fn = Fn_BindExistingAccount; };
    ::System::Void BindExistingAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_BINDEXISTINGACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_BINDEXISTINGACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAndBindNewAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAndBindNewAccount { static constexpr ::std::uintptr_t rva = 0x1DFC6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndBindNewAccount"; using Fn = Fn_CreateAndBindNewAccount; };
    ::System::Void CreateAndBindNewAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_CREATEANDBINDNEWACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_CREATEANDBINDNEWACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmCreateAndBindNewAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmCreateAndBindNewAccount { static constexpr ::std::uintptr_t rva = 0x1DFC6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmCreateAndBindNewAccount"; using Fn = Fn_ConfirmCreateAndBindNewAccount; };
    ::System::Void ConfirmCreateAndBindNewAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_CONFIRMCREATEANDBINDNEWACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_CONFIRMCREATEANDBINDNEWACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelCreateNewAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelCreateNewAccount { static constexpr ::std::uintptr_t rva = 0x1DFC6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelCreateNewAccount"; using Fn = Fn_CancelCreateNewAccount; };
    ::System::Void CancelCreateNewAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_CANCELCREATENEWACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_CANCELCREATENEWACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DFC6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFC6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFC6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGWELCOME_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGWELCOME_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingWelcome) == 0xC8, "BindingWelcome size mismatch");
static_assert(offsetof(BindingWelcome, titleText) == 0x58, "BindingWelcome.titleText offset mismatch");
static_assert(offsetof(BindingWelcome, contentText) == 0x60, "BindingWelcome.contentText offset mismatch");
static_assert(offsetof(BindingWelcome, bindBtnText) == 0x68, "BindingWelcome.bindBtnText offset mismatch");
static_assert(offsetof(BindingWelcome, skipOrCancelBtnText) == 0x70, "BindingWelcome.skipOrCancelBtnText offset mismatch");
static_assert(offsetof(BindingWelcome, userNickname) == 0x78, "BindingWelcome.userNickname offset mismatch");
static_assert(offsetof(BindingWelcome, closeBtn) == 0x80, "BindingWelcome.closeBtn offset mismatch");
static_assert(offsetof(BindingWelcome, bindBtn) == 0x88, "BindingWelcome.bindBtn offset mismatch");
static_assert(offsetof(BindingWelcome, skipOrCancelBtn) == 0x90, "BindingWelcome.skipOrCancelBtn offset mismatch");
static_assert(offsetof(BindingWelcome, userObj) == 0x98, "BindingWelcome.userObj offset mismatch");
static_assert(offsetof(BindingWelcome, displayStage) == 0xA0, "BindingWelcome.displayStage offset mismatch");
static_assert(offsetof(BindingWelcome, OnBindExistingAccount) == 0xA8, "BindingWelcome.OnBindExistingAccount offset mismatch");
static_assert(offsetof(BindingWelcome, OnConfirmCreateAndBindNewAccount) == 0xB0, "BindingWelcome.OnConfirmCreateAndBindNewAccount offset mismatch");
static_assert(offsetof(BindingWelcome, OnCloseBtnClicked) == 0xB8, "BindingWelcome.OnCloseBtnClicked offset mismatch");
static_assert(offsetof(BindingWelcome, GetUserNickName) == 0xC0, "BindingWelcome.GetUserNickName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
