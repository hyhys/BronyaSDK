#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/UniTask_A34B19/yi/YieldAwaitable__Awaiter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/jo/JobHandle.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_M_WAITASYNC_D_U_11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EFD3C0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_M_WAITASYNC_D_U_11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UnityAsyncExtensions__m_WaitAsync_d_u_11_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40059u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_waitTiming = 0x18u;
    static constexpr ::std::size_t kField_jobHandle = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x34u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EFD3C0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityAsyncExtensions__m_WaitAsync_d_u_11_TypeDefinitionIndex = 40059u;
#pragma pack(push, 1)
struct UnityAsyncExtensions__m_WaitAsync_d_u_11 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x8
    ::Cysharp::Threading::Tasks::PlayerLoopTiming waitTiming; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Unity::Jobs::JobHandle jobHandle; // 0x20
    ::Cysharp::Threading::Tasks::YieldAwaitable__Awaiter u_u_u_u_1; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EFD3C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_M_WAITASYNC_D_U_11_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_M_WAITASYNC_D_U_11_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_M_WAITASYNC_D_U_11_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_M_WAITASYNC_D_U_11_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityAsyncExtensions__m_WaitAsync_d_u_11) == 0x38, "UnityAsyncExtensions__m_WaitAsync_d_u_11 size mismatch");
static_assert(offsetof(UnityAsyncExtensions__m_WaitAsync_d_u_11, cancellationToken) == 0x0, "UnityAsyncExtensions__m_WaitAsync_d_u_11.cancellationToken offset mismatch");
static_assert(offsetof(UnityAsyncExtensions__m_WaitAsync_d_u_11, u_u_t_u_builder) == 0x8, "UnityAsyncExtensions__m_WaitAsync_d_u_11.u_u_t_u_builder offset mismatch");
static_assert(offsetof(UnityAsyncExtensions__m_WaitAsync_d_u_11, waitTiming) == 0x18, "UnityAsyncExtensions__m_WaitAsync_d_u_11.waitTiming offset mismatch");
static_assert(offsetof(UnityAsyncExtensions__m_WaitAsync_d_u_11, jobHandle) == 0x20, "UnityAsyncExtensions__m_WaitAsync_d_u_11.jobHandle offset mismatch");
static_assert(offsetof(UnityAsyncExtensions__m_WaitAsync_d_u_11, u_u_u_u_1) == 0x30, "UnityAsyncExtensions__m_WaitAsync_d_u_11.u_u_u_u_1 offset mismatch");
static_assert(offsetof(UnityAsyncExtensions__m_WaitAsync_d_u_11, u_u_1_u_state) == 0x34, "UnityAsyncExtensions__m_WaitAsync_d_u_11.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
