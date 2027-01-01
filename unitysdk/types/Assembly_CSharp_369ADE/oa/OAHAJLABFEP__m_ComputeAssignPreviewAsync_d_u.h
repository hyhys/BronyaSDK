#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define OAHAJLABFEP_M_COMPUTEASSIGNPREVIEWASYNC_D_U_6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2C100)
#define OAHAJLABFEP_M_COMPUTEASSIGNPREVIEWASYNC_D_U_6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81020u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_initRecord = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x8u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_historyRecords = 0x28u;
    static constexpr ::std::size_t kField__before_5_u_5 = 0x30u;
    static constexpr ::std::size_t kField_cancellationToken = 0x38u;
    static constexpr ::std::size_t kField__observer_5_u_3 = 0x40u;
    static constexpr ::std::size_t kField__replay_5_u_4 = 0x48u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x50u;
    static constexpr ::std::size_t kField__historySnapshot_5_u_2 = 0x60u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x68u;
    static constexpr ::std::size_t kField_diceRuntimeID = 0x80u;
    static constexpr ::std::size_t kField_boardRuntimeID = 0x84u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x88u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x2C100u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6_TypeDefinitionIndex = 81020u;
#pragma pack(push, 1)
struct OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6 {
    ::NABLMNFLFLD* initRecord; // 0x0
    ::std::uint8_t u_u_u_u_2[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<FMLNOJNCHOE>)
    ::OAHAJLABFEP* u_u_4_u_this; // 0x20
    ::Il2CppObject* historyRecords; // 0x28
    ::NKAMBJIAEMO* _before_5_u_5; // 0x30
    ::System::Threading::CancellationToken cancellationToken; // 0x38
    ::Il2CppObject* _observer_5_u_3; // 0x40
    ::EIINIOMCNLI* _replay_5_u_4; // 0x48
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x50 (opaque: Cysharp.Threading.Tasks.UniTask<System.Int32>)
    ::Il2CppObject* _historySnapshot_5_u_2; // 0x60
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x68 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<FHNCFLJJCAA>)
    ::System::Int32 diceRuntimeID; // 0x80
    ::System::Int32 boardRuntimeID; // 0x84
    ::System::Int32 u_u_1_u_state; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x2C100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHAJLABFEP_M_COMPUTEASSIGNPREVIEWASYNC_D_U_6_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHAJLABFEP_M_COMPUTEASSIGNPREVIEWASYNC_D_U_6_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHAJLABFEP_M_COMPUTEASSIGNPREVIEWASYNC_D_U_6_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHAJLABFEP_M_COMPUTEASSIGNPREVIEWASYNC_D_U_6_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6) == 0x90, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6 size mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, initRecord) == 0x0, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6.initRecord offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, u_u_u_u_2) == 0x8, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6.u_u_u_u_2 offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, u_u_4_u_this) == 0x20, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6.u_u_4_u_this offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, historyRecords) == 0x28, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6.historyRecords offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, _before_5_u_5) == 0x30, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6._before_5_u_5 offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, cancellationToken) == 0x38, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6.cancellationToken offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, _observer_5_u_3) == 0x40, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6._observer_5_u_3 offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, _replay_5_u_4) == 0x48, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6._replay_5_u_4 offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, u_u_u_u_1) == 0x50, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6.u_u_u_u_1 offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, _historySnapshot_5_u_2) == 0x60, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6._historySnapshot_5_u_2 offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, u_u_t_u_builder) == 0x68, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6.u_u_t_u_builder offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, diceRuntimeID) == 0x80, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6.diceRuntimeID offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, boardRuntimeID) == 0x84, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6.boardRuntimeID offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6, u_u_1_u_state) == 0x88, "OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
