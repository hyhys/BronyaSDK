#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_LINQ_MIN_M_MINASYNC_D_U_40_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EFC970)
#define CYSHARP_THREADING_TASKS_LINQ_MIN_M_MINASYNC_D_U_40_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Min__m_MinAsync_d_u_40_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47344u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_source = 0x30u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x38u;
    static constexpr ::std::size_t kField__e_5_u_3 = 0x48u;
    static constexpr ::std::size_t kField_cancellationToken = 0x50u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x58u;
    static constexpr ::std::size_t kField__value_5_u_2 = 0x68u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x7Cu;
    static constexpr ::std::size_t kField_u_u_7_u_wrap5 = 0x80u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x94u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EFC970u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Min__m_MinAsync_d_u_40_TypeDefinitionIndex = 47344u;
#pragma pack(push, 1)
struct Min__m_MinAsync_d_u_40 {
    ::Il2CppObject* u_u_7_u_wrap3; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x28]; // 0x8 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Nullable<System.Decimal>>)
    ::Il2CppObject* source; // 0x30
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x38 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::Il2CppObject* _e_5_u_3; // 0x48
    ::System::Threading::CancellationToken cancellationToken; // 0x50
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x58
    ::std::uint8_t _value_5_u_2[0x14]; // 0x68 (opaque: System.Nullable<System.Decimal>)
    ::System::Int32 u_u_1_u_state; // 0x7C
    ::std::uint8_t u_u_7_u_wrap5[0x14]; // 0x80 (opaque: System.Nullable<System.Decimal>)
    ::System::Int32 u_u_7_u_wrap4; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EFC970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_MIN_M_MINASYNC_D_U_40_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_MIN_M_MINASYNC_D_U_40_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_MIN_M_MINASYNC_D_U_40_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_MIN_M_MINASYNC_D_U_40_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Min__m_MinAsync_d_u_40) == 0x98, "Min__m_MinAsync_d_u_40 size mismatch");
static_assert(offsetof(Min__m_MinAsync_d_u_40, u_u_7_u_wrap3) == 0x0, "Min__m_MinAsync_d_u_40.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(Min__m_MinAsync_d_u_40, u_u_t_u_builder) == 0x8, "Min__m_MinAsync_d_u_40.u_u_t_u_builder offset mismatch");
static_assert(offsetof(Min__m_MinAsync_d_u_40, source) == 0x30, "Min__m_MinAsync_d_u_40.source offset mismatch");
static_assert(offsetof(Min__m_MinAsync_d_u_40, u_u_u_u_1) == 0x38, "Min__m_MinAsync_d_u_40.u_u_u_u_1 offset mismatch");
static_assert(offsetof(Min__m_MinAsync_d_u_40, _e_5_u_3) == 0x48, "Min__m_MinAsync_d_u_40._e_5_u_3 offset mismatch");
static_assert(offsetof(Min__m_MinAsync_d_u_40, cancellationToken) == 0x50, "Min__m_MinAsync_d_u_40.cancellationToken offset mismatch");
static_assert(offsetof(Min__m_MinAsync_d_u_40, u_u_u_u_2) == 0x58, "Min__m_MinAsync_d_u_40.u_u_u_u_2 offset mismatch");
static_assert(offsetof(Min__m_MinAsync_d_u_40, _value_5_u_2) == 0x68, "Min__m_MinAsync_d_u_40._value_5_u_2 offset mismatch");
static_assert(offsetof(Min__m_MinAsync_d_u_40, u_u_1_u_state) == 0x7C, "Min__m_MinAsync_d_u_40.u_u_1_u_state offset mismatch");
static_assert(offsetof(Min__m_MinAsync_d_u_40, u_u_7_u_wrap5) == 0x80, "Min__m_MinAsync_d_u_40.u_u_7_u_wrap5 offset mismatch");
static_assert(offsetof(Min__m_MinAsync_d_u_40, u_u_7_u_wrap4) == 0x94, "Min__m_MinAsync_d_u_40.u_u_7_u_wrap4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
