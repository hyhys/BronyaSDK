#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTEASSIGNDICEPREVIEWASYNC_D_U_19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFBA50)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTEASSIGNDICEPREVIEWASYNC_D_U_19_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80931u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField__traceDetail_5_u_5 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_cancellationToken = 0x28u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x30u;
    static constexpr ::std::size_t kField__traceRound_5_u_4 = 0x48u;
    static constexpr ::std::size_t kField__traceHistory_5_u_6 = 0x4Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField__traceStart_5_u_7 = 0x58u;
    static constexpr ::std::size_t kField_diceRuntimeID = 0x60u;
    static constexpr ::std::size_t kField__traceEnabled_5_u_3 = 0x64u;
    static constexpr ::std::size_t kField_boardRuntimeID = 0x68u;
    static constexpr ::std::size_t kField__stateVersion_5_u_2 = 0x6Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xFBA50u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19_TypeDefinitionIndex = 80931u;
#pragma pack(push, 1)
struct DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19 {
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<FHNCFLJJCAA>)
    ::System::String* _traceDetail_5_u_5; // 0x18
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* u_u_4_u_this; // 0x20
    ::System::Threading::CancellationToken cancellationToken; // 0x28
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x30 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<FHNCFLJJCAA>)
    ::System::Int32 _traceRound_5_u_4; // 0x48
    ::System::Int32 _traceHistory_5_u_6; // 0x4C
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::Int64 _traceStart_5_u_7; // 0x58
    ::System::Int32 diceRuntimeID; // 0x60
    ::System::Boolean _traceEnabled_5_u_3; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Int32 boardRuntimeID; // 0x68
    ::System::Int32 _stateVersion_5_u_2; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xFBA50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTEASSIGNDICEPREVIEWASYNC_D_U_19_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTEASSIGNDICEPREVIEWASYNC_D_U_19_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTEASSIGNDICEPREVIEWASYNC_D_U_19_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTEASSIGNDICEPREVIEWASYNC_D_U_19_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19) == 0x70, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19 size mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, u_u_u_u_1) == 0x0, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, _traceDetail_5_u_5) == 0x18, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19._traceDetail_5_u_5 offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, u_u_4_u_this) == 0x20, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, cancellationToken) == 0x28, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19.cancellationToken offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, u_u_t_u_builder) == 0x30, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, _traceRound_5_u_4) == 0x48, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19._traceRound_5_u_4 offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, _traceHistory_5_u_6) == 0x4C, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19._traceHistory_5_u_6 offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, u_u_1_u_state) == 0x50, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19.u_u_1_u_state offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, _traceStart_5_u_7) == 0x58, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19._traceStart_5_u_7 offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, diceRuntimeID) == 0x60, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19.diceRuntimeID offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, _traceEnabled_5_u_3) == 0x64, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19._traceEnabled_5_u_3 offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, boardRuntimeID) == 0x68, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19.boardRuntimeID offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19, _stateVersion_5_u_2) == 0x6C, "DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19._stateVersion_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::DiceyDungeon
