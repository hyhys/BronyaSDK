#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define FDIEMKDFMNE_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x30730D0)
#define FDIEMKDFMNE_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct FDIEMKDFMNE__m_ExecuteAsync_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81121u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_actionEntity = 0x18u;
    static constexpr ::std::size_t kField__changedBoards_5_u_3 = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x28u;
    static constexpr ::std::size_t kField__deferredTriggerBoards_5_u_4 = 0x38u;
    static constexpr ::std::size_t kField__targets_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField__index_5_u_5 = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x30730D0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDIEMKDFMNE__m_ExecuteAsync_d_u_0_TypeDefinitionIndex = 81121u;
#pragma pack(push, 1)
struct FDIEMKDFMNE__m_ExecuteAsync_d_u_0 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x8
    ::OKIBCDEFAAM* actionEntity; // 0x18
    ::Il2CppList<::Il2CppObject*>* _changedBoards_5_u_3; // 0x20
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x28
    ::Il2CppList<::FDEMIEJIALL*>* _deferredTriggerBoards_5_u_4; // 0x38
    ::Il2CppObject* _targets_5_u_2; // 0x40
    ::System::Int32 _index_5_u_5; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x30730D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIEMKDFMNE_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIEMKDFMNE_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIEMKDFMNE_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIEMKDFMNE_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDIEMKDFMNE__m_ExecuteAsync_d_u_0) == 0x50, "FDIEMKDFMNE__m_ExecuteAsync_d_u_0 size mismatch");
static_assert(offsetof(FDIEMKDFMNE__m_ExecuteAsync_d_u_0, cancellationToken) == 0x0, "FDIEMKDFMNE__m_ExecuteAsync_d_u_0.cancellationToken offset mismatch");
static_assert(offsetof(FDIEMKDFMNE__m_ExecuteAsync_d_u_0, u_u_t_u_builder) == 0x8, "FDIEMKDFMNE__m_ExecuteAsync_d_u_0.u_u_t_u_builder offset mismatch");
static_assert(offsetof(FDIEMKDFMNE__m_ExecuteAsync_d_u_0, actionEntity) == 0x18, "FDIEMKDFMNE__m_ExecuteAsync_d_u_0.actionEntity offset mismatch");
static_assert(offsetof(FDIEMKDFMNE__m_ExecuteAsync_d_u_0, _changedBoards_5_u_3) == 0x20, "FDIEMKDFMNE__m_ExecuteAsync_d_u_0._changedBoards_5_u_3 offset mismatch");
static_assert(offsetof(FDIEMKDFMNE__m_ExecuteAsync_d_u_0, u_u_u_u_1) == 0x28, "FDIEMKDFMNE__m_ExecuteAsync_d_u_0.u_u_u_u_1 offset mismatch");
static_assert(offsetof(FDIEMKDFMNE__m_ExecuteAsync_d_u_0, _deferredTriggerBoards_5_u_4) == 0x38, "FDIEMKDFMNE__m_ExecuteAsync_d_u_0._deferredTriggerBoards_5_u_4 offset mismatch");
static_assert(offsetof(FDIEMKDFMNE__m_ExecuteAsync_d_u_0, _targets_5_u_2) == 0x40, "FDIEMKDFMNE__m_ExecuteAsync_d_u_0._targets_5_u_2 offset mismatch");
static_assert(offsetof(FDIEMKDFMNE__m_ExecuteAsync_d_u_0, _index_5_u_5) == 0x48, "FDIEMKDFMNE__m_ExecuteAsync_d_u_0._index_5_u_5 offset mismatch");
static_assert(offsetof(FDIEMKDFMNE__m_ExecuteAsync_d_u_0, u_u_1_u_state) == 0x4C, "FDIEMKDFMNE__m_ExecuteAsync_d_u_0.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
