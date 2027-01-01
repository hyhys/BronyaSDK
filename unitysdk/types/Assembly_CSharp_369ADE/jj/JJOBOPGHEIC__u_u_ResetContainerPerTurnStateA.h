#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define JJOBOPGHEIC_U_U_RESETCONTAINERPERTURNSTATEASYNC_D_U_12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17380)
#define JJOBOPGHEIC_U_U_RESETCONTAINERPERTURNSTATEASYNC_D_U_12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81061u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_container = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_ownerContext = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_cancellationToken = 0x38u;
    static constexpr ::std::size_t kField__boards_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x17380u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12_TypeDefinitionIndex = 81061u;
#pragma pack(push, 1)
struct JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12 {
    ::OKIBCDEFAAM* container; // 0x0
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::Entitas::IContext* ownerContext; // 0x18
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x20 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Boolean>)
    ::System::Threading::CancellationToken cancellationToken; // 0x38
    ::Il2CppObject* _boards_5_u_2; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x17380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_U_U_RESETCONTAINERPERTURNSTATEASYNC_D_U_12_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_U_U_RESETCONTAINERPERTURNSTATEASYNC_D_U_12_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOBOPGHEIC_U_U_RESETCONTAINERPERTURNSTATEASYNC_D_U_12_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOBOPGHEIC_U_U_RESETCONTAINERPERTURNSTATEASYNC_D_U_12_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12) == 0x50, "JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12 size mismatch");
static_assert(offsetof(JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12, container) == 0x0, "JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12.container offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12, u_u_u_u_1) == 0x8, "JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12.u_u_u_u_1 offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12, ownerContext) == 0x18, "JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12.ownerContext offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12, u_u_t_u_builder) == 0x20, "JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12.u_u_t_u_builder offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12, cancellationToken) == 0x38, "JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12.cancellationToken offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12, _boards_5_u_2) == 0x40, "JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12._boards_5_u_2 offset mismatch");
static_assert(offsetof(JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12, u_u_1_u_state) == 0x48, "JJOBOPGHEIC__u_u_ResetContainerPerTurnStateAsync_d_u_12.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
