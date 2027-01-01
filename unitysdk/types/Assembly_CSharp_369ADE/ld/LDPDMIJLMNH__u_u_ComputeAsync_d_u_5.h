#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define LDPDMIJLMNH_U_U_COMPUTEASYNC_D_U_5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1FEA0)
#define LDPDMIJLMNH_U_U_COMPUTEASYNC_D_U_5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct LDPDMIJLMNH__u_u_ComputeAsync_d_u_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86145u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_cancellationToken = 0x30u;
    static constexpr ::std::size_t kField_diceItemID = 0x38u;
    static constexpr ::std::size_t kField_requestSerial = 0x3Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::size_t kField_boardItemID = 0x44u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1FEA0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDPDMIJLMNH__u_u_ComputeAsync_d_u_5_TypeDefinitionIndex = 86145u;
#pragma pack(push, 1)
struct LDPDMIJLMNH__u_u_ComputeAsync_d_u_5 {
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<FHNCFLJJCAA>)
    ::LDPDMIJLMNH* u_u_4_u_this; // 0x18
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x20
    ::System::Threading::CancellationToken cancellationToken; // 0x30
    ::System::Int32 diceItemID; // 0x38
    ::System::Int32 requestSerial; // 0x3C
    ::System::Int32 u_u_1_u_state; // 0x40
    ::System::Int32 boardItemID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1FEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_U_U_COMPUTEASYNC_D_U_5_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_U_U_COMPUTEASYNC_D_U_5_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_U_U_COMPUTEASYNC_D_U_5_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_U_U_COMPUTEASYNC_D_U_5_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDPDMIJLMNH__u_u_ComputeAsync_d_u_5) == 0x48, "LDPDMIJLMNH__u_u_ComputeAsync_d_u_5 size mismatch");
static_assert(offsetof(LDPDMIJLMNH__u_u_ComputeAsync_d_u_5, u_u_u_u_1) == 0x0, "LDPDMIJLMNH__u_u_ComputeAsync_d_u_5.u_u_u_u_1 offset mismatch");
static_assert(offsetof(LDPDMIJLMNH__u_u_ComputeAsync_d_u_5, u_u_4_u_this) == 0x18, "LDPDMIJLMNH__u_u_ComputeAsync_d_u_5.u_u_4_u_this offset mismatch");
static_assert(offsetof(LDPDMIJLMNH__u_u_ComputeAsync_d_u_5, u_u_t_u_builder) == 0x20, "LDPDMIJLMNH__u_u_ComputeAsync_d_u_5.u_u_t_u_builder offset mismatch");
static_assert(offsetof(LDPDMIJLMNH__u_u_ComputeAsync_d_u_5, cancellationToken) == 0x30, "LDPDMIJLMNH__u_u_ComputeAsync_d_u_5.cancellationToken offset mismatch");
static_assert(offsetof(LDPDMIJLMNH__u_u_ComputeAsync_d_u_5, diceItemID) == 0x38, "LDPDMIJLMNH__u_u_ComputeAsync_d_u_5.diceItemID offset mismatch");
static_assert(offsetof(LDPDMIJLMNH__u_u_ComputeAsync_d_u_5, requestSerial) == 0x3C, "LDPDMIJLMNH__u_u_ComputeAsync_d_u_5.requestSerial offset mismatch");
static_assert(offsetof(LDPDMIJLMNH__u_u_ComputeAsync_d_u_5, u_u_1_u_state) == 0x40, "LDPDMIJLMNH__u_u_ComputeAsync_d_u_5.u_u_1_u_state offset mismatch");
static_assert(offsetof(LDPDMIJLMNH__u_u_ComputeAsync_d_u_5, boardItemID) == 0x44, "LDPDMIJLMNH__u_u_ComputeAsync_d_u_5.boardItemID offset mismatch");
UNITYSDK_DIAG_POP
