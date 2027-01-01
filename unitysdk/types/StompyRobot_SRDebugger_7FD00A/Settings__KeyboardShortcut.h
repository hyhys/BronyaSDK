#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/Settings__ShortcutActions.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/KeyCode.h"

#define SRDEBUGGER_SETTINGS_KEYBOARDSHORTCUT_CTOR_OFFSET UNITYSDK_OFFSET(0x20EFE040)

namespace SRDebugger {
namespace offsets {
struct Settings__KeyboardShortcut_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39566u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Action = 0x10u;
    static constexpr ::std::size_t kField_Alt = 0x14u;
    static constexpr ::std::size_t kField_Control = 0x15u;
    static constexpr ::std::size_t kField_Key = 0x18u;
    static constexpr ::std::size_t kField_Shift = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EFE040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Settings__KeyboardShortcut_TypeDefinitionIndex = 39566u;
#pragma pack(push, 1)
class Settings__KeyboardShortcut : public ::Il2CppObject {
public:
    ::SRDebugger::Settings__ShortcutActions Action; // 0x10
    ::System::Boolean Alt; // 0x14
    ::System::Boolean Control; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::UnityEngine::KeyCode Key; // 0x18
    ::System::Boolean Shift; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EFE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_KEYBOARDSHORTCUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_KEYBOARDSHORTCUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Settings__KeyboardShortcut) == 0x20, "Settings__KeyboardShortcut size mismatch");
static_assert(offsetof(Settings__KeyboardShortcut, Action) == 0x10, "Settings__KeyboardShortcut.Action offset mismatch");
static_assert(offsetof(Settings__KeyboardShortcut, Alt) == 0x14, "Settings__KeyboardShortcut.Alt offset mismatch");
static_assert(offsetof(Settings__KeyboardShortcut, Control) == 0x15, "Settings__KeyboardShortcut.Control offset mismatch");
static_assert(offsetof(Settings__KeyboardShortcut, Key) == 0x18, "Settings__KeyboardShortcut.Key offset mismatch");
static_assert(offsetof(Settings__KeyboardShortcut, Shift) == 0x1C, "Settings__KeyboardShortcut.Shift offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
