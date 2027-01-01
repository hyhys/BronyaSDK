#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/yi/YieldAwaitable__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_M_PLAYBATTLEENTRANCEASYNC_D_U_22_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_M_PLAYBATTLEENTRANCEASYNC_D_U_22_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86353u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField__items_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x20u;
    static constexpr ::std::size_t kField__startTimes_5_u_5 = 0x28u;
    static constexpr ::std::size_t kField_config = 0x30u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x38u;
    static constexpr ::std::size_t kField__itemDuration_5_u_4 = 0x3Cu;
    static constexpr ::std::size_t kField_isEnemy = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x44u;
    static constexpr ::std::size_t kField__startTime_5_u_6 = 0x48u;
    static constexpr ::std::size_t kField__duration_5_u_3 = 0x4Cu;
    static constexpr ::std::size_t kField__lastElapsed_5_u_7 = 0x50u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5F10u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22_TypeDefinitionIndex = 86353u;
#pragma pack(push, 1)
struct MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22 {
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x0
    ::Il2CppList<::Il2CppObject*>* _items_5_u_2; // 0x10
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* u_u_4_u_this; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x20
    ::Il2CppArray<::System::Single>* _startTimes_5_u_5; // 0x28
    ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* config; // 0x30
    ::Cysharp::Threading::Tasks::YieldAwaitable__Awaiter u_u_u_u_1; // 0x38
    ::System::Single _itemDuration_5_u_4; // 0x3C
    ::System::Boolean isEnemy; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 u_u_1_u_state; // 0x44
    ::System::Single _startTime_5_u_6; // 0x48
    ::System::Single _duration_5_u_3; // 0x4C
    ::System::Single _lastElapsed_5_u_7; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_M_PLAYBATTLEENTRANCEASYNC_D_U_22_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_M_PLAYBATTLEENTRANCEASYNC_D_U_22_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_M_PLAYBATTLEENTRANCEASYNC_D_U_22_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_M_PLAYBATTLEENTRANCEASYNC_D_U_22_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22) == 0x58, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22 size mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, u_u_t_u_builder) == 0x0, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, _items_5_u_2) == 0x10, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22._items_5_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, u_u_4_u_this) == 0x18, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, cancellationToken) == 0x20, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22.cancellationToken offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, _startTimes_5_u_5) == 0x28, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22._startTimes_5_u_5 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, config) == 0x30, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22.config offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, u_u_u_u_1) == 0x38, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, _itemDuration_5_u_4) == 0x3C, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22._itemDuration_5_u_4 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, isEnemy) == 0x40, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22.isEnemy offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, u_u_1_u_state) == 0x44, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22.u_u_1_u_state offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, _startTime_5_u_6) == 0x48, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22._startTime_5_u_6 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, _duration_5_u_3) == 0x4C, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22._duration_5_u_3 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22, _lastElapsed_5_u_7) == 0x50, "MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22._lastElapsed_5_u_7 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
