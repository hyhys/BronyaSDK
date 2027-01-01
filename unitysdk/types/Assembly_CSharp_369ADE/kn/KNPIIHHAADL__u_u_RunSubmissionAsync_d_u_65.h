#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KNPIIHHAADL_U_U_RUNSUBMISSIONASYNC_D_U_65_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1D890)
#define KNPIIHHAADL_U_U_RUNSUBMISSIONASYNC_D_U_65_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86658u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_action = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField__cancellationToken_5_u_3 = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::size_t kField__keepLocked_5_u_2 = 0x3Cu;
    static constexpr ::std::size_t kField_freezeBeforeAwait = 0x3Du;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1D890u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65_TypeDefinitionIndex = 86658u;
#pragma pack(push, 1)
struct KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65 {
    ::KNPIIHHAADL* u_u_4_u_this; // 0x0
    ::Il2CppObject* action; // 0x8
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x10 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x20
    ::System::Threading::CancellationToken _cancellationToken_5_u_3; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x38
    ::System::Boolean _keepLocked_5_u_2; // 0x3C
    ::System::Boolean freezeBeforeAwait; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1D890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_U_U_RUNSUBMISSIONASYNC_D_U_65_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_U_U_RUNSUBMISSIONASYNC_D_U_65_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_U_U_RUNSUBMISSIONASYNC_D_U_65_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_U_U_RUNSUBMISSIONASYNC_D_U_65_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65) == 0x40, "KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65 size mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65, u_u_4_u_this) == 0x0, "KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65.u_u_4_u_this offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65, action) == 0x8, "KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65.action offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65, u_u_u_u_1) == 0x10, "KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65.u_u_u_u_1 offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65, u_u_t_u_builder) == 0x20, "KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65.u_u_t_u_builder offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65, _cancellationToken_5_u_3) == 0x30, "KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65._cancellationToken_5_u_3 offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65, u_u_1_u_state) == 0x38, "KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65.u_u_1_u_state offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65, _keepLocked_5_u_2) == 0x3C, "KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65._keepLocked_5_u_2 offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65, freezeBeforeAwait) == 0x3D, "KNPIIHHAADL__u_u_RunSubmissionAsync_d_u_65.freezeBeforeAwait offset mismatch");
UNITYSDK_DIAG_POP
