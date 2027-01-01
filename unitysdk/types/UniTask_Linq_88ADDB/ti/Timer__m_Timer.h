#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUnit.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_CTOR_OFFSET UNITYSDK_OFFSET(0x212BA610)
#define CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x212BA920)
#define CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_MOVENEXTASYNC_OFFSET UNITYSDK_OFFSET(0x212BA930)
#define CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_DISPOSEASYNC_OFFSET UNITYSDK_OFFSET(0x212BAA20)
#define CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x212BAA70)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Timer__m_Timer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47579u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationTokenRegistration = 0x30u;
    static constexpr ::std::size_t kField_cancellationToken = 0x48u;
    static constexpr ::std::size_t kField_dueTime = 0x50u;
    static constexpr ::std::size_t kField_period = 0x54u;
    static constexpr ::std::size_t kField_elapsed = 0x5Cu;
    static constexpr ::std::size_t kField_dueTimePhase = 0x60u;
    static constexpr ::std::size_t kField_disposed = 0x61u;
    static constexpr ::std::size_t kField_ignoreTimeScale = 0x62u;
    static constexpr ::std::size_t kField_completed = 0x63u;
    static constexpr ::std::size_t kField_initialFrame = 0x64u;
    static constexpr ::std::size_t kField_updateTiming = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212BA610u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x212BA920u;
    static constexpr int kSlot_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_MoveNextAsync = 0x212BA930u;
    static constexpr int kSlot_MoveNextAsync = 10;
    static constexpr ::std::uintptr_t kRva_DisposeAsync = 0x212BAA20u;
    static constexpr int kSlot_DisposeAsync = 11;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x212BAA70u;
    static constexpr int kSlot_MoveNext = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Timer__m_Timer_TypeDefinitionIndex = 47579u;
#pragma pack(push, 1)
class Timer__m_Timer : public ::Il2CppObject {
public:
    using u_u_c = ::Cysharp::Threading::Tasks::Linq::Timer__m_Timer__u_u_c;
    [[nodiscard]] ::Cysharp::Threading::Tasks::MoveNextSource* as_base() noexcept { return reinterpret_cast<::Cysharp::Threading::Tasks::MoveNextSource*>(this); }
    [[nodiscard]] const ::Cysharp::Threading::Tasks::MoveNextSource* as_base() const noexcept { return reinterpret_cast<const ::Cysharp::Threading::Tasks::MoveNextSource*>(this); }
    ::std::uint8_t _pad_0x10[0x20];
    ::std::uint8_t cancellationTokenRegistration[0x18]; // 0x30 (opaque: System.Threading.CancellationTokenRegistration)
    ::System::Threading::CancellationToken cancellationToken; // 0x48
    ::System::Single dueTime; // 0x50
    ::std::uint8_t period[0x8]; // 0x54 (opaque: System.Nullable<System.Single>)
    ::System::Single elapsed; // 0x5C
    ::System::Boolean dueTimePhase; // 0x60
    ::System::Boolean disposed; // 0x61
    ::System::Boolean ignoreTimeScale; // 0x62
    ::System::Boolean completed; // 0x63
    ::System::Int32 initialFrame; // 0x64
    ::Cysharp::Threading::Tasks::PlayerLoopTiming updateTiming; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::TimeSpan, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212BA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::TimeSpan a1, ::Il2CppObject* a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Boolean a4, ::System::Threading::CancellationToken a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_Current = ::Cysharp::Threading::Tasks::AsyncUnit (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x212BA920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Cysharp::Threading::Tasks::AsyncUnit get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::AsyncUnit (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::AsyncUnit CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::AsyncUnit>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MoveNextAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNextAsync { static constexpr ::std::uintptr_t rva = 0x212BA930u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MoveNextAsync"; using Fn = Fn_MoveNextAsync; };
    ::Il2CppObject* MoveNextAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_MOVENEXTASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_MOVENEXTASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MoveNextAsync() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposeAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeAsync { static constexpr ::std::uintptr_t rva = 0x212BAA20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposeAsync"; using Fn = Fn_DisposeAsync; };
    ::Cysharp::Threading::Tasks::UniTask DisposeAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_DISPOSEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_DISPOSEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_DisposeAsync() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x212BAA70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_TIMER_M_TIMER_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Timer__m_Timer) == 0x70, "Timer__m_Timer size mismatch");
static_assert(offsetof(Timer__m_Timer, cancellationTokenRegistration) == 0x30, "Timer__m_Timer.cancellationTokenRegistration offset mismatch");
static_assert(offsetof(Timer__m_Timer, cancellationToken) == 0x48, "Timer__m_Timer.cancellationToken offset mismatch");
static_assert(offsetof(Timer__m_Timer, dueTime) == 0x50, "Timer__m_Timer.dueTime offset mismatch");
static_assert(offsetof(Timer__m_Timer, period) == 0x54, "Timer__m_Timer.period offset mismatch");
static_assert(offsetof(Timer__m_Timer, elapsed) == 0x5C, "Timer__m_Timer.elapsed offset mismatch");
static_assert(offsetof(Timer__m_Timer, dueTimePhase) == 0x60, "Timer__m_Timer.dueTimePhase offset mismatch");
static_assert(offsetof(Timer__m_Timer, disposed) == 0x61, "Timer__m_Timer.disposed offset mismatch");
static_assert(offsetof(Timer__m_Timer, ignoreTimeScale) == 0x62, "Timer__m_Timer.ignoreTimeScale offset mismatch");
static_assert(offsetof(Timer__m_Timer, completed) == 0x63, "Timer__m_Timer.completed offset mismatch");
static_assert(offsetof(Timer__m_Timer, initialFrame) == 0x64, "Timer__m_Timer.initialFrame offset mismatch");
static_assert(offsetof(Timer__m_Timer, updateTiming) == 0x68, "Timer__m_Timer.updateTiming offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
