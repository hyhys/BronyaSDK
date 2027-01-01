#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ps/PSDialogBase.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ps/PSWelcomeDialog__DisplayStage.h"

#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF40150)
#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF25750)
#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF26660)
#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF3EB70)
#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DF3FAE0)
#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DF3FB10)
#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_SHOWBINDMODESELECTION_OFFSET UNITYSDK_OFFSET(0x1DF3F700)
#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_SHOWNEWACCOUNTPROMPT_OFFSET UNITYSDK_OFFSET(0x1DF3FB30)
#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_BINDEXISTINGACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF400C0)
#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_CREATEANDBINDNEWACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF400E0)
#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF400F0)
#define MIHOYO_SDK_PS_PSWELCOMEDIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF40120)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSWelcomeDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9059u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_titleText = 0xB0u;
    static constexpr ::std::size_t kField_contentText = 0xB8u;
    static constexpr ::std::size_t kField_bindExistingAccountButtonText = 0xC0u;
    static constexpr ::std::size_t kField_createNewAccountButtonText = 0xC8u;
    static constexpr ::std::size_t kField_bindExistingAccountBtnObj = 0xD0u;
    static constexpr ::std::size_t kField_createNewAccountBtnObj = 0xD8u;
    static constexpr ::std::size_t kField_OnBindExisitingAccount = 0xE0u;
    static constexpr ::std::size_t kField_OnCreateAndBindNewAccount = 0xE8u;
    static constexpr ::std::size_t kField_OnCancelBinding = 0xF0u;
    static constexpr ::std::size_t kField_displayStage = 0xF8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x9510u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF40150u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF25750u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF26660u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF3EB70u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DF3FAE0u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DF3FB10u;
    static constexpr ::std::uintptr_t kRva_ShowBindModeSelection = 0x1DF3F700u;
    static constexpr ::std::uintptr_t kRva_ShowNewAccountPrompt = 0x1DF3FB30u;
    static constexpr ::std::uintptr_t kRva_BindExistingAccount = 0x1DF400C0u;
    static constexpr ::std::uintptr_t kRva_CreateAndBindNewAccount = 0x1DF400E0u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DF400F0u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DF40120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSWelcomeDialog_TypeDefinitionIndex = 9059u;
#pragma pack(push, 1)
class PSWelcomeDialog : public ::MiHoYo::SDK::PS::PSDialogBase {
public:
    using DisplayStage = ::MiHoYo::SDK::PS::PSWelcomeDialog__DisplayStage;
    using u_u_c = ::MiHoYo::SDK::PS::PSWelcomeDialog__u_u_c;
    ::UnityEngine::UI::Text* titleText; // 0xB0
    ::UnityEngine::UI::Text* contentText; // 0xB8
    ::UnityEngine::UI::Text* bindExistingAccountButtonText; // 0xC0
    ::UnityEngine::UI::Text* createNewAccountButtonText; // 0xC8
    ::UnityEngine::GameObject* bindExistingAccountBtnObj; // 0xD0
    ::UnityEngine::GameObject* createNewAccountBtnObj; // 0xD8
    ::System::Action* OnBindExisitingAccount; // 0xE0
    ::System::Action* OnCreateAndBindNewAccount; // 0xE8
    ::System::Action* OnCancelBinding; // 0xF0
    ::MiHoYo::SDK::PS::PSWelcomeDialog__DisplayStage displayStage; // 0xF8
    ::std::uint8_t _tail_pad_0xFC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::PSWelcomeDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::PSWelcomeDialog**>(::Il2CppClass::GetStaticFieldFromIndex(PSWelcomeDialog_TypeDefinitionIndex, 0x9510u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF40150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF25750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF26660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF3EB70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DF3FAE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DF3FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindModeSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBindModeSelection { static constexpr ::std::uintptr_t rva = 0x1DF3F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindModeSelection"; using Fn = Fn_ShowBindModeSelection; };
    ::System::Void ShowBindModeSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_SHOWBINDMODESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_SHOWBINDMODESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNewAccountPrompt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNewAccountPrompt { static constexpr ::std::uintptr_t rva = 0x1DF3FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNewAccountPrompt"; using Fn = Fn_ShowNewAccountPrompt; };
    ::System::Void ShowNewAccountPrompt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_SHOWNEWACCOUNTPROMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_SHOWNEWACCOUNTPROMPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindExistingAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindExistingAccount { static constexpr ::std::uintptr_t rva = 0x1DF400C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindExistingAccount"; using Fn = Fn_BindExistingAccount; };
    ::System::Void BindExistingAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_BINDEXISTINGACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_BINDEXISTINGACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAndBindNewAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAndBindNewAccount { static constexpr ::std::uintptr_t rva = 0x1DF400E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndBindNewAccount"; using Fn = Fn_CreateAndBindNewAccount; };
    ::System::Void CreateAndBindNewAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_CREATEANDBINDNEWACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_CREATEANDBINDNEWACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DF400F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DF40120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSWELCOMEDIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSWELCOMEDIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSWelcomeDialog) == 0x100, "PSWelcomeDialog size mismatch");
static_assert(offsetof(PSWelcomeDialog, titleText) == 0xB0, "PSWelcomeDialog.titleText offset mismatch");
static_assert(offsetof(PSWelcomeDialog, contentText) == 0xB8, "PSWelcomeDialog.contentText offset mismatch");
static_assert(offsetof(PSWelcomeDialog, bindExistingAccountButtonText) == 0xC0, "PSWelcomeDialog.bindExistingAccountButtonText offset mismatch");
static_assert(offsetof(PSWelcomeDialog, createNewAccountButtonText) == 0xC8, "PSWelcomeDialog.createNewAccountButtonText offset mismatch");
static_assert(offsetof(PSWelcomeDialog, bindExistingAccountBtnObj) == 0xD0, "PSWelcomeDialog.bindExistingAccountBtnObj offset mismatch");
static_assert(offsetof(PSWelcomeDialog, createNewAccountBtnObj) == 0xD8, "PSWelcomeDialog.createNewAccountBtnObj offset mismatch");
static_assert(offsetof(PSWelcomeDialog, OnBindExisitingAccount) == 0xE0, "PSWelcomeDialog.OnBindExisitingAccount offset mismatch");
static_assert(offsetof(PSWelcomeDialog, OnCreateAndBindNewAccount) == 0xE8, "PSWelcomeDialog.OnCreateAndBindNewAccount offset mismatch");
static_assert(offsetof(PSWelcomeDialog, OnCancelBinding) == 0xF0, "PSWelcomeDialog.OnCancelBinding offset mismatch");
static_assert(offsetof(PSWelcomeDialog, displayStage) == 0xF8, "PSWelcomeDialog.displayStage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
