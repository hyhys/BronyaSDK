#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTESKILLHITPREVIEWUNCACHED_D_U_16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFBA70)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTESKILLHITPREVIEWUNCACHED_D_U_16_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80933u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__traceSource_5_u_2 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_cancellationToken = 0x40u;
    static constexpr ::std::size_t kField__traceHistory_5_u_3 = 0x48u;
    static constexpr ::std::size_t kField_casterCamp = 0x4Cu;
    static constexpr ::std::size_t kField__traceRound_5_u_4 = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x54u;
    static constexpr ::std::size_t kField__traceStart_5_u_5 = 0x58u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xFBA70u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16_TypeDefinitionIndex = 80933u;
#pragma pack(push, 1)
struct DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16 {
    ::System::String* _traceSource_5_u_2; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<CMKMOLLHDCH>)
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x20 (opaque: Cysharp.Threading.Tasks.UniTask<CMKMOLLHDCH>)
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* u_u_4_u_this; // 0x38
    ::System::Threading::CancellationToken cancellationToken; // 0x40
    ::System::Int32 _traceHistory_5_u_3; // 0x48
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x4C
    ::System::Int32 _traceRound_5_u_4; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x54
    ::System::Int64 _traceStart_5_u_5; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xFBA70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTESKILLHITPREVIEWUNCACHED_D_U_16_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTESKILLHITPREVIEWUNCACHED_D_U_16_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTESKILLHITPREVIEWUNCACHED_D_U_16_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_M_COMPUTESKILLHITPREVIEWUNCACHED_D_U_16_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16) == 0x60, "DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16 size mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16, _traceSource_5_u_2) == 0x0, "DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16._traceSource_5_u_2 offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16, u_u_t_u_builder) == 0x8, "DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16, u_u_u_u_1) == 0x20, "DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16, u_u_4_u_this) == 0x38, "DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16, cancellationToken) == 0x40, "DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16.cancellationToken offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16, _traceHistory_5_u_3) == 0x48, "DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16._traceHistory_5_u_3 offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16, casterCamp) == 0x4C, "DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16.casterCamp offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16, _traceRound_5_u_4) == 0x50, "DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16._traceRound_5_u_4 offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16, u_u_1_u_state) == 0x54, "DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16.u_u_1_u_state offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16, _traceStart_5_u_5) == 0x58, "DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16._traceStart_5_u_5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::DiceyDungeon
