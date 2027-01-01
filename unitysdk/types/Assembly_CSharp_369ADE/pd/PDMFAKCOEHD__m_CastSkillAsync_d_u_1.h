#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceyDungeonSkillEffectType.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define PDMFAKCOEHD_M_CASTSKILLASYNC_D_U_1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x31DA0)
#define PDMFAKCOEHD_M_CASTSKILLASYNC_D_U_1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct PDMFAKCOEHD__m_CastSkillAsync_d_u_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80971u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillEffect = 0x0u;
    static constexpr ::std::size_t kField__actions_5_u_5 = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField__dispatcher_5_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_skillEffectParamList = 0x40u;
    static constexpr ::std::size_t kField__actionEntity_5_u_7 = 0x48u;
    static constexpr ::std::size_t kField_cancellationToken = 0x50u;
    static constexpr ::std::size_t kField_castContainer = 0x58u;
    static constexpr ::std::size_t kField_parentCastEntity = 0x60u;
    static constexpr ::std::size_t kField_prepareCast = 0x68u;
    static constexpr ::std::size_t kField_sourceSkillEffect = 0x70u;
    static constexpr ::std::size_t kField_prepareState = 0x78u;
    static constexpr ::std::size_t kField__castEntity_5_u_3 = 0x80u;
    static constexpr ::std::size_t kField_casterRuntimeID = 0x88u;
    static constexpr ::std::size_t kField_sourceSkillBoardIsRepeatTrigger = 0x8Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x90u;
    static constexpr ::std::size_t kField_sourceSkillBoardRuntimeID = 0x94u;
    static constexpr ::std::size_t kField__actionRuntimeID_5_u_8 = 0x98u;
    static constexpr ::std::size_t kField__castRuntimeID_5_u_4 = 0x9Cu;
    static constexpr ::std::size_t kField_skillEffectType = 0xA0u;
    static constexpr ::std::size_t kField_sourceSkillBoardAccumulatedPoints = 0xA4u;
    static constexpr ::std::size_t kField__actionIndex_5_u_6 = 0xACu;
    static constexpr ::std::size_t kField_sourceSkillBoardConsumedDiceValue = 0xB0u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x31DA0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDMFAKCOEHD__m_CastSkillAsync_d_u_1_TypeDefinitionIndex = 80971u;
#pragma pack(push, 1)
struct PDMFAKCOEHD__m_CastSkillAsync_d_u_1 {
    ::NAPMNOHFIME* skillEffect; // 0x0
    ::Il2CppObject* _actions_5_u_5; // 0x8
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x10
    ::AMAFPDALDHA* _dispatcher_5_u_2; // 0x20
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x28 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.LittleGame.DiceyDungeon.DiceyDungeonCastOutcome>)
    ::Il2CppArray<::RPG::GameCore::FixPoint>* skillEffectParamList; // 0x40
    ::OKIBCDEFAAM* _actionEntity_5_u_7; // 0x48
    ::System::Threading::CancellationToken cancellationToken; // 0x50
    ::MEFFJMIJPCG* castContainer; // 0x58
    ::OKIBCDEFAAM* parentCastEntity; // 0x60
    ::Il2CppObject* prepareCast; // 0x68
    ::OKIBCDEFAAM* sourceSkillEffect; // 0x70
    ::Il2CppObject* prepareState; // 0x78
    ::OKIBCDEFAAM* _castEntity_5_u_3; // 0x80
    ::System::Int32 casterRuntimeID; // 0x88
    ::System::Boolean sourceSkillBoardIsRepeatTrigger; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Int32 u_u_1_u_state; // 0x90
    ::System::Int32 sourceSkillBoardRuntimeID; // 0x94
    ::System::Int32 _actionRuntimeID_5_u_8; // 0x98
    ::System::Int32 _castRuntimeID_5_u_4; // 0x9C
    ::RPG::GameCore::DiceyDungeonSkillEffectType skillEffectType; // 0xA0
    ::std::uint8_t sourceSkillBoardAccumulatedPoints[0x8]; // 0xA4 (opaque: System.Nullable<System.Int32>)
    ::System::Int32 _actionIndex_5_u_6; // 0xAC
    ::std::uint8_t sourceSkillBoardConsumedDiceValue[0x8]; // 0xB0 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x31DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMFAKCOEHD_M_CASTSKILLASYNC_D_U_1_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMFAKCOEHD_M_CASTSKILLASYNC_D_U_1_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMFAKCOEHD_M_CASTSKILLASYNC_D_U_1_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMFAKCOEHD_M_CASTSKILLASYNC_D_U_1_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1) == 0xB8, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1 size mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, skillEffect) == 0x0, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.skillEffect offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, _actions_5_u_5) == 0x8, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1._actions_5_u_5 offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, u_u_u_u_1) == 0x10, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.u_u_u_u_1 offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, _dispatcher_5_u_2) == 0x20, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1._dispatcher_5_u_2 offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, u_u_t_u_builder) == 0x28, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.u_u_t_u_builder offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, skillEffectParamList) == 0x40, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.skillEffectParamList offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, _actionEntity_5_u_7) == 0x48, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1._actionEntity_5_u_7 offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, cancellationToken) == 0x50, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.cancellationToken offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, castContainer) == 0x58, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.castContainer offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, parentCastEntity) == 0x60, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.parentCastEntity offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, prepareCast) == 0x68, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.prepareCast offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, sourceSkillEffect) == 0x70, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.sourceSkillEffect offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, prepareState) == 0x78, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.prepareState offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, _castEntity_5_u_3) == 0x80, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1._castEntity_5_u_3 offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, casterRuntimeID) == 0x88, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.casterRuntimeID offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, sourceSkillBoardIsRepeatTrigger) == 0x8C, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.sourceSkillBoardIsRepeatTrigger offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, u_u_1_u_state) == 0x90, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.u_u_1_u_state offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, sourceSkillBoardRuntimeID) == 0x94, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.sourceSkillBoardRuntimeID offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, _actionRuntimeID_5_u_8) == 0x98, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1._actionRuntimeID_5_u_8 offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, _castRuntimeID_5_u_4) == 0x9C, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1._castRuntimeID_5_u_4 offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, skillEffectType) == 0xA0, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.skillEffectType offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, sourceSkillBoardAccumulatedPoints) == 0xA4, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.sourceSkillBoardAccumulatedPoints offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, _actionIndex_5_u_6) == 0xAC, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1._actionIndex_5_u_6 offset mismatch");
static_assert(offsetof(PDMFAKCOEHD__m_CastSkillAsync_d_u_1, sourceSkillBoardConsumedDiceValue) == 0xB0, "PDMFAKCOEHD__m_CastSkillAsync_d_u_1.sourceSkillBoardConsumedDiceValue offset mismatch");
UNITYSDK_DIAG_POP
