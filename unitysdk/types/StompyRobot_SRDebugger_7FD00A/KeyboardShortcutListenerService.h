#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EF0A00)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EEF520)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_TOGGLETAB_OFFSET UNITYSDK_OFFSET(0x20EEF660)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_EXECUTESHORTCUT_OFFSET UNITYSDK_OFFSET(0x20EEF950)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_UPDATE_OFFSET UNITYSDK_OFFSET(0x20EF05D0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_UPDATELEGACYINPUTSYSTEM_OFFSET UNITYSDK_OFFSET(0x20EF05E0)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct KeyboardShortcutListenerService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39668u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__shortcuts = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EF0A00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EEF520u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_ToggleTab = 0x20EEF660u;
    static constexpr ::std::uintptr_t kRva_ExecuteShortcut = 0x20EEF950u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20EF05D0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_UpdateLegacyInputSystem = 0x20EF05E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyboardShortcutListenerService_TypeDefinitionIndex = 39668u;
#pragma pack(push, 1)
class KeyboardShortcutListenerService : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x38];
    ::Il2CppList<::SRDebugger::Settings__KeyboardShortcut*>* _shortcuts; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EF0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EEF520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ToggleTab = ::System::Void (*)(void*, ::SRDebugger::DefaultTabs, const ::MethodInfo*);
    struct Hook_ToggleTab { static constexpr ::std::uintptr_t rva = 0x20EEF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleTab"; using Fn = Fn_ToggleTab; };
    ::System::Void ToggleTab(::SRDebugger::DefaultTabs a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_TOGGLETAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::DefaultTabs, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_TOGGLETAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecuteShortcut = ::System::Void (*)(void*, ::SRDebugger::Settings__KeyboardShortcut*, const ::MethodInfo*);
    struct Hook_ExecuteShortcut { static constexpr ::std::uintptr_t rva = 0x20EEF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteShortcut"; using Fn = Fn_ExecuteShortcut; };
    ::System::Void ExecuteShortcut(::SRDebugger::Settings__KeyboardShortcut* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_EXECUTESHORTCUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Settings__KeyboardShortcut*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_EXECUTESHORTCUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20EF05D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateLegacyInputSystem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLegacyInputSystem { static constexpr ::std::uintptr_t rva = 0x20EF05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLegacyInputSystem"; using Fn = Fn_UpdateLegacyInputSystem; };
    ::System::Void UpdateLegacyInputSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_UPDATELEGACYINPUTSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_KEYBOARDSHORTCUTLISTENERSERVICE_UPDATELEGACYINPUTSYSTEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyboardShortcutListenerService) == 0x50, "KeyboardShortcutListenerService size mismatch");
static_assert(offsetof(KeyboardShortcutListenerService, _shortcuts) == 0x48, "KeyboardShortcutListenerService._shortcuts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
