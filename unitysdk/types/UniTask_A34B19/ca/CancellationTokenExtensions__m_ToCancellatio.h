#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_M_TOCANCELLATIONTOKENCORE_D_U_6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EFCB20)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_M_TOCANCELLATIONTOKENCORE_D_U_6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39723u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField_cts = 0x8u;
    static constexpr ::std::size_t kField_task = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x30u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EFCB20u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6_TypeDefinitionIndex = 39723u;
#pragma pack(push, 1)
struct CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6 {
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder u_u_t_u_builder; // 0x0
    ::System::Threading::CancellationTokenSource* cts; // 0x8
    ::Cysharp::Threading::Tasks::UniTask task; // 0x10
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EFCB20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_M_TOCANCELLATIONTOKENCORE_D_U_6_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_M_TOCANCELLATIONTOKENCORE_D_U_6_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_M_TOCANCELLATIONTOKENCORE_D_U_6_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_M_TOCANCELLATIONTOKENCORE_D_U_6_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6) == 0x38, "CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6 size mismatch");
static_assert(offsetof(CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6, u_u_t_u_builder) == 0x0, "CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6.u_u_t_u_builder offset mismatch");
static_assert(offsetof(CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6, cts) == 0x8, "CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6.cts offset mismatch");
static_assert(offsetof(CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6, task) == 0x10, "CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6.task offset mismatch");
static_assert(offsetof(CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6, u_u_u_u_1) == 0x20, "CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6.u_u_u_u_1 offset mismatch");
static_assert(offsetof(CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6, u_u_1_u_state) == 0x30, "CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
