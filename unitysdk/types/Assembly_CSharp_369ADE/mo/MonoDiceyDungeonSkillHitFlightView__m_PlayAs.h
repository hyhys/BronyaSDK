#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/yi/YieldAwaitable__Awaiter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_M_PLAYASYNC_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_M_PLAYASYNC_D_U_0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86361u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__flightItem_5_u_2 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField__flightRect_5_u_3 = 0x20u;
    static constexpr ::std::size_t kField_data = 0x28u;
    static constexpr ::std::size_t kField_target = 0x30u;
    static constexpr ::std::size_t kField_source = 0x38u;
    static constexpr ::std::size_t kField_cancellationToken = 0x40u;
    static constexpr ::std::size_t kField__targetPosition_5_u_6 = 0x48u;
    static constexpr ::std::size_t kField__startPosition_5_u_5 = 0x54u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x60u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x64u;
    static constexpr ::std::size_t kField__elapsed_5_u_7 = 0x68u;
    static constexpr ::std::size_t kField__flightDuration_5_u_4 = 0x6Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5F70u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0_TypeDefinitionIndex = 86361u;
#pragma pack(push, 1)
struct MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0 {
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* _flightItem_5_u_2; // 0x0
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x8
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonSkillHitFlightView* u_u_4_u_this; // 0x18
    ::UnityEngine::RectTransform* _flightRect_5_u_3; // 0x20
    ::BMMDNDJIFNH* data; // 0x28
    ::UnityEngine::RectTransform* target; // 0x30
    ::UnityEngine::RectTransform* source; // 0x38
    ::System::Threading::CancellationToken cancellationToken; // 0x40
    ::UnityEngine::Vector3 _targetPosition_5_u_6; // 0x48
    ::UnityEngine::Vector3 _startPosition_5_u_5; // 0x54
    ::System::Int32 u_u_1_u_state; // 0x60
    ::Cysharp::Threading::Tasks::YieldAwaitable__Awaiter u_u_u_u_1; // 0x64
    ::System::Single _elapsed_5_u_7; // 0x68
    ::System::Single _flightDuration_5_u_4; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_M_PLAYASYNC_D_U_0_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_M_PLAYASYNC_D_U_0_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_M_PLAYASYNC_D_U_0_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_M_PLAYASYNC_D_U_0_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0) == 0x70, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, _flightItem_5_u_2) == 0x0, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0._flightItem_5_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, u_u_t_u_builder) == 0x8, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, u_u_4_u_this) == 0x18, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, _flightRect_5_u_3) == 0x20, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0._flightRect_5_u_3 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, data) == 0x28, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0.data offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, target) == 0x30, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0.target offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, source) == 0x38, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0.source offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, cancellationToken) == 0x40, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0.cancellationToken offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, _targetPosition_5_u_6) == 0x48, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0._targetPosition_5_u_6 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, _startPosition_5_u_5) == 0x54, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0._startPosition_5_u_5 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, u_u_1_u_state) == 0x60, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0.u_u_1_u_state offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, u_u_u_u_1) == 0x64, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, _elapsed_5_u_7) == 0x68, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0._elapsed_5_u_7 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0, _flightDuration_5_u_4) == 0x6C, "MonoDiceyDungeonSkillHitFlightView__m_PlayAsync_d_u_0._flightDuration_5_u_4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
