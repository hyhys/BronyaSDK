#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define SYSTEM_THREADING_SEMAPHORESLIM_M_WAITUNTILCOUNTORTIMEOUTASYNC_D_U_31_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EB4270)
#define SYSTEM_THREADING_SEMAPHORESLIM_M_WAITUNTILCOUNTORTIMEOUTASYNC_D_U_31_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x171F0)

namespace System::Threading {
namespace offsets {
struct SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 811u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x0u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x10u;
    static constexpr ::std::size_t kField_asyncWaiter = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_cancellationToken = 0x40u;
    static constexpr ::std::size_t kField__cts_5_u_1 = 0x48u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x50u;
    static constexpr ::std::size_t kField_millisecondsTimeout = 0x60u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x64u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EB4270u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x171F0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31_TypeDefinitionIndex = 811u;
#pragma pack(push, 1)
struct SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31 {
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x0 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.Boolean>)
    ::Il2CppObject* u_u_7_u_wrap1; // 0x10
    ::System::Threading::SemaphoreSlim__TaskNode* asyncWaiter; // 0x18
    ::System::Threading::SemaphoreSlim* u_u_4_u_this; // 0x20
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x28 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder<System.Boolean>)
    ::System::Threading::CancellationToken cancellationToken; // 0x40
    ::System::Threading::CancellationTokenSource* _cts_5_u_1; // 0x48
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x50 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.Threading.Tasks.Task>)
    ::System::Int32 millisecondsTimeout; // 0x60
    ::System::Int32 u_u_1_u_state; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EB4270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_M_WAITUNTILCOUNTORTIMEOUTASYNC_D_U_31_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_M_WAITUNTILCOUNTORTIMEOUTASYNC_D_U_31_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x171F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_M_WAITUNTILCOUNTORTIMEOUTASYNC_D_U_31_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_M_WAITUNTILCOUNTORTIMEOUTASYNC_D_U_31_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31) == 0x68, "SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31 size mismatch");
static_assert(offsetof(SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31, u_u_u_u_2) == 0x0, "SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31.u_u_u_u_2 offset mismatch");
static_assert(offsetof(SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31, u_u_7_u_wrap1) == 0x10, "SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31, asyncWaiter) == 0x18, "SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31.asyncWaiter offset mismatch");
static_assert(offsetof(SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31, u_u_4_u_this) == 0x20, "SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31.u_u_4_u_this offset mismatch");
static_assert(offsetof(SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31, u_u_t_u_builder) == 0x28, "SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31.u_u_t_u_builder offset mismatch");
static_assert(offsetof(SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31, cancellationToken) == 0x40, "SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31.cancellationToken offset mismatch");
static_assert(offsetof(SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31, _cts_5_u_1) == 0x48, "SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31._cts_5_u_1 offset mismatch");
static_assert(offsetof(SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31, u_u_u_u_1) == 0x50, "SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31.u_u_u_u_1 offset mismatch");
static_assert(offsetof(SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31, millisecondsTimeout) == 0x60, "SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31.millisecondsTimeout offset mismatch");
static_assert(offsetof(SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31, u_u_1_u_state) == 0x64, "SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
