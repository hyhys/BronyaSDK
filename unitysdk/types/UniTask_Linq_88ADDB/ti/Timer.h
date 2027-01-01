#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_LINQ_TIMER_CTOR_OFFSET UNITYSDK_OFFSET(0x212BA550)
#define CYSHARP_THREADING_TASKS_LINQ_TIMER_GETASYNCENUMERATOR_OFFSET UNITYSDK_OFFSET(0x212BA580)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Timer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47578u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dueTime = 0x10u;
    static constexpr ::std::size_t kField_period = 0x18u;
    static constexpr ::std::size_t kField_updateTiming = 0x28u;
    static constexpr ::std::size_t kField_ignoreTimeScale = 0x2Cu;
    static constexpr ::std::size_t kField_cancelImmediately = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212BA550u;
    static constexpr ::std::uintptr_t kRva_GetAsyncEnumerator = 0x212BA580u;
    static constexpr int kSlot_GetAsyncEnumerator = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Timer_TypeDefinitionIndex = 47578u;
#pragma pack(push, 1)
class Timer : public ::Il2CppObject {
public:
    using m_Timer = ::Cysharp::Threading::Tasks::Linq::Timer__m_Timer;
    ::System::TimeSpan dueTime; // 0x10
    ::std::uint8_t period[0x10]; // 0x18 (opaque: System.Nullable<System.TimeSpan>)
    ::Cysharp::Threading::Tasks::PlayerLoopTiming updateTiming; // 0x28
    ::System::Boolean ignoreTimeScale; // 0x2C
    ::System::Boolean cancelImmediately; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::TimeSpan, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212BA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::TimeSpan a1, ::Il2CppObject* a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_TIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_TIMER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAsyncEnumerator = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncEnumerator { static constexpr ::std::uintptr_t rva = 0x212BA580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAsyncEnumerator"; using Fn = Fn_GetAsyncEnumerator; };
    ::Il2CppObject* GetAsyncEnumerator(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_TIMER_GETASYNCENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_TIMER_GETASYNCENUMERATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAsyncEnumerator(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Timer) == 0x30, "Timer size mismatch");
static_assert(offsetof(Timer, dueTime) == 0x10, "Timer.dueTime offset mismatch");
static_assert(offsetof(Timer, period) == 0x18, "Timer.period offset mismatch");
static_assert(offsetof(Timer, updateTiming) == 0x28, "Timer.updateTiming offset mismatch");
static_assert(offsetof(Timer, ignoreTimeScale) == 0x2C, "Timer.ignoreTimeScale offset mismatch");
static_assert(offsetof(Timer, cancelImmediately) == 0x2D, "Timer.cancelImmediately offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
