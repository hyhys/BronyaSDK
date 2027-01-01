#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define CYSHARP_THREADING_TASKS_LINQ_AVERAGE_M_AVERAGEASYNC_D_U_16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EFC7D0)
#define CYSHARP_THREADING_TASKS_LINQ_AVERAGE_M_AVERAGEASYNC_D_U_16_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Average__m_AverageAsync_d_u_16_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47090u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x28u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x38u;
    static constexpr ::std::size_t kField__e_5_u_4 = 0x48u;
    static constexpr ::std::size_t kField_source = 0x50u;
    static constexpr ::std::size_t kField_cancellationToken = 0x58u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap5 = 0x60u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x64u;
    static constexpr ::std::size_t kField__sum_5_u_3 = 0x68u;
    static constexpr ::std::size_t kField__count_5_u_2 = 0x78u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EFC7D0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Average__m_AverageAsync_d_u_16_TypeDefinitionIndex = 47090u;
#pragma pack(push, 1)
struct Average__m_AverageAsync_d_u_16 {
    ::Il2CppObject* u_u_7_u_wrap4; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x20]; // 0x8 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Decimal>)
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x28
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x38 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::Il2CppObject* _e_5_u_4; // 0x48
    ::Il2CppObject* source; // 0x50
    ::System::Threading::CancellationToken cancellationToken; // 0x58
    ::System::Int32 u_u_7_u_wrap5; // 0x60
    ::System::Int32 u_u_1_u_state; // 0x64
    ::System::Decimal _sum_5_u_3; // 0x68
    ::System::Int64 _count_5_u_2; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EFC7D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_AVERAGE_M_AVERAGEASYNC_D_U_16_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_AVERAGE_M_AVERAGEASYNC_D_U_16_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_AVERAGE_M_AVERAGEASYNC_D_U_16_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_AVERAGE_M_AVERAGEASYNC_D_U_16_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Average__m_AverageAsync_d_u_16) == 0x80, "Average__m_AverageAsync_d_u_16 size mismatch");
static_assert(offsetof(Average__m_AverageAsync_d_u_16, u_u_7_u_wrap4) == 0x0, "Average__m_AverageAsync_d_u_16.u_u_7_u_wrap4 offset mismatch");
static_assert(offsetof(Average__m_AverageAsync_d_u_16, u_u_t_u_builder) == 0x8, "Average__m_AverageAsync_d_u_16.u_u_t_u_builder offset mismatch");
static_assert(offsetof(Average__m_AverageAsync_d_u_16, u_u_u_u_2) == 0x28, "Average__m_AverageAsync_d_u_16.u_u_u_u_2 offset mismatch");
static_assert(offsetof(Average__m_AverageAsync_d_u_16, u_u_u_u_1) == 0x38, "Average__m_AverageAsync_d_u_16.u_u_u_u_1 offset mismatch");
static_assert(offsetof(Average__m_AverageAsync_d_u_16, _e_5_u_4) == 0x48, "Average__m_AverageAsync_d_u_16._e_5_u_4 offset mismatch");
static_assert(offsetof(Average__m_AverageAsync_d_u_16, source) == 0x50, "Average__m_AverageAsync_d_u_16.source offset mismatch");
static_assert(offsetof(Average__m_AverageAsync_d_u_16, cancellationToken) == 0x58, "Average__m_AverageAsync_d_u_16.cancellationToken offset mismatch");
static_assert(offsetof(Average__m_AverageAsync_d_u_16, u_u_7_u_wrap5) == 0x60, "Average__m_AverageAsync_d_u_16.u_u_7_u_wrap5 offset mismatch");
static_assert(offsetof(Average__m_AverageAsync_d_u_16, u_u_1_u_state) == 0x64, "Average__m_AverageAsync_d_u_16.u_u_1_u_state offset mismatch");
static_assert(offsetof(Average__m_AverageAsync_d_u_16, _sum_5_u_3) == 0x68, "Average__m_AverageAsync_d_u_16._sum_5_u_3 offset mismatch");
static_assert(offsetof(Average__m_AverageAsync_d_u_16, _count_5_u_2) == 0x78, "Average__m_AverageAsync_d_u_16._count_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
