#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC33560)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DC308A0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DC309C0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DC30A30)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC30A60)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DC334E0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC33500)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC33530)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleAccountInfoDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9114u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnContinueToBind = 0xC0u;
    static constexpr ::std::size_t kField_OnSwitchHoYoAccount = 0xC8u;
    static constexpr ::std::size_t kField_Interactable = 0xD0u;
    static constexpr ::std::size_t kField_ConsoleAccountName = 0xD8u;
    static constexpr ::std::size_t kField_HoYoAccountName = 0xE0u;
    static constexpr ::std::size_t kField_CurrentServerInfo = 0xE8u;
    static constexpr ::std::size_t kField_OtherServerInfo = 0xF0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x40C20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC33560u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DC308A0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DC309C0u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DC30A30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC30A60u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DC334E0u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DC33500u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DC33530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleAccountInfoDialog_TypeDefinitionIndex = 9114u;
#pragma pack(push, 1)
class ConsoleAccountInfoDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using u_u_c_u_DisplayClass27_0 = ::MiHoYo::SDK::Console::ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0;
    ::System::Action* OnContinueToBind; // 0xC0
    ::System::Action* OnSwitchHoYoAccount; // 0xC8
    ::System::Boolean Interactable; // 0xD0
    ::std::uint8_t _pad_0xD1[0x7];
    ::System::String* ConsoleAccountName; // 0xD8
    ::System::String* HoYoAccountName; // 0xE0
    ::MiHoYo::SDK::Console::UserGameServerInfo* CurrentServerInfo; // 0xE8
    ::MiHoYo::SDK::Console::UserGameServerInfo* OtherServerInfo; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::ConsoleAccountInfoDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::ConsoleAccountInfoDialog**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleAccountInfoDialog_TypeDefinitionIndex, 0x40C20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC33560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::Console::UserGameServerInfo*>*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DC308A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppList<::MiHoYo::SDK::Console::UserGameServerInfo*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::Console::UserGameServerInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DC309C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DC30A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    static ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC30A60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DC334E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DC33500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DC33530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleAccountInfoDialog) == 0xF8, "ConsoleAccountInfoDialog size mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog, OnContinueToBind) == 0xC0, "ConsoleAccountInfoDialog.OnContinueToBind offset mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog, OnSwitchHoYoAccount) == 0xC8, "ConsoleAccountInfoDialog.OnSwitchHoYoAccount offset mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog, Interactable) == 0xD0, "ConsoleAccountInfoDialog.Interactable offset mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog, ConsoleAccountName) == 0xD8, "ConsoleAccountInfoDialog.ConsoleAccountName offset mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog, HoYoAccountName) == 0xE0, "ConsoleAccountInfoDialog.HoYoAccountName offset mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog, CurrentServerInfo) == 0xE8, "ConsoleAccountInfoDialog.CurrentServerInfo offset mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog, OtherServerInfo) == 0xF0, "ConsoleAccountInfoDialog.OtherServerInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
