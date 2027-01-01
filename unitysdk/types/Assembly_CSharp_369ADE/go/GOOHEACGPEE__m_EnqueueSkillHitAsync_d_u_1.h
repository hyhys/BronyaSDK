#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonSkillHitEffectType.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define GOOHEACGPEE_M_ENQUEUESKILLHITASYNC_D_U_1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307BEE0)
#define GOOHEACGPEE_M_ENQUEUESKILLHITASYNC_D_U_1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81066u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField__hit_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField__sourceHit_5_u_3 = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_cancellationToken = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::size_t kField_effectType = 0x4Cu;
    static constexpr ::std::size_t kField_sourceBuffConfigID = 0x50u;
    static constexpr ::std::size_t kField_casterRuntimeID = 0x54u;
    static constexpr ::std::size_t kField_buffConfigID = 0x58u;
    static constexpr ::std::size_t kField_sourceSkillEffectID = 0x5Cu;
    static constexpr ::std::size_t kField_actionIndex = 0x60u;
    static constexpr ::std::size_t kField_sourceSkillBoardRuntimeID = 0x64u;
    static constexpr ::std::size_t kField_targetRuntimeID = 0x68u;
    static constexpr ::std::size_t kField_sourceSkillConfigID = 0x6Cu;
    static constexpr ::std::size_t kField_effectValue = 0x70u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x307BEE0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1_TypeDefinitionIndex = 81066u;
#pragma pack(push, 1)
struct GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1 {
    ::GOOHEACGPEE* u_u_4_u_this; // 0x0
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x8
    ::OKIBCDEFAAM* _hit_5_u_2; // 0x18
    ::OKIBCDEFAAM* _sourceHit_5_u_3; // 0x20
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x28 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<OKIBCDEFAAM>)
    ::System::Threading::CancellationToken cancellationToken; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x48
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType effectType; // 0x4C
    ::System::UInt32 sourceBuffConfigID; // 0x50
    ::System::Int32 casterRuntimeID; // 0x54
    ::System::UInt32 buffConfigID; // 0x58
    ::System::UInt32 sourceSkillEffectID; // 0x5C
    ::System::UInt32 actionIndex; // 0x60
    ::System::Int32 sourceSkillBoardRuntimeID; // 0x64
    ::System::Int32 targetRuntimeID; // 0x68
    ::System::UInt32 sourceSkillConfigID; // 0x6C
    ::System::Int32 effectValue; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x307BEE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOHEACGPEE_M_ENQUEUESKILLHITASYNC_D_U_1_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOHEACGPEE_M_ENQUEUESKILLHITASYNC_D_U_1_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOHEACGPEE_M_ENQUEUESKILLHITASYNC_D_U_1_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOHEACGPEE_M_ENQUEUESKILLHITASYNC_D_U_1_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1) == 0x78, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1 size mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, u_u_4_u_this) == 0x0, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.u_u_4_u_this offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, u_u_u_u_1) == 0x8, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.u_u_u_u_1 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, _hit_5_u_2) == 0x18, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1._hit_5_u_2 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, _sourceHit_5_u_3) == 0x20, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1._sourceHit_5_u_3 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, u_u_t_u_builder) == 0x28, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.u_u_t_u_builder offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, cancellationToken) == 0x40, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.cancellationToken offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, u_u_1_u_state) == 0x48, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.u_u_1_u_state offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, effectType) == 0x4C, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.effectType offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, sourceBuffConfigID) == 0x50, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.sourceBuffConfigID offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, casterRuntimeID) == 0x54, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.casterRuntimeID offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, buffConfigID) == 0x58, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.buffConfigID offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, sourceSkillEffectID) == 0x5C, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.sourceSkillEffectID offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, actionIndex) == 0x60, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.actionIndex offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, sourceSkillBoardRuntimeID) == 0x64, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.sourceSkillBoardRuntimeID offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, targetRuntimeID) == 0x68, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.targetRuntimeID offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, sourceSkillConfigID) == 0x6C, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.sourceSkillConfigID offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1, effectValue) == 0x70, "GOOHEACGPEE__m_EnqueueSkillHitAsync_d_u_1.effectValue offset mismatch");
UNITYSDK_DIAG_POP
