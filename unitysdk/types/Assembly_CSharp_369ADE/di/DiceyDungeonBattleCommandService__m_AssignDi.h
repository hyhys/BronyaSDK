#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_M_ASSIGNDICEASYNC_D_U_4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5C50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_M_ASSIGNDICEASYNC_D_U_4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86226u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_cancellationToken = 0x38u;
    static constexpr ::std::size_t kField_diceItemID = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x44u;
    static constexpr ::std::size_t kField_boardItemID = 0x48u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5C50u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4_TypeDefinitionIndex = 86226u;
#pragma pack(push, 1)
struct DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4 {
    ::RPG::Client::DiceyDungeon::DiceyDungeonBattleCommandService* u_u_4_u_this; // 0x0
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<FMLNOJNCHOE>)
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x20 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<JFGLAMDBCCH>)
    ::System::Threading::CancellationToken cancellationToken; // 0x38
    ::System::Int32 diceItemID; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x44
    ::System::Int32 boardItemID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_M_ASSIGNDICEASYNC_D_U_4_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_M_ASSIGNDICEASYNC_D_U_4_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_M_ASSIGNDICEASYNC_D_U_4_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_M_ASSIGNDICEASYNC_D_U_4_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4) == 0x50, "DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4 size mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4, u_u_4_u_this) == 0x0, "DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4, u_u_u_u_1) == 0x8, "DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4, u_u_t_u_builder) == 0x20, "DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4, cancellationToken) == 0x38, "DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4.cancellationToken offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4, diceItemID) == 0x40, "DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4.diceItemID offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4, u_u_1_u_state) == 0x44, "DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4.u_u_1_u_state offset mismatch");
static_assert(offsetof(DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4, boardItemID) == 0x48, "DiceyDungeonBattleCommandService__m_AssignDiceAsync_d_u_4.boardItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
