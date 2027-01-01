#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BMDAMDMLEJD_M_FINISHNODEASYNC_D_U_4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27940)
#define BMDAMDMLEJD_M_FINISHNODEASYNC_D_U_4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct BMDAMDMLEJD__m_FinishNodeAsync_d_u_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86048u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x0u;
    static constexpr ::std::size_t kField_finishBattle = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x18u;
    static constexpr ::std::size_t kField__levelResult_5_u_2 = 0x28u;
    static constexpr ::std::size_t kField_settlement = 0x30u;
    static constexpr ::std::size_t kField_cancellationToken = 0x38u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x40u;
    static constexpr ::std::size_t kField_u_u_8_u_1 = 0x48u;
    static constexpr ::std::size_t kField_registerCloseBattle = 0x50u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x70u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x27940u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDAMDMLEJD__m_FinishNodeAsync_d_u_4_TypeDefinitionIndex = 86048u;
#pragma pack(push, 1)
struct BMDAMDMLEJD__m_FinishNodeAsync_d_u_4 {
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.DiceyDungeon.DiceyDungeonFlowOperationResult>)
    ::System::Action* finishBattle; // 0x10
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x18 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.DiceyDungeon.Network.DiceyDungeonNodeFinishApplyResult>)
    ::JDNPGMPPNLM* _levelResult_5_u_2; // 0x28
    ::KLGHLPLDDCD* settlement; // 0x30
    ::System::Threading::CancellationToken cancellationToken; // 0x38
    ::BMDAMDMLEJD* u_u_4_u_this; // 0x40
    ::BMDAMDMLEJD__u_u_c_u_DisplayClass4_0* u_u_8_u_1; // 0x48
    ::Il2CppObject* registerCloseBattle; // 0x50
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x58 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.DiceyDungeon.DiceyDungeonFlowOperationResult>)
    ::System::Int32 u_u_1_u_state; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x27940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_M_FINISHNODEASYNC_D_U_4_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_M_FINISHNODEASYNC_D_U_4_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_M_FINISHNODEASYNC_D_U_4_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_M_FINISHNODEASYNC_D_U_4_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4) == 0x78, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4 size mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4, u_u_u_u_2) == 0x0, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4.u_u_u_u_2 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4, finishBattle) == 0x10, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4.finishBattle offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4, u_u_u_u_1) == 0x18, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4.u_u_u_u_1 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4, _levelResult_5_u_2) == 0x28, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4._levelResult_5_u_2 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4, settlement) == 0x30, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4.settlement offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4, cancellationToken) == 0x38, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4.cancellationToken offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4, u_u_4_u_this) == 0x40, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4.u_u_4_u_this offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4, u_u_8_u_1) == 0x48, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4.u_u_8_u_1 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4, registerCloseBattle) == 0x50, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4.registerCloseBattle offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4, u_u_t_u_builder) == 0x58, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4.u_u_t_u_builder offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_FinishNodeAsync_d_u_4, u_u_1_u_state) == 0x70, "BMDAMDMLEJD__m_FinishNodeAsync_d_u_4.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
