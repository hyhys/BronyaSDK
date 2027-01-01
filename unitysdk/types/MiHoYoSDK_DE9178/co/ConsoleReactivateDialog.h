#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC38470)
#define MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC384B0)
#define MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DC37760)
#define MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DC150F0)
#define MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DC14100)
#define MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC37860)
#define MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DC383B0)
#define MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC38410)
#define MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC38440)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleReactivateDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9122u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnReactivateAccount = 0xC0u;
    static constexpr ::std::size_t kField_OnBack = 0xC8u;
    static constexpr ::std::size_t kField_Interactable = 0xD0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x3E0D0u;
    static constexpr ::std::uint32_t kStatic_IsAccountPlatform = 0xE6D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC38470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC384B0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DC37760u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DC150F0u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DC14100u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC37860u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DC383B0u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DC38410u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DC38440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleReactivateDialog_TypeDefinitionIndex = 9122u;
#pragma pack(push, 1)
class ConsoleReactivateDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::Console::ConsoleReactivateDialog__u_u_c_u_DisplayClass9_0;
    ::System::Action* OnReactivateAccount; // 0xC0
    ::System::Action* OnBack; // 0xC8
    ::System::Boolean Interactable; // 0xD0
    ::std::uint8_t _tail_pad_0xD1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::ConsoleReactivateDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::ConsoleReactivateDialog**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleReactivateDialog_TypeDefinitionIndex, 0x3E0D0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsAccountPlatform() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleReactivateDialog_TypeDefinitionIndex, 0xE6D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC38470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC384B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DC37760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DC150F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DC14100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    static ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC37860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DC383B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DC38410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DC38440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEREACTIVATEDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleReactivateDialog) == 0xD8, "ConsoleReactivateDialog size mismatch");
static_assert(offsetof(ConsoleReactivateDialog, OnReactivateAccount) == 0xC0, "ConsoleReactivateDialog.OnReactivateAccount offset mismatch");
static_assert(offsetof(ConsoleReactivateDialog, OnBack) == 0xC8, "ConsoleReactivateDialog.OnBack offset mismatch");
static_assert(offsetof(ConsoleReactivateDialog, Interactable) == 0xD0, "ConsoleReactivateDialog.Interactable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
