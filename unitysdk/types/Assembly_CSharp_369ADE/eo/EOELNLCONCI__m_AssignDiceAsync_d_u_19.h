#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define EOELNLCONCI_M_ASSIGNDICEASYNC_D_U_19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3070F20)
#define EOELNLCONCI_M_ASSIGNDICEASYNC_D_U_19_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct EOELNLCONCI__m_AssignDiceAsync_d_u_19_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80990u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField__board_5_u_2 = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_dice = 0x20u;
    static constexpr ::std::size_t kField__services_5_u_4 = 0x28u;
    static constexpr ::std::size_t kField_boardComponent = 0x30u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x38u;
    static constexpr ::std::size_t kField__assignedDiceValue_5_u_3 = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::size_t kField__characterRuntimeID_5_u_5 = 0x50u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3070F20u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOELNLCONCI__m_AssignDiceAsync_d_u_19_TypeDefinitionIndex = 80990u;
#pragma pack(push, 1)
struct EOELNLCONCI__m_AssignDiceAsync_d_u_19 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::OKIBCDEFAAM* _board_5_u_2; // 0x8
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x10
    ::OKIBCDEFAAM* dice; // 0x20
    ::IMPIEEHBDPL* _services_5_u_4; // 0x28
    ::FDEMIEJIALL* boardComponent; // 0x30
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x38
    ::System::Int32 _assignedDiceValue_5_u_3; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x4C
    ::System::Int32 _characterRuntimeID_5_u_5; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3070F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOELNLCONCI_M_ASSIGNDICEASYNC_D_U_19_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOELNLCONCI_M_ASSIGNDICEASYNC_D_U_19_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOELNLCONCI_M_ASSIGNDICEASYNC_D_U_19_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOELNLCONCI_M_ASSIGNDICEASYNC_D_U_19_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOELNLCONCI__m_AssignDiceAsync_d_u_19) == 0x58, "EOELNLCONCI__m_AssignDiceAsync_d_u_19 size mismatch");
static_assert(offsetof(EOELNLCONCI__m_AssignDiceAsync_d_u_19, cancellationToken) == 0x0, "EOELNLCONCI__m_AssignDiceAsync_d_u_19.cancellationToken offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_AssignDiceAsync_d_u_19, _board_5_u_2) == 0x8, "EOELNLCONCI__m_AssignDiceAsync_d_u_19._board_5_u_2 offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_AssignDiceAsync_d_u_19, u_u_t_u_builder) == 0x10, "EOELNLCONCI__m_AssignDiceAsync_d_u_19.u_u_t_u_builder offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_AssignDiceAsync_d_u_19, dice) == 0x20, "EOELNLCONCI__m_AssignDiceAsync_d_u_19.dice offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_AssignDiceAsync_d_u_19, _services_5_u_4) == 0x28, "EOELNLCONCI__m_AssignDiceAsync_d_u_19._services_5_u_4 offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_AssignDiceAsync_d_u_19, boardComponent) == 0x30, "EOELNLCONCI__m_AssignDiceAsync_d_u_19.boardComponent offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_AssignDiceAsync_d_u_19, u_u_u_u_1) == 0x38, "EOELNLCONCI__m_AssignDiceAsync_d_u_19.u_u_u_u_1 offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_AssignDiceAsync_d_u_19, _assignedDiceValue_5_u_3) == 0x48, "EOELNLCONCI__m_AssignDiceAsync_d_u_19._assignedDiceValue_5_u_3 offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_AssignDiceAsync_d_u_19, u_u_1_u_state) == 0x4C, "EOELNLCONCI__m_AssignDiceAsync_d_u_19.u_u_1_u_state offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_AssignDiceAsync_d_u_19, _characterRuntimeID_5_u_5) == 0x50, "EOELNLCONCI__m_AssignDiceAsync_d_u_19._characterRuntimeID_5_u_5 offset mismatch");
UNITYSDK_DIAG_POP
