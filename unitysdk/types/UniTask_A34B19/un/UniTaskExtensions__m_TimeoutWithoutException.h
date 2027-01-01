#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/de/DelayType.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUTWITHOUTEXCEPTION_D_U_46_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EFD2A0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUTWITHOUTEXCEPTION_D_U_46_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskExtensions__m_TimeoutWithoutException_d_u_46_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40014u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_task = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField__delayCancellationTokenSource_5_u_2 = 0x28u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x30u;
    static constexpr ::std::size_t kField_taskCancellationTokenSource = 0x48u;
    static constexpr ::std::size_t kField_timeout = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::size_t kField_timeoutCheckTiming = 0x5Cu;
    static constexpr ::std::size_t kField_delayType = 0x60u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EFD2A0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskExtensions__m_TimeoutWithoutException_d_u_46_TypeDefinitionIndex = 40014u;
#pragma pack(push, 1)
struct UniTaskExtensions__m_TimeoutWithoutException_d_u_46 {
    ::Cysharp::Threading::Tasks::UniTask task; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x10 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Boolean>)
    ::System::Threading::CancellationTokenSource* _delayCancellationTokenSource_5_u_2; // 0x28
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x30 (opaque: Cysharp.Threading.Tasks.UniTask<System.ValueTuple<System.Int32, System.Boolean, System.Boolean>>)
    ::System::Threading::CancellationTokenSource* taskCancellationTokenSource; // 0x48
    ::System::TimeSpan timeout; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x58
    ::Cysharp::Threading::Tasks::PlayerLoopTiming timeoutCheckTiming; // 0x5C
    ::Cysharp::Threading::Tasks::DelayType delayType; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EFD2A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUTWITHOUTEXCEPTION_D_U_46_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUTWITHOUTEXCEPTION_D_U_46_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUTWITHOUTEXCEPTION_D_U_46_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUTWITHOUTEXCEPTION_D_U_46_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskExtensions__m_TimeoutWithoutException_d_u_46) == 0x68, "UniTaskExtensions__m_TimeoutWithoutException_d_u_46 size mismatch");
static_assert(offsetof(UniTaskExtensions__m_TimeoutWithoutException_d_u_46, task) == 0x0, "UniTaskExtensions__m_TimeoutWithoutException_d_u_46.task offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_TimeoutWithoutException_d_u_46, u_u_t_u_builder) == 0x10, "UniTaskExtensions__m_TimeoutWithoutException_d_u_46.u_u_t_u_builder offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_TimeoutWithoutException_d_u_46, _delayCancellationTokenSource_5_u_2) == 0x28, "UniTaskExtensions__m_TimeoutWithoutException_d_u_46._delayCancellationTokenSource_5_u_2 offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_TimeoutWithoutException_d_u_46, u_u_u_u_1) == 0x30, "UniTaskExtensions__m_TimeoutWithoutException_d_u_46.u_u_u_u_1 offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_TimeoutWithoutException_d_u_46, taskCancellationTokenSource) == 0x48, "UniTaskExtensions__m_TimeoutWithoutException_d_u_46.taskCancellationTokenSource offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_TimeoutWithoutException_d_u_46, timeout) == 0x50, "UniTaskExtensions__m_TimeoutWithoutException_d_u_46.timeout offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_TimeoutWithoutException_d_u_46, u_u_1_u_state) == 0x58, "UniTaskExtensions__m_TimeoutWithoutException_d_u_46.u_u_1_u_state offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_TimeoutWithoutException_d_u_46, timeoutCheckTiming) == 0x5C, "UniTaskExtensions__m_TimeoutWithoutException_d_u_46.timeoutCheckTiming offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_TimeoutWithoutException_d_u_46, delayType) == 0x60, "UniTaskExtensions__m_TimeoutWithoutException_d_u_46.delayType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
