#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define PAGMMHFCAJJ_U_U_WAITFORSTREAMINGASYNC_D_U_14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x30C10)
#define PAGMMHFCAJJ_U_U_WAITFORSTREAMINGASYNC_D_U_14_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87795u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_8_u_1 = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField__stage_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField__onStreamingFinished_5_u_3 = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x30C10u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14_TypeDefinitionIndex = 87795u;
#pragma pack(push, 1)
struct PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14 {
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x0
    ::PAGMMHFCAJJ* u_u_4_u_this; // 0x10
    ::PAGMMHFCAJJ__u_u_c_u_DisplayClass14_0* u_u_8_u_1; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x20
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x28 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Boolean>)
    ::RPG::Client::Stage* _stage_5_u_2; // 0x40
    ::System::Action* _onStreamingFinished_5_u_3; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x30C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_U_U_WAITFORSTREAMINGASYNC_D_U_14_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_U_U_WAITFORSTREAMINGASYNC_D_U_14_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_U_U_WAITFORSTREAMINGASYNC_D_U_14_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_U_U_WAITFORSTREAMINGASYNC_D_U_14_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14) == 0x58, "PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14 size mismatch");
static_assert(offsetof(PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14, u_u_u_u_1) == 0x0, "PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14.u_u_u_u_1 offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14, u_u_4_u_this) == 0x10, "PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14.u_u_4_u_this offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14, u_u_8_u_1) == 0x18, "PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14.u_u_8_u_1 offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14, cancellationToken) == 0x20, "PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14.cancellationToken offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14, u_u_t_u_builder) == 0x28, "PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14.u_u_t_u_builder offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14, _stage_5_u_2) == 0x40, "PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14._stage_5_u_2 offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14, _onStreamingFinished_5_u_3) == 0x48, "PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14._onStreamingFinished_5_u_3 offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14, u_u_1_u_state) == 0x50, "PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
