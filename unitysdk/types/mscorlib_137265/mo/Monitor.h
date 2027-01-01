#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_MONITOR_ENTER_OFFSET UNITYSDK_OFFSET(0x1E10E7E0)
#define SYSTEM_THREADING_MONITOR_ENTER_OFFSET_2 UNITYSDK_OFFSET(0x1E0DDEF0)
#define SYSTEM_THREADING_MONITOR_THROWLOCKTAKENEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E10E810)
#define SYSTEM_THREADING_MONITOR_EXIT_OFFSET UNITYSDK_OFFSET(0x1E0DDFB0)
#define SYSTEM_THREADING_MONITOR_TRYENTER_OFFSET UNITYSDK_OFFSET(0x1E10E8E0)
#define SYSTEM_THREADING_MONITOR_WAIT_OFFSET UNITYSDK_OFFSET(0x1E10EA30)
#define SYSTEM_THREADING_MONITOR_WAIT_OFFSET_2 UNITYSDK_OFFSET(0x1E10E490)
#define SYSTEM_THREADING_MONITOR_WAIT_OFFSET_3 UNITYSDK_OFFSET(0x1E10EB30)
#define SYSTEM_THREADING_MONITOR_PULSE_OFFSET UNITYSDK_OFFSET(0x1E10EBC0)
#define SYSTEM_THREADING_MONITOR_PULSEALL_OFFSET UNITYSDK_OFFSET(0x1E10DA50)
#define SYSTEM_THREADING_MONITOR_MONITOR_TEST_SYNCHRONISED_OFFSET UNITYSDK_OFFSET(0x1E10ED50)
#define SYSTEM_THREADING_MONITOR_MONITOR_PULSE_OFFSET UNITYSDK_OFFSET(0x1E10EDA0)
#define SYSTEM_THREADING_MONITOR_OBJPULSE_OFFSET UNITYSDK_OFFSET(0x1E10EC50)
#define SYSTEM_THREADING_MONITOR_MONITOR_PULSE_ALL_OFFSET UNITYSDK_OFFSET(0x1E10EE40)
#define SYSTEM_THREADING_MONITOR_OBJPULSEALL_OFFSET UNITYSDK_OFFSET(0x1E10ECD0)
#define SYSTEM_THREADING_MONITOR_MONITOR_WAIT_OFFSET UNITYSDK_OFFSET(0x1E10EE70)
#define SYSTEM_THREADING_MONITOR_OBJWAIT_OFFSET UNITYSDK_OFFSET(0x1E10EA80)
#define SYSTEM_THREADING_MONITOR_TRY_ENTER_WITH_ATOMIC_VAR_OFFSET UNITYSDK_OFFSET(0x1E10EEA0)
#define SYSTEM_THREADING_MONITOR_RELIABLEENTERTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1E10E990)
#define SYSTEM_THREADING_MONITOR_RELIABLEENTER_OFFSET UNITYSDK_OFFSET(0x1E10E870)

namespace System::Threading {
namespace offsets {
struct Monitor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Enter = 0x1E10E7E0u;
    static constexpr ::std::uintptr_t kRva_Enter_2 = 0x1E0DDEF0u;
    static constexpr ::std::uintptr_t kRva_ThrowLockTakenException = 0x1E10E810u;
    static constexpr ::std::uintptr_t kRva_Exit = 0x1E0DDFB0u;
    static constexpr ::std::uintptr_t kRva_TryEnter = 0x1E10E8E0u;
    static constexpr ::std::uintptr_t kRva_Wait = 0x1E10EA30u;
    static constexpr ::std::uintptr_t kRva_Wait_2 = 0x1E10E490u;
    static constexpr ::std::uintptr_t kRva_Wait_3 = 0x1E10EB30u;
    static constexpr ::std::uintptr_t kRva_Pulse = 0x1E10EBC0u;
    static constexpr ::std::uintptr_t kRva_PulseAll = 0x1E10DA50u;
    static constexpr ::std::uintptr_t kRva_Monitor_test_synchronised = 0x1E10ED50u;
    static constexpr ::std::uintptr_t kRva_Monitor_pulse = 0x1E10EDA0u;
    static constexpr ::std::uintptr_t kRva_ObjPulse = 0x1E10EC50u;
    static constexpr ::std::uintptr_t kRva_Monitor_pulse_all = 0x1E10EE40u;
    static constexpr ::std::uintptr_t kRva_ObjPulseAll = 0x1E10ECD0u;
    static constexpr ::std::uintptr_t kRva_Monitor_wait = 0x1E10EE70u;
    static constexpr ::std::uintptr_t kRva_ObjWait = 0x1E10EA80u;
    static constexpr ::std::uintptr_t kRva_try_enter_with_atomic_var = 0x1E10EEA0u;
    static constexpr ::std::uintptr_t kRva_ReliableEnterTimeout = 0x1E10E990u;
    static constexpr ::std::uintptr_t kRva_ReliableEnter = 0x1E10E870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Monitor_TypeDefinitionIndex = 837u;
#pragma pack(push, 1)
class Monitor : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Enter = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x1E10E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    static ::System::Void Enter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_ENTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Enter_2 = ::System::Void (*)(::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Enter_2 { static constexpr ::std::uintptr_t rva = 0x1E0DDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter_2; };
    static ::System::Void Enter_2(::Il2CppObject* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_ENTER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_ENTER_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowLockTakenException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowLockTakenException { static constexpr ::std::uintptr_t rva = 0x1E10E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowLockTakenException"; using Fn = Fn_ThrowLockTakenException; };
    static ::System::Void ThrowLockTakenException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_THROWLOCKTAKENEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_THROWLOCKTAKENEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x1E0DDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    static ::System::Void Exit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_EXIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryEnter = ::System::Void (*)(::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryEnter { static constexpr ::std::uintptr_t rva = 0x1E10E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnter"; using Fn = Fn_TryEnter; };
    static ::System::Void TryEnter(::Il2CppObject* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_TRYENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_TRYENTER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Wait = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Wait { static constexpr ::std::uintptr_t rva = 0x1E10EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait"; using Fn = Fn_Wait; };
    static ::System::Boolean Wait(::Il2CppObject* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_WAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_WAIT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Wait_2 = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Wait_2 { static constexpr ::std::uintptr_t rva = 0x1E10E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait"; using Fn = Fn_Wait_2; };
    static ::System::Boolean Wait_2(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_WAIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_WAIT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Wait_3 = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Wait_3 { static constexpr ::std::uintptr_t rva = 0x1E10EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait"; using Fn = Fn_Wait_3; };
    static ::System::Boolean Wait_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_WAIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_WAIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Pulse = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pulse { static constexpr ::std::uintptr_t rva = 0x1E10EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pulse"; using Fn = Fn_Pulse; };
    static ::System::Void Pulse(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_PULSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_PULSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PulseAll = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PulseAll { static constexpr ::std::uintptr_t rva = 0x1E10DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PulseAll"; using Fn = Fn_PulseAll; };
    static ::System::Void PulseAll(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_PULSEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_PULSEALL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Monitor_test_synchronised = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Monitor_test_synchronised { static constexpr ::std::uintptr_t rva = 0x1E10ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Monitor_test_synchronised"; using Fn = Fn_Monitor_test_synchronised; };
    static ::System::Boolean Monitor_test_synchronised(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_MONITOR_TEST_SYNCHRONISED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_MONITOR_TEST_SYNCHRONISED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Monitor_pulse = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Monitor_pulse { static constexpr ::std::uintptr_t rva = 0x1E10EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Monitor_pulse"; using Fn = Fn_Monitor_pulse; };
    static ::System::Void Monitor_pulse(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_MONITOR_PULSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_MONITOR_PULSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ObjPulse = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ObjPulse { static constexpr ::std::uintptr_t rva = 0x1E10EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjPulse"; using Fn = Fn_ObjPulse; };
    static ::System::Void ObjPulse(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_OBJPULSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_OBJPULSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Monitor_pulse_all = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Monitor_pulse_all { static constexpr ::std::uintptr_t rva = 0x1E10EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Monitor_pulse_all"; using Fn = Fn_Monitor_pulse_all; };
    static ::System::Void Monitor_pulse_all(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_MONITOR_PULSE_ALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_MONITOR_PULSE_ALL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ObjPulseAll = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ObjPulseAll { static constexpr ::std::uintptr_t rva = 0x1E10ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjPulseAll"; using Fn = Fn_ObjPulseAll; };
    static ::System::Void ObjPulseAll(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_OBJPULSEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_OBJPULSEALL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Monitor_wait = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Monitor_wait { static constexpr ::std::uintptr_t rva = 0x1E10EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Monitor_wait"; using Fn = Fn_Monitor_wait; };
    static ::System::Boolean Monitor_wait(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_MONITOR_WAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_MONITOR_WAIT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ObjWait = ::System::Boolean (*)(::System::Boolean, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ObjWait { static constexpr ::std::uintptr_t rva = 0x1E10EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjWait"; using Fn = Fn_ObjWait; };
    static ::System::Boolean ObjWait(::System::Boolean a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_OBJWAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_OBJWAIT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_try_enter_with_atomic_var = ::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_try_enter_with_atomic_var { static constexpr ::std::uintptr_t rva = 0x1E10EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "try_enter_with_atomic_var"; using Fn = Fn_try_enter_with_atomic_var; };
    static ::System::Void try_enter_with_atomic_var(::Il2CppObject* a1, ::System::Int32 a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_TRY_ENTER_WITH_ATOMIC_VAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_TRY_ENTER_WITH_ATOMIC_VAR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReliableEnterTimeout = ::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ReliableEnterTimeout { static constexpr ::std::uintptr_t rva = 0x1E10E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReliableEnterTimeout"; using Fn = Fn_ReliableEnterTimeout; };
    static ::System::Void ReliableEnterTimeout(::Il2CppObject* a1, ::System::Int32 a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_RELIABLEENTERTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_RELIABLEENTERTIMEOUT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReliableEnter = ::System::Void (*)(::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ReliableEnter { static constexpr ::std::uintptr_t rva = 0x1E10E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReliableEnter"; using Fn = Fn_ReliableEnter; };
    static ::System::Void ReliableEnter(::Il2CppObject* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MONITOR_RELIABLEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MONITOR_RELIABLEENTER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Monitor) == 0x10, "Monitor size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
