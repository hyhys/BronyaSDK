#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define ILKDKIMGEEK_M_CASTACTIVESKILLASYNC_D_U_1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E10)
#define ILKDKIMGEEK_M_CASTACTIVESKILLASYNC_D_U_1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81095u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_parentCastEntity = 0x8u;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x30u;
    static constexpr ::std::size_t kField_skillEffectParamListOverride = 0x40u;
    static constexpr ::std::size_t kField_sourceSkillBoardConsumedDiceValue = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField_sourceSkillBoardAccumulatedPoints = 0x54u;
    static constexpr ::std::size_t kField_sourceSkillBoardIsRepeatTrigger = 0x5Cu;
    static constexpr ::std::size_t kField_casterRuntimeID = 0x60u;
    static constexpr ::std::size_t kField_skillRuntimeID = 0x64u;
    static constexpr ::std::size_t kField_sourceSkillBoardRuntimeID = 0x68u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x11E10u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1_TypeDefinitionIndex = 81095u;
#pragma pack(push, 1)
struct ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1 {
    ::ILKDKIMGEEK* u_u_4_u_this; // 0x0
    ::OKIBCDEFAAM* parentCastEntity; // 0x8
    ::System::Threading::CancellationToken cancellationToken; // 0x10
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x18 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.LittleGame.DiceyDungeon.DiceyDungeonCastOutcome>)
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x30 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.LittleGame.DiceyDungeon.DiceyDungeonCastOutcome>)
    ::Il2CppArray<::RPG::GameCore::FixPoint>* skillEffectParamListOverride; // 0x40
    ::std::uint8_t sourceSkillBoardConsumedDiceValue[0x8]; // 0x48 (opaque: System.Nullable<System.Int32>)
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t sourceSkillBoardAccumulatedPoints[0x8]; // 0x54 (opaque: System.Nullable<System.Int32>)
    ::System::Boolean sourceSkillBoardIsRepeatTrigger; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Int32 casterRuntimeID; // 0x60
    ::System::Int32 skillRuntimeID; // 0x64
    ::System::Int32 sourceSkillBoardRuntimeID; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x11E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDKIMGEEK_M_CASTACTIVESKILLASYNC_D_U_1_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDKIMGEEK_M_CASTACTIVESKILLASYNC_D_U_1_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDKIMGEEK_M_CASTACTIVESKILLASYNC_D_U_1_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDKIMGEEK_M_CASTACTIVESKILLASYNC_D_U_1_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1) == 0x70, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1 size mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, u_u_4_u_this) == 0x0, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.u_u_4_u_this offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, parentCastEntity) == 0x8, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.parentCastEntity offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, cancellationToken) == 0x10, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.cancellationToken offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, u_u_t_u_builder) == 0x18, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.u_u_t_u_builder offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, u_u_u_u_1) == 0x30, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.u_u_u_u_1 offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, skillEffectParamListOverride) == 0x40, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.skillEffectParamListOverride offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, sourceSkillBoardConsumedDiceValue) == 0x48, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.sourceSkillBoardConsumedDiceValue offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, u_u_1_u_state) == 0x50, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.u_u_1_u_state offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, sourceSkillBoardAccumulatedPoints) == 0x54, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.sourceSkillBoardAccumulatedPoints offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, sourceSkillBoardIsRepeatTrigger) == 0x5C, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.sourceSkillBoardIsRepeatTrigger offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, casterRuntimeID) == 0x60, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.casterRuntimeID offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, skillRuntimeID) == 0x64, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.skillRuntimeID offset mismatch");
static_assert(offsetof(ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1, sourceSkillBoardRuntimeID) == 0x68, "ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1.sourceSkillBoardRuntimeID offset mismatch");
UNITYSDK_DIAG_POP
