#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define EOELNLCONCI_M_REPEATTRIGGERASYNC_D_U_14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3070F50)
#define EOELNLCONCI_M_REPEATTRIGGERASYNC_D_U_14_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct EOELNLCONCI__m_RepeatTriggerAsync_d_u_14_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80993u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_boardComponent = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x30u;
    static constexpr ::std::size_t kField_parentCastEntity = 0x40u;
    static constexpr ::std::size_t kField__services_5_u_3 = 0x48u;
    static constexpr ::std::size_t kField__board_5_u_2 = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::size_t kField_accumulatedPointsSnapshot = 0x5Cu;
    static constexpr ::std::size_t kField_consumedDiceValueSnapshot = 0x60u;
    static constexpr ::std::size_t kField__characterRuntimeID_5_u_4 = 0x64u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3070F50u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOELNLCONCI__m_RepeatTriggerAsync_d_u_14_TypeDefinitionIndex = 80993u;
#pragma pack(push, 1)
struct EOELNLCONCI__m_RepeatTriggerAsync_d_u_14 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::FDEMIEJIALL* boardComponent; // 0x8
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x10
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x20 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.LittleGame.DiceyDungeon.DiceyDungeonCastOutcome>)
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x30
    ::OKIBCDEFAAM* parentCastEntity; // 0x40
    ::IMPIEEHBDPL* _services_5_u_3; // 0x48
    ::OKIBCDEFAAM* _board_5_u_2; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x58
    ::System::Int32 accumulatedPointsSnapshot; // 0x5C
    ::System::Int32 consumedDiceValueSnapshot; // 0x60
    ::System::Int32 _characterRuntimeID_5_u_4; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3070F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOELNLCONCI_M_REPEATTRIGGERASYNC_D_U_14_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOELNLCONCI_M_REPEATTRIGGERASYNC_D_U_14_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOELNLCONCI_M_REPEATTRIGGERASYNC_D_U_14_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOELNLCONCI_M_REPEATTRIGGERASYNC_D_U_14_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14) == 0x68, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14 size mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, cancellationToken) == 0x0, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14.cancellationToken offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, boardComponent) == 0x8, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14.boardComponent offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, u_u_t_u_builder) == 0x10, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14.u_u_t_u_builder offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, u_u_u_u_1) == 0x20, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14.u_u_u_u_1 offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, u_u_u_u_2) == 0x30, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14.u_u_u_u_2 offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, parentCastEntity) == 0x40, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14.parentCastEntity offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, _services_5_u_3) == 0x48, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14._services_5_u_3 offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, _board_5_u_2) == 0x50, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14._board_5_u_2 offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, u_u_1_u_state) == 0x58, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14.u_u_1_u_state offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, accumulatedPointsSnapshot) == 0x5C, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14.accumulatedPointsSnapshot offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, consumedDiceValueSnapshot) == 0x60, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14.consumedDiceValueSnapshot offset mismatch");
static_assert(offsetof(EOELNLCONCI__m_RepeatTriggerAsync_d_u_14, _characterRuntimeID_5_u_4) == 0x64, "EOELNLCONCI__m_RepeatTriggerAsync_d_u_14._characterRuntimeID_5_u_4 offset mismatch");
UNITYSDK_DIAG_POP
