#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/ConsoleAlignment.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x20EEE910)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x20EEE970)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x20EEE980)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_GET_ISEXPANDED_OFFSET UNITYSDK_OFFSET(0x20EEEEB0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_SET_ISEXPANDED_OFFSET UNITYSDK_OFFSET(0x20EEEEC0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_GET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x20EEF030)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_SET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x20EEF040)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_LOAD_OFFSET UNITYSDK_OFFSET(0x20EEEA10)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_CHECKTRIGGER_OFFSET UNITYSDK_OFFSET(0x20EEEC90)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct DockConsoleServiceImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39667u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__consoleRoot = 0x10u;
    static constexpr ::std::size_t kField__alignment = 0x18u;
    static constexpr ::std::size_t kField__didSuspendTrigger = 0x1Cu;
    static constexpr ::std::size_t kField__isVisible = 0x1Du;
    static constexpr ::std::size_t kField__isExpanded = 0x1Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EEE910u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x20EEE970u;
    static constexpr int kSlot_get_IsVisible = 4;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0x20EEE980u;
    static constexpr int kSlot_set_IsVisible = 5;
    static constexpr ::std::uintptr_t kRva_get_IsExpanded = 0x20EEEEB0u;
    static constexpr int kSlot_get_IsExpanded = 6;
    static constexpr ::std::uintptr_t kRva_set_IsExpanded = 0x20EEEEC0u;
    static constexpr int kSlot_set_IsExpanded = 7;
    static constexpr ::std::uintptr_t kRva_get_Alignment = 0x20EEF030u;
    static constexpr int kSlot_get_Alignment = 8;
    static constexpr ::std::uintptr_t kRva_set_Alignment = 0x20EEF040u;
    static constexpr int kSlot_set_Alignment = 9;
    static constexpr ::std::uintptr_t kRva_Load = 0x20EEEA10u;
    static constexpr ::std::uintptr_t kRva_CheckTrigger = 0x20EEEC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DockConsoleServiceImpl_TypeDefinitionIndex = 39667u;
#pragma pack(push, 1)
class DockConsoleServiceImpl : public ::Il2CppObject {
public:
    ::SRDebugger::UI::Other::DockConsoleController* _consoleRoot; // 0x10
    ::SRDebugger::ConsoleAlignment _alignment; // 0x18
    ::System::Boolean _didSuspendTrigger; // 0x1C
    ::System::Boolean _isVisible; // 0x1D
    ::System::Boolean _isExpanded; // 0x1E
    ::std::uint8_t _tail_pad_0x1F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EEE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x20EEE970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0x20EEE980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsVisible(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_IsExpanded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpanded { static constexpr ::std::uintptr_t rva = 0x20EEEEB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsExpanded"; using Fn = Fn_get_IsExpanded; };
    ::System::Boolean get_IsExpanded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_GET_ISEXPANDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_GET_ISEXPANDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsExpanded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsExpanded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExpanded { static constexpr ::std::uintptr_t rva = 0x20EEEEC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsExpanded"; using Fn = Fn_set_IsExpanded; };
    ::System::Void set_IsExpanded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_SET_ISEXPANDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_SET_ISEXPANDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsExpanded(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Alignment = ::SRDebugger::ConsoleAlignment (*)(void*, const ::MethodInfo*);
    struct Hook_get_Alignment { static constexpr ::std::uintptr_t rva = 0x20EEF030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Alignment"; using Fn = Fn_get_Alignment; };
    ::SRDebugger::ConsoleAlignment get_Alignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_GET_ALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::ConsoleAlignment (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_GET_ALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::SRDebugger::ConsoleAlignment CallVirtual_get_Alignment() {
        return ::unitysdk::invoke_virtual<::SRDebugger::ConsoleAlignment>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Alignment = ::System::Void (*)(void*, ::SRDebugger::ConsoleAlignment, const ::MethodInfo*);
    struct Hook_set_Alignment { static constexpr ::std::uintptr_t rva = 0x20EEF040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_Alignment"; using Fn = Fn_set_Alignment; };
    ::System::Void set_Alignment(::SRDebugger::ConsoleAlignment a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_SET_ALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::ConsoleAlignment, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_SET_ALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Alignment(::SRDebugger::ConsoleAlignment a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Load = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x20EEEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_LOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckTrigger { static constexpr ::std::uintptr_t rva = 0x20EEEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTrigger"; using Fn = Fn_CheckTrigger; };
    ::System::Void CheckTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_CHECKTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DOCKCONSOLESERVICEIMPL_CHECKTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DockConsoleServiceImpl) == 0x20, "DockConsoleServiceImpl size mismatch");
static_assert(offsetof(DockConsoleServiceImpl, _consoleRoot) == 0x10, "DockConsoleServiceImpl._consoleRoot offset mismatch");
static_assert(offsetof(DockConsoleServiceImpl, _alignment) == 0x18, "DockConsoleServiceImpl._alignment offset mismatch");
static_assert(offsetof(DockConsoleServiceImpl, _didSuspendTrigger) == 0x1C, "DockConsoleServiceImpl._didSuspendTrigger offset mismatch");
static_assert(offsetof(DockConsoleServiceImpl, _isVisible) == 0x1D, "DockConsoleServiceImpl._isVisible offset mismatch");
static_assert(offsetof(DockConsoleServiceImpl, _isExpanded) == 0x1E, "DockConsoleServiceImpl._isExpanded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
