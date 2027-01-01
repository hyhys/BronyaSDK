#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MDHGAGAFGPE_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x243C0)
#define MDHGAGAFGPE_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct MDHGAGAFGPE__m_ExecuteAsync_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81135u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField__services_5_u_3 = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x20u;
    static constexpr ::std::size_t kField_actionEntity = 0x28u;
    static constexpr ::std::size_t kField__targetCharacter_5_u_2 = 0x30u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x38u;
    static constexpr ::std::size_t kField__sourceSkillConfigID_5_u_9 = 0x48u;
    static constexpr ::std::size_t kField__casterRuntimeID_5_u_7 = 0x4Cu;
    static constexpr ::std::size_t kField__repeat_5_u_15 = 0x50u;
    static constexpr ::std::size_t kField__isSplit_5_u_13 = 0x54u;
    static constexpr ::std::size_t kField__sourceSkillEffectID_5_u_10 = 0x58u;
    static constexpr ::std::size_t kField__actionIndex_5_u_6 = 0x5Cu;
    static constexpr ::std::size_t kField__maxDamagePerHit_5_u_5 = 0x60u;
    static constexpr ::std::size_t kField__repeatCount_5_u_12 = 0x64u;
    static constexpr ::std::size_t kField__value_5_u_4 = 0x68u;
    static constexpr ::std::size_t kField__sourceBuffConfigID_5_u_11 = 0x6Cu;
    static constexpr ::std::size_t kField__sourceSkillBoardRuntimeID_5_u_8 = 0x70u;
    static constexpr ::std::size_t kField__hit_5_u_16 = 0x74u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x78u;
    static constexpr ::std::size_t kField__hitCount_5_u_14 = 0x7Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x243C0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDHGAGAFGPE__m_ExecuteAsync_d_u_0_TypeDefinitionIndex = 81135u;
#pragma pack(push, 1)
struct MDHGAGAFGPE__m_ExecuteAsync_d_u_0 {
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<OKIBCDEFAAM>)
    ::IMPIEEHBDPL* _services_5_u_3; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x20
    ::OKIBCDEFAAM* actionEntity; // 0x28
    ::OABONKPCGKA* _targetCharacter_5_u_2; // 0x30
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x38
    ::System::UInt32 _sourceSkillConfigID_5_u_9; // 0x48
    ::System::Int32 _casterRuntimeID_5_u_7; // 0x4C
    ::System::Int32 _repeat_5_u_15; // 0x50
    ::System::Boolean _isSplit_5_u_13; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::UInt32 _sourceSkillEffectID_5_u_10; // 0x58
    ::System::UInt32 _actionIndex_5_u_6; // 0x5C
    ::System::Int32 _maxDamagePerHit_5_u_5; // 0x60
    ::System::Int32 _repeatCount_5_u_12; // 0x64
    ::System::Int32 _value_5_u_4; // 0x68
    ::System::UInt32 _sourceBuffConfigID_5_u_11; // 0x6C
    ::System::Int32 _sourceSkillBoardRuntimeID_5_u_8; // 0x70
    ::System::Int32 _hit_5_u_16; // 0x74
    ::System::Int32 u_u_1_u_state; // 0x78
    ::System::Int32 _hitCount_5_u_14; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x243C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHGAGAFGPE_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHGAGAFGPE_M_EXECUTEASYNC_D_U_0_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHGAGAFGPE_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHGAGAFGPE_M_EXECUTEASYNC_D_U_0_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0) == 0x80, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0 size mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, u_u_u_u_1) == 0x0, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _services_5_u_3) == 0x18, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._services_5_u_3 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, cancellationToken) == 0x20, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0.cancellationToken offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, actionEntity) == 0x28, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0.actionEntity offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _targetCharacter_5_u_2) == 0x30, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._targetCharacter_5_u_2 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, u_u_t_u_builder) == 0x38, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _sourceSkillConfigID_5_u_9) == 0x48, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._sourceSkillConfigID_5_u_9 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _casterRuntimeID_5_u_7) == 0x4C, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._casterRuntimeID_5_u_7 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _repeat_5_u_15) == 0x50, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._repeat_5_u_15 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _isSplit_5_u_13) == 0x54, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._isSplit_5_u_13 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _sourceSkillEffectID_5_u_10) == 0x58, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._sourceSkillEffectID_5_u_10 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _actionIndex_5_u_6) == 0x5C, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._actionIndex_5_u_6 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _maxDamagePerHit_5_u_5) == 0x60, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._maxDamagePerHit_5_u_5 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _repeatCount_5_u_12) == 0x64, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._repeatCount_5_u_12 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _value_5_u_4) == 0x68, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._value_5_u_4 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _sourceBuffConfigID_5_u_11) == 0x6C, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._sourceBuffConfigID_5_u_11 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _sourceSkillBoardRuntimeID_5_u_8) == 0x70, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._sourceSkillBoardRuntimeID_5_u_8 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _hit_5_u_16) == 0x74, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._hit_5_u_16 offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, u_u_1_u_state) == 0x78, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0.u_u_1_u_state offset mismatch");
static_assert(offsetof(MDHGAGAFGPE__m_ExecuteAsync_d_u_0, _hitCount_5_u_14) == 0x7C, "MDHGAGAFGPE__m_ExecuteAsync_d_u_0._hitCount_5_u_14 offset mismatch");
UNITYSDK_DIAG_POP
