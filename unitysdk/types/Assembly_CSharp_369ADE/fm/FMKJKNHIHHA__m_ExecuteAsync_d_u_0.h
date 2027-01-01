#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define FMKJKNHIHHA_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3076000)
#define FMKJKNHIHHA_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct FMKJKNHIHHA__m_ExecuteAsync_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81128u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__action_5_u_2 = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField__context_5_u_5 = 0x18u;
    static constexpr ::std::size_t kField__targetRuntimeIDs_5_u_4 = 0x20u;
    static constexpr ::std::size_t kField_cancellationToken = 0x28u;
    static constexpr ::std::size_t kField__targets_5_u_3 = 0x30u;
    static constexpr ::std::size_t kField_actionEntity = 0x38u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField__actionRuntimeID_5_u_6 = 0x54u;
    static constexpr ::std::size_t kField__index_5_u_7 = 0x58u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3076000u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMKJKNHIHHA__m_ExecuteAsync_d_u_0_TypeDefinitionIndex = 81128u;
#pragma pack(push, 1)
struct FMKJKNHIHHA__m_ExecuteAsync_d_u_0 {
    ::PPGKFABJGDB* _action_5_u_2; // 0x0
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x8
    ::IDIOHPHCEGC* _context_5_u_5; // 0x18
    ::Il2CppObject* _targetRuntimeIDs_5_u_4; // 0x20
    ::System::Threading::CancellationToken cancellationToken; // 0x28
    ::Il2CppObject* _targets_5_u_3; // 0x30
    ::OKIBCDEFAAM* actionEntity; // 0x38
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x50
    ::System::Int32 _actionRuntimeID_5_u_6; // 0x54
    ::System::Int32 _index_5_u_7; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3076000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKJKNHIHHA_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKJKNHIHHA_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKJKNHIHHA_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKJKNHIHHA_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0) == 0x60, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0 size mismatch");
static_assert(offsetof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0, _action_5_u_2) == 0x0, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0._action_5_u_2 offset mismatch");
static_assert(offsetof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0, u_u_u_u_1) == 0x8, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0.u_u_u_u_1 offset mismatch");
static_assert(offsetof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0, _context_5_u_5) == 0x18, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0._context_5_u_5 offset mismatch");
static_assert(offsetof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0, _targetRuntimeIDs_5_u_4) == 0x20, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0._targetRuntimeIDs_5_u_4 offset mismatch");
static_assert(offsetof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0, cancellationToken) == 0x28, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0.cancellationToken offset mismatch");
static_assert(offsetof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0, _targets_5_u_3) == 0x30, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0._targets_5_u_3 offset mismatch");
static_assert(offsetof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0, actionEntity) == 0x38, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0.actionEntity offset mismatch");
static_assert(offsetof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0, u_u_t_u_builder) == 0x40, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0.u_u_t_u_builder offset mismatch");
static_assert(offsetof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0, u_u_1_u_state) == 0x50, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0.u_u_1_u_state offset mismatch");
static_assert(offsetof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0, _actionRuntimeID_5_u_6) == 0x54, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0._actionRuntimeID_5_u_6 offset mismatch");
static_assert(offsetof(FMKJKNHIHHA__m_ExecuteAsync_d_u_0, _index_5_u_7) == 0x58, "FMKJKNHIHHA__m_ExecuteAsync_d_u_0._index_5_u_7 offset mismatch");
UNITYSDK_DIAG_POP
