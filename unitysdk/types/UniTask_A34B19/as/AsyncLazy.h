#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define CYSHARP_THREADING_TASKS_ASYNCLAZY_CTOR_OFFSET UNITYSDK_OFFSET(0x212BDE90)
#define CYSHARP_THREADING_TASKS_ASYNCLAZY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x212BDEF0)
#define CYSHARP_THREADING_TASKS_ASYNCLAZY_CCTOR_OFFSET UNITYSDK_OFFSET(0x212BE4D0)
#define CYSHARP_THREADING_TASKS_ASYNCLAZY_GET_TASK_OFFSET UNITYSDK_OFFSET(0x212BE0C0)
#define CYSHARP_THREADING_TASKS_ASYNCLAZY_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x212BE120)
#define CYSHARP_THREADING_TASKS_ASYNCLAZY_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x212BE110)
#define CYSHARP_THREADING_TASKS_ASYNCLAZY_ENSUREINITIALIZEDCORE_OFFSET UNITYSDK_OFFSET(0x212BE170)
#define CYSHARP_THREADING_TASKS_ASYNCLAZY_SETCOMPLETIONSOURCE_OFFSET UNITYSDK_OFFSET(0x212BE020)
#define CYSHARP_THREADING_TASKS_ASYNCLAZY_SETCOMPLETIONSOURCE_OFFSET_2 UNITYSDK_OFFSET(0x212BE370)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct AsyncLazy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39704u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_taskFactory = 0x10u;
    static constexpr ::std::size_t kField_syncLock = 0x18u;
    static constexpr ::std::size_t kField_awaiter = 0x20u;
    static constexpr ::std::size_t kField_completionSource = 0x30u;
    static constexpr ::std::size_t kField_initialized = 0x38u;
    static constexpr ::std::uint32_t kStatic_continuation = 0xCFB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212BDE90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x212BDEF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212BE4D0u;
    static constexpr ::std::uintptr_t kRva_get_Task = 0x212BE0C0u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0x212BE120u;
    static constexpr ::std::uintptr_t kRva_EnsureInitialized = 0x212BE110u;
    static constexpr ::std::uintptr_t kRva_EnsureInitializedCore = 0x212BE170u;
    static constexpr ::std::uintptr_t kRva_SetCompletionSource = 0x212BE020u;
    static constexpr ::std::uintptr_t kRva_SetCompletionSource_2 = 0x212BE370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncLazy_TypeDefinitionIndex = 39704u;
#pragma pack(push, 1)
class AsyncLazy : public ::Il2CppObject {
public:
    ::Il2CppObject* taskFactory; // 0x10
    ::Il2CppObject* syncLock; // 0x18
    ::Cysharp::Threading::Tasks::UniTask__Awaiter awaiter; // 0x20
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* completionSource; // 0x30
    ::System::Boolean initialized; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_continuation() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncLazy_TypeDefinitionIndex, 0xCFB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212BDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCLAZY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCLAZY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x212BDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Cysharp::Threading::Tasks::UniTask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCLAZY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCLAZY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212BE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCLAZY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCLAZY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Task = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_get_Task { static constexpr ::std::uintptr_t rva = 0x212BE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Task"; using Fn = Fn_get_Task; };
    ::Cysharp::Threading::Tasks::UniTask get_Task(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCLAZY_GET_TASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCLAZY_GET_TASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAwaiter = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(void*, const ::MethodInfo*);
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0x212BE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter; };
    ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCLAZY_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCLAZY_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureInitialized = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureInitialized { static constexpr ::std::uintptr_t rva = 0x212BE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureInitialized"; using Fn = Fn_EnsureInitialized; };
    ::System::Void EnsureInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCLAZY_ENSUREINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCLAZY_ENSUREINITIALIZED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureInitializedCore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureInitializedCore { static constexpr ::std::uintptr_t rva = 0x212BE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureInitializedCore"; using Fn = Fn_EnsureInitializedCore; };
    ::System::Void EnsureInitializedCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCLAZY_ENSUREINITIALIZEDCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCLAZY_ENSUREINITIALIZEDCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCompletionSource = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::UniTask__Awaiter*, const ::MethodInfo*);
    struct Hook_SetCompletionSource { static constexpr ::std::uintptr_t rva = 0x212BE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompletionSource"; using Fn = Fn_SetCompletionSource; };
    ::System::Void SetCompletionSource(::Cysharp::Threading::Tasks::UniTask__Awaiter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCLAZY_SETCOMPLETIONSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::UniTask__Awaiter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCLAZY_SETCOMPLETIONSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCompletionSource_2 = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetCompletionSource_2 { static constexpr ::std::uintptr_t rva = 0x212BE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompletionSource"; using Fn = Fn_SetCompletionSource_2; };
    static ::System::Void SetCompletionSource_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCLAZY_SETCOMPLETIONSOURCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCLAZY_SETCOMPLETIONSOURCE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncLazy) == 0x40, "AsyncLazy size mismatch");
static_assert(offsetof(AsyncLazy, taskFactory) == 0x10, "AsyncLazy.taskFactory offset mismatch");
static_assert(offsetof(AsyncLazy, syncLock) == 0x18, "AsyncLazy.syncLock offset mismatch");
static_assert(offsetof(AsyncLazy, awaiter) == 0x20, "AsyncLazy.awaiter offset mismatch");
static_assert(offsetof(AsyncLazy, completionSource) == 0x30, "AsyncLazy.completionSource offset mismatch");
static_assert(offsetof(AsyncLazy, initialized) == 0x38, "AsyncLazy.initialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
