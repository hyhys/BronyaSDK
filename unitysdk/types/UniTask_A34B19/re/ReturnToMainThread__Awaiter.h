#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_GETAWAITER_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EFCBE0)
#define CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x3EFCCC0)
#define CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EFCD40)
#define CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_UNSAFEONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EFCD40)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct ReturnToMainThread__Awaiter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timing = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0xEF1E0u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x3EFCBE0u;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x3EFCCC0u;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x3EFCD40u;
    static constexpr int kSlot_OnCompleted = 5;
    static constexpr ::std::uintptr_t kRva_UnsafeOnCompleted = 0x3EFCD40u;
    static constexpr int kSlot_UnsafeOnCompleted = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReturnToMainThread__Awaiter_TypeDefinitionIndex = 39954u;
#pragma pack(push, 1)
struct ReturnToMainThread__Awaiter {
    ::Cysharp::Threading::Tasks::PlayerLoopTiming timing; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Threading::CancellationToken cancellationToken; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAwaiter = ::Cysharp::Threading::Tasks::ReturnToMainThread__Awaiter (*)(void*, const ::MethodInfo*);
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter; };
    ::Cysharp::Threading::Tasks::ReturnToMainThread__Awaiter GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::ReturnToMainThread__Awaiter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x3EFCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x3EFCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Void GetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_GETRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x3EFCD40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UnsafeOnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnsafeOnCompleted { static constexpr ::std::uintptr_t rva = 0x3EFCD40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnsafeOnCompleted"; using Fn = Fn_UnsafeOnCompleted; };
    ::System::Void UnsafeOnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_UNSAFEONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_AWAITER_UNSAFEONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnsafeOnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReturnToMainThread__Awaiter) == 0x10, "ReturnToMainThread__Awaiter size mismatch");
static_assert(offsetof(ReturnToMainThread__Awaiter, timing) == 0x0, "ReturnToMainThread__Awaiter.timing offset mismatch");
static_assert(offsetof(ReturnToMainThread__Awaiter, cancellationToken) == 0x8, "ReturnToMainThread__Awaiter.cancellationToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
