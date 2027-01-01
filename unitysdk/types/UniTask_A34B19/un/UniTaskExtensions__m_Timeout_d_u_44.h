#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/de/DelayType.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUT_D_U_44_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EFD290)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUT_D_U_44_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskExtensions__m_Timeout_d_u_44_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40012u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField__delayCancellationTokenSource_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField_taskCancellationTokenSource = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_task = 0x38u;
    static constexpr ::std::size_t kField_delayType = 0x48u;
    static constexpr ::std::size_t kField_timeout = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::size_t kField_timeoutCheckTiming = 0x5Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EFD290u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskExtensions__m_Timeout_d_u_44_TypeDefinitionIndex = 40012u;
#pragma pack(push, 1)
struct UniTaskExtensions__m_Timeout_d_u_44 {
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<System.ValueTuple<System.Int32, System.Boolean, System.Boolean>>)
    ::System::Threading::CancellationTokenSource* _delayCancellationTokenSource_5_u_2; // 0x18
    ::System::Threading::CancellationTokenSource* taskCancellationTokenSource; // 0x20
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x28
    ::Cysharp::Threading::Tasks::UniTask task; // 0x38
    ::Cysharp::Threading::Tasks::DelayType delayType; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::TimeSpan timeout; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x58
    ::Cysharp::Threading::Tasks::PlayerLoopTiming timeoutCheckTiming; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EFD290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUT_D_U_44_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUT_D_U_44_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUT_D_U_44_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_M_TIMEOUT_D_U_44_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskExtensions__m_Timeout_d_u_44) == 0x60, "UniTaskExtensions__m_Timeout_d_u_44 size mismatch");
static_assert(offsetof(UniTaskExtensions__m_Timeout_d_u_44, u_u_u_u_1) == 0x0, "UniTaskExtensions__m_Timeout_d_u_44.u_u_u_u_1 offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_Timeout_d_u_44, _delayCancellationTokenSource_5_u_2) == 0x18, "UniTaskExtensions__m_Timeout_d_u_44._delayCancellationTokenSource_5_u_2 offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_Timeout_d_u_44, taskCancellationTokenSource) == 0x20, "UniTaskExtensions__m_Timeout_d_u_44.taskCancellationTokenSource offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_Timeout_d_u_44, u_u_t_u_builder) == 0x28, "UniTaskExtensions__m_Timeout_d_u_44.u_u_t_u_builder offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_Timeout_d_u_44, task) == 0x38, "UniTaskExtensions__m_Timeout_d_u_44.task offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_Timeout_d_u_44, delayType) == 0x48, "UniTaskExtensions__m_Timeout_d_u_44.delayType offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_Timeout_d_u_44, timeout) == 0x50, "UniTaskExtensions__m_Timeout_d_u_44.timeout offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_Timeout_d_u_44, u_u_1_u_state) == 0x58, "UniTaskExtensions__m_Timeout_d_u_44.u_u_1_u_state offset mismatch");
static_assert(offsetof(UniTaskExtensions__m_Timeout_d_u_44, timeoutCheckTiming) == 0x5C, "UniTaskExtensions__m_Timeout_d_u_44.timeoutCheckTiming offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
