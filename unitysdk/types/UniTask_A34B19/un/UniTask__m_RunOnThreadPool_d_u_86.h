#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/sw/SwitchToThreadPoolAwaitable__Awaiter.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/UniTask_A34B19/yi/YieldAwaitable__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITASK_M_RUNONTHREADPOOL_D_U_86_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EFD200)
#define CYSHARP_THREADING_TASKS_UNITASK_M_RUNONTHREADPOOL_D_U_86_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTask__m_RunOnThreadPool_d_u_86_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39942u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x0u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x10u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField_action = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_state = 0x38u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x40u;
    static constexpr ::std::size_t kField_u_u_u_u_3 = 0x44u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x48u;
    static constexpr ::std::size_t kField_configureAwait = 0x49u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EFD200u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTask__m_RunOnThreadPool_d_u_86_TypeDefinitionIndex = 39942u;
#pragma pack(push, 1)
struct UniTask__m_RunOnThreadPool_d_u_86 {
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x0
    ::Il2CppObject* u_u_7_u_wrap1; // 0x10
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::Il2CppObject* action; // 0x20
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x28
    ::Il2CppObject* state; // 0x38
    ::System::Int32 u_u_7_u_wrap2; // 0x40
    ::Cysharp::Threading::Tasks::YieldAwaitable__Awaiter u_u_u_u_3; // 0x44
    ::Cysharp::Threading::Tasks::SwitchToThreadPoolAwaitable__Awaiter u_u_u_u_1; // 0x48
    ::System::Boolean configureAwait; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Int32 u_u_1_u_state; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EFD200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_M_RUNONTHREADPOOL_D_U_86_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_M_RUNONTHREADPOOL_D_U_86_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_M_RUNONTHREADPOOL_D_U_86_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_M_RUNONTHREADPOOL_D_U_86_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTask__m_RunOnThreadPool_d_u_86) == 0x50, "UniTask__m_RunOnThreadPool_d_u_86 size mismatch");
static_assert(offsetof(UniTask__m_RunOnThreadPool_d_u_86, u_u_u_u_2) == 0x0, "UniTask__m_RunOnThreadPool_d_u_86.u_u_u_u_2 offset mismatch");
static_assert(offsetof(UniTask__m_RunOnThreadPool_d_u_86, u_u_7_u_wrap1) == 0x10, "UniTask__m_RunOnThreadPool_d_u_86.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(UniTask__m_RunOnThreadPool_d_u_86, cancellationToken) == 0x18, "UniTask__m_RunOnThreadPool_d_u_86.cancellationToken offset mismatch");
static_assert(offsetof(UniTask__m_RunOnThreadPool_d_u_86, action) == 0x20, "UniTask__m_RunOnThreadPool_d_u_86.action offset mismatch");
static_assert(offsetof(UniTask__m_RunOnThreadPool_d_u_86, u_u_t_u_builder) == 0x28, "UniTask__m_RunOnThreadPool_d_u_86.u_u_t_u_builder offset mismatch");
static_assert(offsetof(UniTask__m_RunOnThreadPool_d_u_86, state) == 0x38, "UniTask__m_RunOnThreadPool_d_u_86.state offset mismatch");
static_assert(offsetof(UniTask__m_RunOnThreadPool_d_u_86, u_u_7_u_wrap2) == 0x40, "UniTask__m_RunOnThreadPool_d_u_86.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(UniTask__m_RunOnThreadPool_d_u_86, u_u_u_u_3) == 0x44, "UniTask__m_RunOnThreadPool_d_u_86.u_u_u_u_3 offset mismatch");
static_assert(offsetof(UniTask__m_RunOnThreadPool_d_u_86, u_u_u_u_1) == 0x48, "UniTask__m_RunOnThreadPool_d_u_86.u_u_u_u_1 offset mismatch");
static_assert(offsetof(UniTask__m_RunOnThreadPool_d_u_86, configureAwait) == 0x49, "UniTask__m_RunOnThreadPool_d_u_86.configureAwait offset mismatch");
static_assert(offsetof(UniTask__m_RunOnThreadPool_d_u_86, u_u_1_u_state) == 0x4C, "UniTask__m_RunOnThreadPool_d_u_86.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
