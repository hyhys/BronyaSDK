#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MGJOOOFCAOH_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x24AB0)
#define MGJOOOFCAOH_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct MGJOOOFCAOH__m_ExecuteAsync_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81154u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField__context_5_u_5 = 0x18u;
    static constexpr ::std::size_t kField_actionEntity = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x28u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::size_t kField__targetRuntimeID_5_u_4 = 0x4Cu;
    static constexpr ::std::size_t kField__poisonDamage_5_u_2 = 0x50u;
    static constexpr ::std::size_t kField__casterRuntimeID_5_u_3 = 0x54u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x24AB0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGJOOOFCAOH__m_ExecuteAsync_d_u_0_TypeDefinitionIndex = 81154u;
#pragma pack(push, 1)
struct MGJOOOFCAOH__m_ExecuteAsync_d_u_0 {
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<System.Int32>)
    ::System::Threading::CancellationToken cancellationToken; // 0x10
    ::IDIOHPHCEGC* _context_5_u_5; // 0x18
    ::OKIBCDEFAAM* actionEntity; // 0x20
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x28
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x48
    ::System::Int32 _targetRuntimeID_5_u_4; // 0x4C
    ::System::Int32 _poisonDamage_5_u_2; // 0x50
    ::System::Int32 _casterRuntimeID_5_u_3; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x24AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGJOOOFCAOH_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGJOOOFCAOH_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGJOOOFCAOH_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGJOOOFCAOH_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGJOOOFCAOH__m_ExecuteAsync_d_u_0) == 0x58, "MGJOOOFCAOH__m_ExecuteAsync_d_u_0 size mismatch");
static_assert(offsetof(MGJOOOFCAOH__m_ExecuteAsync_d_u_0, u_u_u_u_1) == 0x0, "MGJOOOFCAOH__m_ExecuteAsync_d_u_0.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MGJOOOFCAOH__m_ExecuteAsync_d_u_0, cancellationToken) == 0x10, "MGJOOOFCAOH__m_ExecuteAsync_d_u_0.cancellationToken offset mismatch");
static_assert(offsetof(MGJOOOFCAOH__m_ExecuteAsync_d_u_0, _context_5_u_5) == 0x18, "MGJOOOFCAOH__m_ExecuteAsync_d_u_0._context_5_u_5 offset mismatch");
static_assert(offsetof(MGJOOOFCAOH__m_ExecuteAsync_d_u_0, actionEntity) == 0x20, "MGJOOOFCAOH__m_ExecuteAsync_d_u_0.actionEntity offset mismatch");
static_assert(offsetof(MGJOOOFCAOH__m_ExecuteAsync_d_u_0, u_u_u_u_2) == 0x28, "MGJOOOFCAOH__m_ExecuteAsync_d_u_0.u_u_u_u_2 offset mismatch");
static_assert(offsetof(MGJOOOFCAOH__m_ExecuteAsync_d_u_0, u_u_t_u_builder) == 0x38, "MGJOOOFCAOH__m_ExecuteAsync_d_u_0.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MGJOOOFCAOH__m_ExecuteAsync_d_u_0, u_u_1_u_state) == 0x48, "MGJOOOFCAOH__m_ExecuteAsync_d_u_0.u_u_1_u_state offset mismatch");
static_assert(offsetof(MGJOOOFCAOH__m_ExecuteAsync_d_u_0, _targetRuntimeID_5_u_4) == 0x4C, "MGJOOOFCAOH__m_ExecuteAsync_d_u_0._targetRuntimeID_5_u_4 offset mismatch");
static_assert(offsetof(MGJOOOFCAOH__m_ExecuteAsync_d_u_0, _poisonDamage_5_u_2) == 0x50, "MGJOOOFCAOH__m_ExecuteAsync_d_u_0._poisonDamage_5_u_2 offset mismatch");
static_assert(offsetof(MGJOOOFCAOH__m_ExecuteAsync_d_u_0, _casterRuntimeID_5_u_3) == 0x54, "MGJOOOFCAOH__m_ExecuteAsync_d_u_0._casterRuntimeID_5_u_3 offset mismatch");
UNITYSDK_DIAG_POP
