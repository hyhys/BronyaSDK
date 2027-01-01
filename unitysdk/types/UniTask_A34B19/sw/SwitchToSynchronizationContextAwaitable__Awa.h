#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x212CE9B0)
#define CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x3EFCCC0)
#define CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EFCFE0)
#define CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_UNSAFEONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EFCFF0)
#define CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_CALLBACK_OFFSET UNITYSDK_OFFSET(0x212CE970)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct SwitchToSynchronizationContextAwaitable__Awaiter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39960u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_synchronizationContext = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x8u;
    static constexpr ::std::uint32_t kStatic_switchToCallback = 0xDA90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212CE9B0u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x3086EC0u;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x3EFCCC0u;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x3EFCFE0u;
    static constexpr int kSlot_OnCompleted = 5;
    static constexpr ::std::uintptr_t kRva_UnsafeOnCompleted = 0x3EFCFF0u;
    static constexpr int kSlot_UnsafeOnCompleted = 4;
    static constexpr ::std::uintptr_t kRva_Callback = 0x212CE970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchToSynchronizationContextAwaitable__Awaiter_TypeDefinitionIndex = 39960u;
#pragma pack(push, 1)
struct SwitchToSynchronizationContextAwaitable__Awaiter {
    ::System::Threading::SynchronizationContext* synchronizationContext; // 0x0
    ::System::Threading::CancellationToken cancellationToken; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::SendOrPostCallback** StaticGet_switchToCallback() noexcept {
        return reinterpret_cast<::System::Threading::SendOrPostCallback**>(::Il2CppClass::GetStaticFieldFromIndex(SwitchToSynchronizationContextAwaitable__Awaiter_TypeDefinitionIndex, 0xDA90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::SynchronizationContext* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212CE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x3EFCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Void GetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_GETRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x3EFCFE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UnsafeOnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnsafeOnCompleted { static constexpr ::std::uintptr_t rva = 0x3EFCFF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnsafeOnCompleted"; using Fn = Fn_UnsafeOnCompleted; };
    ::System::Void UnsafeOnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_UNSAFEONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_UNSAFEONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnsafeOnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Callback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Callback { static constexpr ::std::uintptr_t rva = 0x212CE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Callback"; using Fn = Fn_Callback; };
    static ::System::Void Callback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_CALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_AWAITER_CALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchToSynchronizationContextAwaitable__Awaiter) == 0x10, "SwitchToSynchronizationContextAwaitable__Awaiter size mismatch");
static_assert(offsetof(SwitchToSynchronizationContextAwaitable__Awaiter, synchronizationContext) == 0x0, "SwitchToSynchronizationContextAwaitable__Awaiter.synchronizationContext offset mismatch");
static_assert(offsetof(SwitchToSynchronizationContextAwaitable__Awaiter, cancellationToken) == 0x8, "SwitchToSynchronizationContextAwaitable__Awaiter.cancellationToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
