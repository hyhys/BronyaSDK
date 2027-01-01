#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCGNNKIOAOM.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define EIINIOMCNLI_M_SETTLEPREVIEWASYNC_D_U_22_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306FB00)
#define EIINIOMCNLI_M_SETTLEPREVIEWASYNC_D_U_22_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct EIINIOMCNLI__m_SettlePreviewAsync_d_u_22_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81030u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x38u;
    static constexpr ::std::size_t kField__battle_5_u_6 = 0x50u;
    static constexpr ::std::size_t kField__resolveResult_5_u_4 = 0x58u;
    static constexpr ::std::size_t kField_casterCamp = 0x60u;
    static constexpr ::std::size_t kField__targetHPBefore_5_u_3 = 0x64u;
    static constexpr ::std::size_t kField__targetHPAfterSkillHits_5_u_5 = 0x68u;
    static constexpr ::std::size_t kField__targetCamp_5_u_2 = 0x6Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x70u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x306FB00u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIINIOMCNLI__m_SettlePreviewAsync_d_u_22_TypeDefinitionIndex = 81030u;
#pragma pack(push, 1)
struct EIINIOMCNLI__m_SettlePreviewAsync_d_u_22 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<GCGNNKIOAOM>)
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x20
    ::EIINIOMCNLI* u_u_4_u_this; // 0x30
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x38 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<CMKMOLLHDCH>)
    ::LMOMCJICPKP* _battle_5_u_6; // 0x50
    ::GCGNNKIOAOM _resolveResult_5_u_4; // 0x58
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x60
    ::System::Int32 _targetHPBefore_5_u_3; // 0x64
    ::System::Int32 _targetHPAfterSkillHits_5_u_5; // 0x68
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _targetCamp_5_u_2; // 0x6C
    ::System::Int32 u_u_1_u_state; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x306FB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_M_SETTLEPREVIEWASYNC_D_U_22_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_M_SETTLEPREVIEWASYNC_D_U_22_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_M_SETTLEPREVIEWASYNC_D_U_22_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_M_SETTLEPREVIEWASYNC_D_U_22_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22) == 0x78, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22 size mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, cancellationToken) == 0x0, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22.cancellationToken offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, u_u_u_u_1) == 0x8, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22.u_u_u_u_1 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, u_u_u_u_2) == 0x20, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22.u_u_u_u_2 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, u_u_4_u_this) == 0x30, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22.u_u_4_u_this offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, u_u_t_u_builder) == 0x38, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22.u_u_t_u_builder offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, _battle_5_u_6) == 0x50, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22._battle_5_u_6 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, _resolveResult_5_u_4) == 0x58, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22._resolveResult_5_u_4 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, casterCamp) == 0x60, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22.casterCamp offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, _targetHPBefore_5_u_3) == 0x64, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22._targetHPBefore_5_u_3 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, _targetHPAfterSkillHits_5_u_5) == 0x68, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22._targetHPAfterSkillHits_5_u_5 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, _targetCamp_5_u_2) == 0x6C, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22._targetCamp_5_u_2 offset mismatch");
static_assert(offsetof(EIINIOMCNLI__m_SettlePreviewAsync_d_u_22, u_u_1_u_state) == 0x70, "EIINIOMCNLI__m_SettlePreviewAsync_d_u_22.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
