#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KIFKKDEKMID_M_RUNENEMYPHASEASYNC_D_U_1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1C210)
#define KIFKKDEKMID_M_RUNENEMYPHASEASYNC_D_U_1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81049u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField__context_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x38u;
    static constexpr ::std::size_t kField__enemySkills_5_u_3 = 0x50u;
    static constexpr ::std::size_t kField__index_5_u_4 = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x5Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1C210u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1_TypeDefinitionIndex = 81049u;
#pragma pack(push, 1)
struct KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1 {
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.LittleGame.DiceyDungeon.DiceyDungeonCastOutcome>)
    ::IDIOHPHCEGC* _context_5_u_2; // 0x10
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x28
    ::KIFKKDEKMID* u_u_4_u_this; // 0x30
    ::std::uint8_t u_u_u_u_2[0x18]; // 0x38 (opaque: Cysharp.Threading.Tasks.UniTask<GCGNNKIOAOM>)
    ::Il2CppObject* _enemySkills_5_u_3; // 0x50
    ::System::Int32 _index_5_u_4; // 0x58
    ::System::Int32 u_u_1_u_state; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1C210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFKKDEKMID_M_RUNENEMYPHASEASYNC_D_U_1_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFKKDEKMID_M_RUNENEMYPHASEASYNC_D_U_1_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFKKDEKMID_M_RUNENEMYPHASEASYNC_D_U_1_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFKKDEKMID_M_RUNENEMYPHASEASYNC_D_U_1_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1) == 0x60, "KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1 size mismatch");
static_assert(offsetof(KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1, u_u_u_u_1) == 0x0, "KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1.u_u_u_u_1 offset mismatch");
static_assert(offsetof(KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1, _context_5_u_2) == 0x10, "KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1._context_5_u_2 offset mismatch");
static_assert(offsetof(KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1, u_u_t_u_builder) == 0x18, "KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1.u_u_t_u_builder offset mismatch");
static_assert(offsetof(KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1, cancellationToken) == 0x28, "KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1.cancellationToken offset mismatch");
static_assert(offsetof(KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1, u_u_4_u_this) == 0x30, "KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1.u_u_4_u_this offset mismatch");
static_assert(offsetof(KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1, u_u_u_u_2) == 0x38, "KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1.u_u_u_u_2 offset mismatch");
static_assert(offsetof(KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1, _enemySkills_5_u_3) == 0x50, "KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1._enemySkills_5_u_3 offset mismatch");
static_assert(offsetof(KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1, _index_5_u_4) == 0x58, "KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1._index_5_u_4 offset mismatch");
static_assert(offsetof(KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1, u_u_1_u_state) == 0x5C, "KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
