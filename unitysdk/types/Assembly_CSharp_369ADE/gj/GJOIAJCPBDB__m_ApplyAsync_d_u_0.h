#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define GJOIAJCPBDB_M_APPLYASYNC_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307B1F0)
#define GJOIAJCPBDB_M_APPLYASYNC_D_U_0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct GJOIAJCPBDB__m_ApplyAsync_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81005u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__services_5_u_3 = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x8u;
    static constexpr ::std::size_t kField_component = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_cancellationToken = 0x30u;
    static constexpr ::std::size_t kField__hit_5_u_2 = 0x38u;
    static constexpr ::std::size_t kField_u_u_u_u_3 = 0x40u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x50u;
    static constexpr ::std::size_t kField__context_5_u_7 = 0x60u;
    static constexpr ::std::size_t kField__targetRuntimeID_5_u_6 = 0x68u;
    static constexpr ::std::size_t kField__rawDamage_5_u_8 = 0x6Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x70u;
    static constexpr ::std::size_t kField__casterRuntimeID_5_u_5 = 0x74u;
    static constexpr ::std::size_t kField__hitRuntimeID_5_u_4 = 0x78u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x307B1F0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJOIAJCPBDB__m_ApplyAsync_d_u_0_TypeDefinitionIndex = 81005u;
#pragma pack(push, 1)
struct GJOIAJCPBDB__m_ApplyAsync_d_u_0 {
    ::IMPIEEHBDPL* _services_5_u_3; // 0x0
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<System.Int32>)
    ::APGANJFJAGL* component; // 0x18
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x20
    ::System::Threading::CancellationToken cancellationToken; // 0x30
    ::OKIBCDEFAAM* _hit_5_u_2; // 0x38
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_3; // 0x40
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x50 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::IDIOHPHCEGC* _context_5_u_7; // 0x60
    ::System::Int32 _targetRuntimeID_5_u_6; // 0x68
    ::System::Int32 _rawDamage_5_u_8; // 0x6C
    ::System::Int32 u_u_1_u_state; // 0x70
    ::System::Int32 _casterRuntimeID_5_u_5; // 0x74
    ::System::Int32 _hitRuntimeID_5_u_4; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x307B1F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOIAJCPBDB_M_APPLYASYNC_D_U_0_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOIAJCPBDB_M_APPLYASYNC_D_U_0_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOIAJCPBDB_M_APPLYASYNC_D_U_0_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOIAJCPBDB_M_APPLYASYNC_D_U_0_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJOIAJCPBDB__m_ApplyAsync_d_u_0) == 0x80, "GJOIAJCPBDB__m_ApplyAsync_d_u_0 size mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, _services_5_u_3) == 0x0, "GJOIAJCPBDB__m_ApplyAsync_d_u_0._services_5_u_3 offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, u_u_u_u_2) == 0x8, "GJOIAJCPBDB__m_ApplyAsync_d_u_0.u_u_u_u_2 offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, component) == 0x18, "GJOIAJCPBDB__m_ApplyAsync_d_u_0.component offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, u_u_t_u_builder) == 0x20, "GJOIAJCPBDB__m_ApplyAsync_d_u_0.u_u_t_u_builder offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, cancellationToken) == 0x30, "GJOIAJCPBDB__m_ApplyAsync_d_u_0.cancellationToken offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, _hit_5_u_2) == 0x38, "GJOIAJCPBDB__m_ApplyAsync_d_u_0._hit_5_u_2 offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, u_u_u_u_3) == 0x40, "GJOIAJCPBDB__m_ApplyAsync_d_u_0.u_u_u_u_3 offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, u_u_u_u_1) == 0x50, "GJOIAJCPBDB__m_ApplyAsync_d_u_0.u_u_u_u_1 offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, _context_5_u_7) == 0x60, "GJOIAJCPBDB__m_ApplyAsync_d_u_0._context_5_u_7 offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, _targetRuntimeID_5_u_6) == 0x68, "GJOIAJCPBDB__m_ApplyAsync_d_u_0._targetRuntimeID_5_u_6 offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, _rawDamage_5_u_8) == 0x6C, "GJOIAJCPBDB__m_ApplyAsync_d_u_0._rawDamage_5_u_8 offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, u_u_1_u_state) == 0x70, "GJOIAJCPBDB__m_ApplyAsync_d_u_0.u_u_1_u_state offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, _casterRuntimeID_5_u_5) == 0x74, "GJOIAJCPBDB__m_ApplyAsync_d_u_0._casterRuntimeID_5_u_5 offset mismatch");
static_assert(offsetof(GJOIAJCPBDB__m_ApplyAsync_d_u_0, _hitRuntimeID_5_u_4) == 0x78, "GJOIAJCPBDB__m_ApplyAsync_d_u_0._hitRuntimeID_5_u_4 offset mismatch");
UNITYSDK_DIAG_POP
