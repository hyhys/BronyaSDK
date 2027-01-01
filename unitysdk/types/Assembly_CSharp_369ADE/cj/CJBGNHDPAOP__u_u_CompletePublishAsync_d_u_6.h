#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define CJBGNHDPAOP_U_U_COMPLETEPUBLISHASYNC_D_U_6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFAA00)
#define CJBGNHDPAOP_U_U_COMPLETEPUBLISHASYNC_D_U_6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80868u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_passiveTask = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField__tasks_5_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_eventData = 0x30u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x38u;
    static constexpr ::std::size_t kField_cancellationToken = 0x48u;
    static constexpr ::std::size_t kField_eventType = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xFAA00u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6_TypeDefinitionIndex = 80868u;
#pragma pack(push, 1)
struct CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6 {
    ::Cysharp::Threading::Tasks::UniTask passiveTask; // 0x0
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x10
    ::Il2CppObject* _tasks_5_u_2; // 0x20
    ::CJBGNHDPAOP* u_u_4_u_this; // 0x28
    ::DFNELKNNPGI* eventData; // 0x30
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x38
    ::System::Threading::CancellationToken cancellationToken; // 0x48
    ::System::RuntimeTypeHandle eventType; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xFAA00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_U_U_COMPLETEPUBLISHASYNC_D_U_6_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_U_U_COMPLETEPUBLISHASYNC_D_U_6_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_U_U_COMPLETEPUBLISHASYNC_D_U_6_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_U_U_COMPLETEPUBLISHASYNC_D_U_6_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6) == 0x60, "CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6 size mismatch");
static_assert(offsetof(CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6, passiveTask) == 0x0, "CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6.passiveTask offset mismatch");
static_assert(offsetof(CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6, u_u_u_u_1) == 0x10, "CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6.u_u_u_u_1 offset mismatch");
static_assert(offsetof(CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6, _tasks_5_u_2) == 0x20, "CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6._tasks_5_u_2 offset mismatch");
static_assert(offsetof(CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6, u_u_4_u_this) == 0x28, "CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6.u_u_4_u_this offset mismatch");
static_assert(offsetof(CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6, eventData) == 0x30, "CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6.eventData offset mismatch");
static_assert(offsetof(CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6, u_u_t_u_builder) == 0x38, "CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6.u_u_t_u_builder offset mismatch");
static_assert(offsetof(CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6, cancellationToken) == 0x48, "CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6.cancellationToken offset mismatch");
static_assert(offsetof(CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6, eventType) == 0x50, "CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6.eventType offset mismatch");
static_assert(offsetof(CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6, u_u_1_u_state) == 0x58, "CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
