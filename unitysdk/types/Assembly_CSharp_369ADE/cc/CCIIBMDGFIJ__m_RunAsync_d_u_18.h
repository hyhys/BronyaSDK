#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonFlowOperation.h"

#define CCIIBMDGFIJ_M_RUNASYNC_D_U_18_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF1F20)
#define CCIIBMDGFIJ_M_RUNASYNC_D_U_18_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct CCIIBMDGFIJ__m_RunAsync_d_u_18_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86058u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_onFailedOrCanceled = 0x30u;
    static constexpr ::std::size_t kField_body = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::size_t kField_operation = 0x44u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF1F20u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCIIBMDGFIJ__m_RunAsync_d_u_18_TypeDefinitionIndex = 86058u;
#pragma pack(push, 1)
struct CCIIBMDGFIJ__m_RunAsync_d_u_18 {
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.DiceyDungeon.DiceyDungeonFlowOperationResult>)
    ::CCIIBMDGFIJ* u_u_4_u_this; // 0x10
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x18 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.DiceyDungeon.DiceyDungeonFlowOperationResult>)
    ::System::Action* onFailedOrCanceled; // 0x30
    ::Il2CppObject* body; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x40
    ::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation operation; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF1F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCIIBMDGFIJ_M_RUNASYNC_D_U_18_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCIIBMDGFIJ_M_RUNASYNC_D_U_18_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCIIBMDGFIJ_M_RUNASYNC_D_U_18_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCIIBMDGFIJ_M_RUNASYNC_D_U_18_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCIIBMDGFIJ__m_RunAsync_d_u_18) == 0x48, "CCIIBMDGFIJ__m_RunAsync_d_u_18 size mismatch");
static_assert(offsetof(CCIIBMDGFIJ__m_RunAsync_d_u_18, u_u_u_u_1) == 0x0, "CCIIBMDGFIJ__m_RunAsync_d_u_18.u_u_u_u_1 offset mismatch");
static_assert(offsetof(CCIIBMDGFIJ__m_RunAsync_d_u_18, u_u_4_u_this) == 0x10, "CCIIBMDGFIJ__m_RunAsync_d_u_18.u_u_4_u_this offset mismatch");
static_assert(offsetof(CCIIBMDGFIJ__m_RunAsync_d_u_18, u_u_t_u_builder) == 0x18, "CCIIBMDGFIJ__m_RunAsync_d_u_18.u_u_t_u_builder offset mismatch");
static_assert(offsetof(CCIIBMDGFIJ__m_RunAsync_d_u_18, onFailedOrCanceled) == 0x30, "CCIIBMDGFIJ__m_RunAsync_d_u_18.onFailedOrCanceled offset mismatch");
static_assert(offsetof(CCIIBMDGFIJ__m_RunAsync_d_u_18, body) == 0x38, "CCIIBMDGFIJ__m_RunAsync_d_u_18.body offset mismatch");
static_assert(offsetof(CCIIBMDGFIJ__m_RunAsync_d_u_18, u_u_1_u_state) == 0x40, "CCIIBMDGFIJ__m_RunAsync_d_u_18.u_u_1_u_state offset mismatch");
static_assert(offsetof(CCIIBMDGFIJ__m_RunAsync_d_u_18, operation) == 0x44, "CCIIBMDGFIJ__m_RunAsync_d_u_18.operation offset mismatch");
UNITYSDK_DIAG_POP
