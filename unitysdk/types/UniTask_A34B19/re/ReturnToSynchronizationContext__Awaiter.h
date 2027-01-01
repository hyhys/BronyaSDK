#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EFCDA0)
#define CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x212CE420)
#define CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x13720)
#define CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EFCE00)
#define CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x3EFCE30)
#define CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EFCEB0)
#define CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_UNSAFEONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EFCEC0)
#define CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_CALLBACK_OFFSET UNITYSDK_OFFSET(0x212CE3E0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct ReturnToSynchronizationContext__Awaiter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39962u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_synchronizationContext = 0x0u;
    static constexpr ::std::size_t kField_dontPostWhenSameContext = 0x8u;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::uint32_t kStatic_switchToCallback = 0xDA30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EFCDA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212CE420u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0x13720u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x3EFCE00u;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x3EFCE30u;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x3EFCEB0u;
    static constexpr int kSlot_OnCompleted = 5;
    static constexpr ::std::uintptr_t kRva_UnsafeOnCompleted = 0x3EFCEC0u;
    static constexpr int kSlot_UnsafeOnCompleted = 4;
    static constexpr ::std::uintptr_t kRva_Callback = 0x212CE3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReturnToSynchronizationContext__Awaiter_TypeDefinitionIndex = 39962u;
#pragma pack(push, 1)
struct ReturnToSynchronizationContext__Awaiter {
    ::System::Threading::SynchronizationContext* synchronizationContext; // 0x0
    ::System::Boolean dontPostWhenSameContext; // 0x8
    ::std::uint8_t _pad_0x9[0x7];
    ::System::Threading::CancellationToken cancellationToken; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::SendOrPostCallback** StaticGet_switchToCallback() noexcept {
        return reinterpret_cast<::System::Threading::SendOrPostCallback**>(::Il2CppClass::GetStaticFieldFromIndex(ReturnToSynchronizationContext__Awaiter_TypeDefinitionIndex, 0xDA30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EFCDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::SynchronizationContext* a1, ::System::Boolean a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212CE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAwaiter = ::Cysharp::Threading::Tasks::ReturnToSynchronizationContext__Awaiter (*)(void*, const ::MethodInfo*);
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0x13720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter; };
    ::Cysharp::Threading::Tasks::ReturnToSynchronizationContext__Awaiter GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::ReturnToSynchronizationContext__Awaiter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x3EFCE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x3EFCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Void GetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_GETRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x3EFCEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UnsafeOnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnsafeOnCompleted { static constexpr ::std::uintptr_t rva = 0x3EFCEC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnsafeOnCompleted"; using Fn = Fn_UnsafeOnCompleted; };
    ::System::Void UnsafeOnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_UNSAFEONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_UNSAFEONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnsafeOnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Callback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Callback { static constexpr ::std::uintptr_t rva = 0x212CE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Callback"; using Fn = Fn_Callback; };
    static ::System::Void Callback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_CALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_AWAITER_CALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReturnToSynchronizationContext__Awaiter) == 0x18, "ReturnToSynchronizationContext__Awaiter size mismatch");
static_assert(offsetof(ReturnToSynchronizationContext__Awaiter, synchronizationContext) == 0x0, "ReturnToSynchronizationContext__Awaiter.synchronizationContext offset mismatch");
static_assert(offsetof(ReturnToSynchronizationContext__Awaiter, dontPostWhenSameContext) == 0x8, "ReturnToSynchronizationContext__Awaiter.dontPostWhenSameContext offset mismatch");
static_assert(offsetof(ReturnToSynchronizationContext__Awaiter, cancellationToken) == 0x10, "ReturnToSynchronizationContext__Awaiter.cancellationToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
