#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ha/HandheldWelcomeDialog__DisplayStage.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEC3460)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DEC1830)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DEC1990)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DEC1A00)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DEC2BB0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DEC2BE0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_SHOWBINDMODESELECTION_OFFSET UNITYSDK_OFFSET(0x1DEC2780)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_SHOWNEWACCOUNTPROMPT_OFFSET UNITYSDK_OFFSET(0x1DEC2C00)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_BINDEXISTINGACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DEC3390)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CREATEANDBINDNEWACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DEC33B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEC33C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEC3430)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldWelcomeDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8937u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_titleText = 0xC0u;
    static constexpr ::std::size_t kField_contentText = 0xC8u;
    static constexpr ::std::size_t kField_bindExistingAccountButtonText = 0xD0u;
    static constexpr ::std::size_t kField_createNewAccountButtonText = 0xD8u;
    static constexpr ::std::size_t kField_consoleAccountUserName = 0xE0u;
    static constexpr ::std::size_t kField_bindExistingAccountBtnObj = 0xE8u;
    static constexpr ::std::size_t kField_createNewAccountBtnObj = 0xF0u;
    static constexpr ::std::size_t kField_consoleUserObj = 0xF8u;
    static constexpr ::std::size_t kField_bindExistingAccountButton = 0x100u;
    static constexpr ::std::size_t kField_createNewAccountButton = 0x108u;
    static constexpr ::std::size_t kField_OnBindExisitingAccount = 0x110u;
    static constexpr ::std::size_t kField_OnCreateAndBindNewAccount = 0x118u;
    static constexpr ::std::size_t kField_OnCancelBinding = 0x120u;
    static constexpr ::std::size_t kField_SDKReportType = 0x128u;
    static constexpr ::std::size_t kField_displayStage = 0x12Cu;
    static constexpr ::std::uint32_t kStatic_Instance = 0x50750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEC3460u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DEC1830u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DEC1990u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DEC1A00u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DEC2BB0u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DEC2BE0u;
    static constexpr ::std::uintptr_t kRva_ShowBindModeSelection = 0x1DEC2780u;
    static constexpr ::std::uintptr_t kRva_ShowNewAccountPrompt = 0x1DEC2C00u;
    static constexpr ::std::uintptr_t kRva_BindExistingAccount = 0x1DEC3390u;
    static constexpr ::std::uintptr_t kRva_CreateAndBindNewAccount = 0x1DEC33B0u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DEC33C0u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DEC3430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldWelcomeDialog_TypeDefinitionIndex = 8937u;
#pragma pack(push, 1)
class HandheldWelcomeDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using DisplayStage = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldWelcomeDialog__DisplayStage;
    using u_u_c = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldWelcomeDialog__u_u_c;
    ::UnityEngine::UI::Text* titleText; // 0xC0
    ::UnityEngine::UI::Text* contentText; // 0xC8
    ::UnityEngine::UI::Text* bindExistingAccountButtonText; // 0xD0
    ::UnityEngine::UI::Text* createNewAccountButtonText; // 0xD8
    ::UnityEngine::UI::Text* consoleAccountUserName; // 0xE0
    ::UnityEngine::GameObject* bindExistingAccountBtnObj; // 0xE8
    ::UnityEngine::GameObject* createNewAccountBtnObj; // 0xF0
    ::UnityEngine::GameObject* consoleUserObj; // 0xF8
    ::UnityEngine::UI::Button* bindExistingAccountButton; // 0x100
    ::UnityEngine::UI::Button* createNewAccountButton; // 0x108
    ::System::Action* OnBindExisitingAccount; // 0x110
    ::System::Action* OnCreateAndBindNewAccount; // 0x118
    ::System::Action* OnCancelBinding; // 0x120
    ::MiHoYo::SDK::ReportType SDKReportType; // 0x128
    ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldWelcomeDialog__DisplayStage displayStage; // 0x12C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldWelcomeDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldWelcomeDialog**>(::Il2CppClass::GetStaticFieldFromIndex(HandheldWelcomeDialog_TypeDefinitionIndex, 0x50750u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEC3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DEC1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DEC1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DEC1A00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DEC2BB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DEC2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindModeSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBindModeSelection { static constexpr ::std::uintptr_t rva = 0x1DEC2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindModeSelection"; using Fn = Fn_ShowBindModeSelection; };
    ::System::Void ShowBindModeSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_SHOWBINDMODESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_SHOWBINDMODESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNewAccountPrompt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNewAccountPrompt { static constexpr ::std::uintptr_t rva = 0x1DEC2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNewAccountPrompt"; using Fn = Fn_ShowNewAccountPrompt; };
    ::System::Void ShowNewAccountPrompt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_SHOWNEWACCOUNTPROMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_SHOWNEWACCOUNTPROMPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindExistingAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindExistingAccount { static constexpr ::std::uintptr_t rva = 0x1DEC3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindExistingAccount"; using Fn = Fn_BindExistingAccount; };
    ::System::Void BindExistingAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_BINDEXISTINGACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_BINDEXISTINGACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAndBindNewAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAndBindNewAccount { static constexpr ::std::uintptr_t rva = 0x1DEC33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndBindNewAccount"; using Fn = Fn_CreateAndBindNewAccount; };
    ::System::Void CreateAndBindNewAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CREATEANDBINDNEWACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CREATEANDBINDNEWACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DEC33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DEC3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDWELCOMEDIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldWelcomeDialog) == 0x130, "HandheldWelcomeDialog size mismatch");
static_assert(offsetof(HandheldWelcomeDialog, titleText) == 0xC0, "HandheldWelcomeDialog.titleText offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, contentText) == 0xC8, "HandheldWelcomeDialog.contentText offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, bindExistingAccountButtonText) == 0xD0, "HandheldWelcomeDialog.bindExistingAccountButtonText offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, createNewAccountButtonText) == 0xD8, "HandheldWelcomeDialog.createNewAccountButtonText offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, consoleAccountUserName) == 0xE0, "HandheldWelcomeDialog.consoleAccountUserName offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, bindExistingAccountBtnObj) == 0xE8, "HandheldWelcomeDialog.bindExistingAccountBtnObj offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, createNewAccountBtnObj) == 0xF0, "HandheldWelcomeDialog.createNewAccountBtnObj offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, consoleUserObj) == 0xF8, "HandheldWelcomeDialog.consoleUserObj offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, bindExistingAccountButton) == 0x100, "HandheldWelcomeDialog.bindExistingAccountButton offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, createNewAccountButton) == 0x108, "HandheldWelcomeDialog.createNewAccountButton offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, OnBindExisitingAccount) == 0x110, "HandheldWelcomeDialog.OnBindExisitingAccount offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, OnCreateAndBindNewAccount) == 0x118, "HandheldWelcomeDialog.OnCreateAndBindNewAccount offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, OnCancelBinding) == 0x120, "HandheldWelcomeDialog.OnCancelBinding offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, SDKReportType) == 0x128, "HandheldWelcomeDialog.SDKReportType offset mismatch");
static_assert(offsetof(HandheldWelcomeDialog, displayStage) == 0x12C, "HandheldWelcomeDialog.displayStage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
