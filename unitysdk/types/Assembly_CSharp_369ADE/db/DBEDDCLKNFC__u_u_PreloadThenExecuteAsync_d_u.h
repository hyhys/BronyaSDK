#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define DBEDDCLKNFC_U_U_PRELOADTHENEXECUTEASYNC_D_U_40_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x104C00)
#define DBEDDCLKNFC_U_U_PRELOADTHENEXECUTEASYNC_D_U_40_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52146u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loadOperations = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField__cancellationToken_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_operations = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::size_t kField_bindingVersion = 0x3Cu;
    static constexpr ::std::size_t kField__i_5_u_3 = 0x40u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x104C00u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40_TypeDefinitionIndex = 52146u;
#pragma pack(push, 1)
struct DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40 {
    ::Il2CppList<::FFPHCLIFMPH*>* loadOperations; // 0x0
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder u_u_t_u_builder; // 0x8
    ::DBEDDCLKNFC* u_u_4_u_this; // 0x10
    ::System::Threading::CancellationToken _cancellationToken_5_u_2; // 0x18
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x20
    ::Il2CppList<::APOJGODOCKB*>* operations; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x38
    ::System::Int32 bindingVersion; // 0x3C
    ::System::Int32 _i_5_u_3; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x104C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEDDCLKNFC_U_U_PRELOADTHENEXECUTEASYNC_D_U_40_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEDDCLKNFC_U_U_PRELOADTHENEXECUTEASYNC_D_U_40_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEDDCLKNFC_U_U_PRELOADTHENEXECUTEASYNC_D_U_40_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEDDCLKNFC_U_U_PRELOADTHENEXECUTEASYNC_D_U_40_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40) == 0x48, "DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40 size mismatch");
static_assert(offsetof(DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40, loadOperations) == 0x0, "DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40.loadOperations offset mismatch");
static_assert(offsetof(DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40, u_u_t_u_builder) == 0x8, "DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40, u_u_4_u_this) == 0x10, "DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40.u_u_4_u_this offset mismatch");
static_assert(offsetof(DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40, _cancellationToken_5_u_2) == 0x18, "DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40._cancellationToken_5_u_2 offset mismatch");
static_assert(offsetof(DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40, u_u_u_u_1) == 0x20, "DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40, operations) == 0x30, "DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40.operations offset mismatch");
static_assert(offsetof(DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40, u_u_1_u_state) == 0x38, "DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40.u_u_1_u_state offset mismatch");
static_assert(offsetof(DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40, bindingVersion) == 0x3C, "DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40.bindingVersion offset mismatch");
static_assert(offsetof(DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40, _i_5_u_3) == 0x40, "DBEDDCLKNFC__u_u_PreloadThenExecuteAsync_d_u_40._i_5_u_3 offset mismatch");
UNITYSDK_DIAG_POP
