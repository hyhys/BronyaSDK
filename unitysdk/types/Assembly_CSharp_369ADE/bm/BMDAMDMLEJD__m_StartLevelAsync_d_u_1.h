#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BMDAMDMLEJD_M_STARTLEVELASYNC_D_U_1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27960)
#define BMDAMDMLEJD_M_STARTLEVELASYNC_D_U_1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct BMDAMDMLEJD__m_StartLevelAsync_d_u_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86050u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_cancellationToken = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x28u;
    static constexpr ::std::size_t kField_entryData = 0x38u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x27960u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDAMDMLEJD__m_StartLevelAsync_d_u_1_TypeDefinitionIndex = 86050u;
#pragma pack(push, 1)
struct BMDAMDMLEJD__m_StartLevelAsync_d_u_1 {
    ::BMDAMDMLEJD* u_u_4_u_this; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.DiceyDungeon.DiceyDungeonFlowOperationResult>)
    ::System::Threading::CancellationToken cancellationToken; // 0x20
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x28 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.DiceyDungeon.DiceyDungeonFlowOperationResult>)
    ::DALGALNGMDM* entryData; // 0x38
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x40 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.DiceyDungeon.DiceyDungeonLevelProgressDisplayResult>)
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x27960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_M_STARTLEVELASYNC_D_U_1_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_M_STARTLEVELASYNC_D_U_1_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_M_STARTLEVELASYNC_D_U_1_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_M_STARTLEVELASYNC_D_U_1_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDAMDMLEJD__m_StartLevelAsync_d_u_1) == 0x58, "BMDAMDMLEJD__m_StartLevelAsync_d_u_1 size mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_StartLevelAsync_d_u_1, u_u_4_u_this) == 0x0, "BMDAMDMLEJD__m_StartLevelAsync_d_u_1.u_u_4_u_this offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_StartLevelAsync_d_u_1, u_u_t_u_builder) == 0x8, "BMDAMDMLEJD__m_StartLevelAsync_d_u_1.u_u_t_u_builder offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_StartLevelAsync_d_u_1, cancellationToken) == 0x20, "BMDAMDMLEJD__m_StartLevelAsync_d_u_1.cancellationToken offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_StartLevelAsync_d_u_1, u_u_u_u_2) == 0x28, "BMDAMDMLEJD__m_StartLevelAsync_d_u_1.u_u_u_u_2 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_StartLevelAsync_d_u_1, entryData) == 0x38, "BMDAMDMLEJD__m_StartLevelAsync_d_u_1.entryData offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_StartLevelAsync_d_u_1, u_u_u_u_1) == 0x40, "BMDAMDMLEJD__m_StartLevelAsync_d_u_1.u_u_u_u_1 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__m_StartLevelAsync_d_u_1, u_u_1_u_state) == 0x50, "BMDAMDMLEJD__m_StartLevelAsync_d_u_1.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
