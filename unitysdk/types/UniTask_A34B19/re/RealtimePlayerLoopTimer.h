#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTimer.h"
#include "unitysdk/types/UniTask_A34B19/va/ValueStopwatch.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_REALTIMEPLAYERLOOPTIMER_CTOR_OFFSET UNITYSDK_OFFSET(0x212CD8A0)
#define CYSHARP_THREADING_TASKS_REALTIMEPLAYERLOOPTIMER_MOVENEXTCORE_OFFSET UNITYSDK_OFFSET(0x212CDE70)
#define CYSHARP_THREADING_TASKS_REALTIMEPLAYERLOOPTIMER_RESETCORE_OFFSET UNITYSDK_OFFSET(0x212CDD50)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct RealtimePlayerLoopTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39802u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_intervalTicks = 0x30u;
    static constexpr ::std::size_t kField_stopwatch = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212CD8A0u;
    static constexpr ::std::uintptr_t kRva_MoveNextCore = 0x212CDE70u;
    static constexpr int kSlot_MoveNextCore = 7;
    static constexpr ::std::uintptr_t kRva_ResetCore = 0x212CDD50u;
    static constexpr int kSlot_ResetCore = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealtimePlayerLoopTimer_TypeDefinitionIndex = 39802u;
#pragma pack(push, 1)
class RealtimePlayerLoopTimer : public ::Cysharp::Threading::Tasks::PlayerLoopTimer {
public:
    ::System::Int64 intervalTicks; // 0x30
    ::Cysharp::Threading::Tasks::Internal::ValueStopwatch stopwatch; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::TimeSpan, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212CD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::TimeSpan a1, ::System::Boolean a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_REALTIMEPLAYERLOOPTIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_REALTIMEPLAYERLOOPTIMER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MoveNextCore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNextCore { static constexpr ::std::uintptr_t rva = 0x212CDE70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MoveNextCore"; using Fn = Fn_MoveNextCore; };
    ::System::Boolean MoveNextCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_REALTIMEPLAYERLOOPTIMER_MOVENEXTCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_REALTIMEPLAYERLOOPTIMER_MOVENEXTCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNextCore() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetCore = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ResetCore { static constexpr ::std::uintptr_t rva = 0x212CDD50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ResetCore"; using Fn = Fn_ResetCore; };
    ::System::Void ResetCore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_REALTIMEPLAYERLOOPTIMER_RESETCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_REALTIMEPLAYERLOOPTIMER_RESETCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetCore(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealtimePlayerLoopTimer) == 0x40, "RealtimePlayerLoopTimer size mismatch");
static_assert(offsetof(RealtimePlayerLoopTimer, intervalTicks) == 0x30, "RealtimePlayerLoopTimer.intervalTicks offset mismatch");
static_assert(offsetof(RealtimePlayerLoopTimer, stopwatch) == 0x38, "RealtimePlayerLoopTimer.stopwatch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
