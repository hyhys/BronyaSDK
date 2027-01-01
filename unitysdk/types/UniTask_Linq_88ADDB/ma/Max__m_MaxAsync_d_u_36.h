#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_LINQ_MAX_M_MAXASYNC_D_U_36_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EFC8B0)
#define CYSHARP_THREADING_TASKS_LINQ_MAX_M_MAXASYNC_D_U_36_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Max__m_MaxAsync_d_u_36_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47292u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x0u;
    static constexpr ::std::size_t kField__e_5_u_3 = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x28u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x30u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x50u;
    static constexpr ::std::size_t kField_source = 0x58u;
    static constexpr ::std::size_t kField__value_5_u_2 = 0x60u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap5 = 0x70u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x80u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x84u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EFC8B0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Max__m_MaxAsync_d_u_36_TypeDefinitionIndex = 47292u;
#pragma pack(push, 1)
struct Max__m_MaxAsync_d_u_36 {
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x0
    ::Il2CppObject* _e_5_u_3; // 0x10
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x18 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::System::Threading::CancellationToken cancellationToken; // 0x28
    ::std::uint8_t u_u_t_u_builder[0x20]; // 0x30 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Nullable<System.Double>>)
    ::Il2CppObject* u_u_7_u_wrap3; // 0x50
    ::Il2CppObject* source; // 0x58
    ::std::uint8_t _value_5_u_2[0x10]; // 0x60 (opaque: System.Nullable<System.Double>)
    ::std::uint8_t u_u_7_u_wrap5[0x10]; // 0x70 (opaque: System.Nullable<System.Double>)
    ::System::Int32 u_u_1_u_state; // 0x80
    ::System::Int32 u_u_7_u_wrap4; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EFC8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_MAX_M_MAXASYNC_D_U_36_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_MAX_M_MAXASYNC_D_U_36_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_MAX_M_MAXASYNC_D_U_36_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_MAX_M_MAXASYNC_D_U_36_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Max__m_MaxAsync_d_u_36) == 0x88, "Max__m_MaxAsync_d_u_36 size mismatch");
static_assert(offsetof(Max__m_MaxAsync_d_u_36, u_u_u_u_2) == 0x0, "Max__m_MaxAsync_d_u_36.u_u_u_u_2 offset mismatch");
static_assert(offsetof(Max__m_MaxAsync_d_u_36, _e_5_u_3) == 0x10, "Max__m_MaxAsync_d_u_36._e_5_u_3 offset mismatch");
static_assert(offsetof(Max__m_MaxAsync_d_u_36, u_u_u_u_1) == 0x18, "Max__m_MaxAsync_d_u_36.u_u_u_u_1 offset mismatch");
static_assert(offsetof(Max__m_MaxAsync_d_u_36, cancellationToken) == 0x28, "Max__m_MaxAsync_d_u_36.cancellationToken offset mismatch");
static_assert(offsetof(Max__m_MaxAsync_d_u_36, u_u_t_u_builder) == 0x30, "Max__m_MaxAsync_d_u_36.u_u_t_u_builder offset mismatch");
static_assert(offsetof(Max__m_MaxAsync_d_u_36, u_u_7_u_wrap3) == 0x50, "Max__m_MaxAsync_d_u_36.u_u_7_u_wrap3 offset mismatch");
static_assert(offsetof(Max__m_MaxAsync_d_u_36, source) == 0x58, "Max__m_MaxAsync_d_u_36.source offset mismatch");
static_assert(offsetof(Max__m_MaxAsync_d_u_36, _value_5_u_2) == 0x60, "Max__m_MaxAsync_d_u_36._value_5_u_2 offset mismatch");
static_assert(offsetof(Max__m_MaxAsync_d_u_36, u_u_7_u_wrap5) == 0x70, "Max__m_MaxAsync_d_u_36.u_u_7_u_wrap5 offset mismatch");
static_assert(offsetof(Max__m_MaxAsync_d_u_36, u_u_1_u_state) == 0x80, "Max__m_MaxAsync_d_u_36.u_u_1_u_state offset mismatch");
static_assert(offsetof(Max__m_MaxAsync_d_u_36, u_u_7_u_wrap4) == 0x84, "Max__m_MaxAsync_d_u_36.u_u_7_u_wrap4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
