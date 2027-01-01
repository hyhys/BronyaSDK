#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_THREADING_TIMER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E11F6E0)
#define SYSTEM_THREADING_TIMER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E128D00)
#define SYSTEM_THREADING_TIMER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E129410)
#define SYSTEM_THREADING_TIMER_INIT_OFFSET UNITYSDK_OFFSET(0x1E128CA0)
#define SYSTEM_THREADING_TIMER_CHANGE_OFFSET UNITYSDK_OFFSET(0x1E128FF0)
#define SYSTEM_THREADING_TIMER_CHANGE_OFFSET_2 UNITYSDK_OFFSET(0x1E129010)
#define SYSTEM_THREADING_TIMER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E120C90)
#define SYSTEM_THREADING_TIMER_CHANGE_OFFSET_3 UNITYSDK_OFFSET(0x1E128DD0)
#define SYSTEM_THREADING_TIMER_KEEPROOTEDWHILESCHEDULED_OFFSET UNITYSDK_OFFSET(0x1E11F740)
#define SYSTEM_THREADING_TIMER_GETTIMEMONOTONIC_OFFSET UNITYSDK_OFFSET(0x1E129170)

namespace System::Threading {
namespace offsets {
struct Timer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 879u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_state = 0x20u;
    static constexpr ::std::size_t kField_next_run = 0x28u;
    static constexpr ::std::size_t kField_disposed = 0x30u;
    static constexpr ::std::size_t kField_due_time_ms = 0x38u;
    static constexpr ::std::size_t kField_period_ms = 0x40u;
    static constexpr ::std::uint32_t kStatic_scheduler = 0x2A950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E11F6E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E128D00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E129410u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E128CA0u;
    static constexpr ::std::uintptr_t kRva_Change = 0x1E128FF0u;
    static constexpr ::std::uintptr_t kRva_Change_2 = 0x1E129010u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E120C90u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Change_3 = 0x1E128DD0u;
    static constexpr ::std::uintptr_t kRva_KeepRootedWhileScheduled = 0x1E11F740u;
    static constexpr ::std::uintptr_t kRva_GetTimeMonotonic = 0x1E129170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Timer_TypeDefinitionIndex = 879u;
#pragma pack(push, 1)
class Timer : public ::System::MarshalByRefObject {
public:
    using TimerComparer = ::System::Threading::Timer__TimerComparer;
    using Scheduler = ::System::Threading::Timer__Scheduler;
    ::System::Threading::TimerCallback* callback; // 0x18
    ::Il2CppObject* state; // 0x20
    ::System::Int64 next_run; // 0x28
    ::System::Boolean disposed; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::Int64 due_time_ms; // 0x38
    ::System::Int64 period_ms; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::Timer__Scheduler** StaticGet_scheduler() noexcept {
        return reinterpret_cast<::System::Threading::Timer__Scheduler**>(::Il2CppClass::GetStaticFieldFromIndex(Timer_TypeDefinitionIndex, 0x2A950u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::TimerCallback*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E11F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::TimerCallback* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::TimerCallback*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Threading::TimerCallback*, ::Il2CppObject*, ::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E128D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Threading::TimerCallback* a1, ::Il2CppObject* a2, ::System::TimeSpan a3, ::System::TimeSpan a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::TimerCallback*, ::Il2CppObject*, ::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E129410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Threading::TimerCallback*, ::Il2CppObject*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E128CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Threading::TimerCallback* a1, ::Il2CppObject* a2, ::System::Int64 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::TimerCallback*, ::Il2CppObject*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Change = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Change { static constexpr ::std::uintptr_t rva = 0x1E128FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Change"; using Fn = Fn_Change; };
    ::System::Boolean Change(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_CHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_CHANGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Change_2 = ::System::Boolean (*)(void*, ::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Change_2 { static constexpr ::std::uintptr_t rva = 0x1E129010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Change"; using Fn = Fn_Change_2; };
    ::System::Boolean Change_2(::System::TimeSpan a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_CHANGE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_CHANGE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E120C90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Change_3 = ::System::Boolean (*)(void*, ::System::Int64, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Change_3 { static constexpr ::std::uintptr_t rva = 0x1E128DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Change"; using Fn = Fn_Change_3; };
    ::System::Boolean Change_3(::System::Int64 a1, ::System::Int64 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_CHANGE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_CHANGE_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KeepRootedWhileScheduled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KeepRootedWhileScheduled { static constexpr ::std::uintptr_t rva = 0x1E11F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KeepRootedWhileScheduled"; using Fn = Fn_KeepRootedWhileScheduled; };
    ::System::Void KeepRootedWhileScheduled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_KEEPROOTEDWHILESCHEDULED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_KEEPROOTEDWHILESCHEDULED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeMonotonic = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetTimeMonotonic { static constexpr ::std::uintptr_t rva = 0x1E129170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeMonotonic"; using Fn = Fn_GetTimeMonotonic; };
    static ::System::Int64 GetTimeMonotonic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_GETTIMEMONOTONIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_GETTIMEMONOTONIC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Timer) == 0x48, "Timer size mismatch");
static_assert(offsetof(Timer, callback) == 0x18, "Timer.callback offset mismatch");
static_assert(offsetof(Timer, state) == 0x20, "Timer.state offset mismatch");
static_assert(offsetof(Timer, next_run) == 0x28, "Timer.next_run offset mismatch");
static_assert(offsetof(Timer, disposed) == 0x30, "Timer.disposed offset mismatch");
static_assert(offsetof(Timer, due_time_ms) == 0x38, "Timer.due_time_ms offset mismatch");
static_assert(offsetof(Timer, period_ms) == 0x40, "Timer.period_ms offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
