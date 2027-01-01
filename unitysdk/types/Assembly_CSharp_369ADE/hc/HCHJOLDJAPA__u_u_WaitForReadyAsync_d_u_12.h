#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define HCHJOLDJAPA_U_U_WAITFORREADYASYNC_D_U_12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307CFB0)
#define HCHJOLDJAPA_U_U_WAITFORREADYASYNC_D_U_12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87788u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField__context_5_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_3 = 0x28u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x38u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x48u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x60u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x307CFB0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12_TypeDefinitionIndex = 87788u;
#pragma pack(push, 1)
struct HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Boolean>)
    ::HNLDEPMOCKE* _context_5_u_2; // 0x20
    ::std::uint8_t u_u_u_u_3[0x10]; // 0x28 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.LittleGameSandboxCompletionResult>)
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x38 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::HCHJOLDJAPA* u_u_4_u_this; // 0x48
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x307CFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHJOLDJAPA_U_U_WAITFORREADYASYNC_D_U_12_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHJOLDJAPA_U_U_WAITFORREADYASYNC_D_U_12_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHJOLDJAPA_U_U_WAITFORREADYASYNC_D_U_12_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHJOLDJAPA_U_U_WAITFORREADYASYNC_D_U_12_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12) == 0x68, "HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12 size mismatch");
static_assert(offsetof(HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12, cancellationToken) == 0x0, "HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12.cancellationToken offset mismatch");
static_assert(offsetof(HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12, u_u_t_u_builder) == 0x8, "HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12.u_u_t_u_builder offset mismatch");
static_assert(offsetof(HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12, _context_5_u_2) == 0x20, "HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12._context_5_u_2 offset mismatch");
static_assert(offsetof(HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12, u_u_u_u_3) == 0x28, "HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12.u_u_u_u_3 offset mismatch");
static_assert(offsetof(HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12, u_u_u_u_2) == 0x38, "HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12.u_u_u_u_2 offset mismatch");
static_assert(offsetof(HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12, u_u_4_u_this) == 0x48, "HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12.u_u_4_u_this offset mismatch");
static_assert(offsetof(HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12, u_u_u_u_1) == 0x50, "HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12.u_u_u_u_1 offset mismatch");
static_assert(offsetof(HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12, u_u_1_u_state) == 0x60, "HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
