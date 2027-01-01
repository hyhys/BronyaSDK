#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define AKKNEBCKBPB_M_EXECUTETURNENDACTIONSASYNC_D_U_1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306F640)
#define AKKNEBCKBPB_M_EXECUTETURNENDACTIONSASYNC_D_U_1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81001u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField__battle_5_u_3 = 0x10u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField__boardRuntimeIDs_5_u_4 = 0x30u;
    static constexpr ::std::size_t kField__context_5_u_2 = 0x38u;
    static constexpr ::std::size_t kField_component = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::size_t kField__index_5_u_5 = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x306F640u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1_TypeDefinitionIndex = 81001u;
#pragma pack(push, 1)
struct AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1 {
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x0
    ::LMOMCJICPKP* _battle_5_u_3; // 0x10
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x20
    ::Il2CppObject* _boardRuntimeIDs_5_u_4; // 0x30
    ::IDIOHPHCEGC* _context_5_u_2; // 0x38
    ::BECGHGHGNEG* component; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x48
    ::System::Int32 _index_5_u_5; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x306F640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKNEBCKBPB_M_EXECUTETURNENDACTIONSASYNC_D_U_1_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKNEBCKBPB_M_EXECUTETURNENDACTIONSASYNC_D_U_1_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKNEBCKBPB_M_EXECUTETURNENDACTIONSASYNC_D_U_1_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKNEBCKBPB_M_EXECUTETURNENDACTIONSASYNC_D_U_1_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1) == 0x50, "AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1 size mismatch");
static_assert(offsetof(AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1, u_u_t_u_builder) == 0x0, "AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1.u_u_t_u_builder offset mismatch");
static_assert(offsetof(AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1, _battle_5_u_3) == 0x10, "AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1._battle_5_u_3 offset mismatch");
static_assert(offsetof(AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1, cancellationToken) == 0x18, "AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1.cancellationToken offset mismatch");
static_assert(offsetof(AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1, u_u_u_u_1) == 0x20, "AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1.u_u_u_u_1 offset mismatch");
static_assert(offsetof(AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1, _boardRuntimeIDs_5_u_4) == 0x30, "AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1._boardRuntimeIDs_5_u_4 offset mismatch");
static_assert(offsetof(AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1, _context_5_u_2) == 0x38, "AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1._context_5_u_2 offset mismatch");
static_assert(offsetof(AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1, component) == 0x40, "AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1.component offset mismatch");
static_assert(offsetof(AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1, u_u_1_u_state) == 0x48, "AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1.u_u_1_u_state offset mismatch");
static_assert(offsetof(AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1, _index_5_u_5) == 0x4C, "AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1._index_5_u_5 offset mismatch");
UNITYSDK_DIAG_POP
