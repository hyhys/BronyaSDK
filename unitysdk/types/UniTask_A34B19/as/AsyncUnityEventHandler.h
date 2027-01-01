#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x212BE5C0)
#define CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x212BECF0)
#define CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_ONINVOKEASYNC_OFFSET UNITYSDK_OFFSET(0x212BE8B0)
#define CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x212BE930)
#define CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CANCELLATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x212BE9C0)
#define CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x212BEA70)
#define CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IASYNCCLICKEVENTHANDLER_ONCLICKASYNC_OFFSET UNITYSDK_OFFSET(0x212BEAC0)
#define CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x212BEB30)
#define CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x212BEBF0)
#define CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_UNSAFEGETSTATUS_OFFSET UNITYSDK_OFFSET(0x212BEC80)
#define CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x212BECD0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct AsyncUnityEventHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40069u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unityEvent = 0x10u;
    static constexpr ::std::size_t kField_action = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x20u;
    static constexpr ::std::size_t kField_core = 0x28u;
    static constexpr ::std::size_t kField_registration = 0x48u;
    static constexpr ::std::size_t kField_callOnce = 0x60u;
    static constexpr ::std::size_t kField_isDisposed = 0x61u;
    static constexpr ::std::uint32_t kStatic_cancellationCallback = 0xD0C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212BE5C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212BECF0u;
    static constexpr ::std::uintptr_t kRva_OnInvokeAsync = 0x212BE8B0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x212BE930u;
    static constexpr ::std::uintptr_t kRva_CancellationCallback = 0x212BE9C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x212BEA70u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Cysharp_Threading_Tasks_IAsyncClickEventHandler_OnClickAsync = 0x212BEAC0u;
    static constexpr int kSlot_Cysharp_Threading_Tasks_IAsyncClickEventHandler_OnClickAsync = 9;
    static constexpr ::std::uintptr_t kRva_Cysharp_Threading_Tasks_IUniTaskSource_GetResult = 0x212BEB30u;
    static constexpr int kSlot_Cysharp_Threading_Tasks_IUniTaskSource_GetResult = 6;
    static constexpr ::std::uintptr_t kRva_Cysharp_Threading_Tasks_IUniTaskSource_GetStatus = 0x212BEBF0u;
    static constexpr int kSlot_Cysharp_Threading_Tasks_IUniTaskSource_GetStatus = 4;
    static constexpr ::std::uintptr_t kRva_Cysharp_Threading_Tasks_IUniTaskSource_UnsafeGetStatus = 0x212BEC80u;
    static constexpr int kSlot_Cysharp_Threading_Tasks_IUniTaskSource_UnsafeGetStatus = 7;
    static constexpr ::std::uintptr_t kRva_Cysharp_Threading_Tasks_IUniTaskSource_OnCompleted = 0x212BECD0u;
    static constexpr int kSlot_Cysharp_Threading_Tasks_IUniTaskSource_OnCompleted = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncUnityEventHandler_TypeDefinitionIndex = 40069u;
#pragma pack(push, 1)
class AsyncUnityEventHandler : public ::Il2CppObject {
public:
    ::UnityEngine::Events::UnityEvent* unityEvent; // 0x10
    ::UnityEngine::Events::UnityAction* action; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x20
    ::std::uint8_t core[0x20]; // 0x28 (opaque: Cysharp.Threading.Tasks.UniTaskCompletionSourceCore<Cysharp.Threading.Tasks.AsyncUnit>)
    ::std::uint8_t registration[0x18]; // 0x48 (opaque: System.Threading.CancellationTokenRegistration)
    ::System::Boolean callOnce; // 0x60
    ::System::Boolean isDisposed; // 0x61
    ::std::uint8_t _tail_pad_0x62[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_cancellationCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncUnityEventHandler_TypeDefinitionIndex, 0xD0C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212BE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Events::UnityEvent* a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212BECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnInvokeAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnInvokeAsync { static constexpr ::std::uintptr_t rva = 0x212BE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInvokeAsync"; using Fn = Fn_OnInvokeAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnInvokeAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_ONINVOKEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_ONINVOKEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x212BE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_INVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancellationCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CancellationCallback { static constexpr ::std::uintptr_t rva = 0x212BE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancellationCallback"; using Fn = Fn_CancellationCallback; };
    static ::System::Void CancellationCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CANCELLATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CANCELLATIONCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x212BEA70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Cysharp_Threading_Tasks_IAsyncClickEventHandler_OnClickAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_Cysharp_Threading_Tasks_IAsyncClickEventHandler_OnClickAsync { static constexpr ::std::uintptr_t rva = 0x212BEAC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Cysharp.Threading.Tasks.IAsyncClickEventHandler.OnClickAsync"; using Fn = Fn_Cysharp_Threading_Tasks_IAsyncClickEventHandler_OnClickAsync; };
    ::Cysharp::Threading::Tasks::UniTask Cysharp_Threading_Tasks_IAsyncClickEventHandler_OnClickAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IASYNCCLICKEVENTHANDLER_ONCLICKASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IASYNCCLICKEVENTHANDLER_ONCLICKASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_Cysharp_Threading_Tasks_IAsyncClickEventHandler_OnClickAsync() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Cysharp_Threading_Tasks_IUniTaskSource_GetResult = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_Cysharp_Threading_Tasks_IUniTaskSource_GetResult { static constexpr ::std::uintptr_t rva = 0x212BEB30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Cysharp.Threading.Tasks.IUniTaskSource.GetResult"; using Fn = Fn_Cysharp_Threading_Tasks_IUniTaskSource_GetResult; };
    ::System::Void Cysharp_Threading_Tasks_IUniTaskSource_GetResult(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Cysharp_Threading_Tasks_IUniTaskSource_GetResult(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Cysharp_Threading_Tasks_IUniTaskSource_GetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_Cysharp_Threading_Tasks_IUniTaskSource_GetStatus { static constexpr ::std::uintptr_t rva = 0x212BEBF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Cysharp.Threading.Tasks.IUniTaskSource.GetStatus"; using Fn = Fn_Cysharp_Threading_Tasks_IUniTaskSource_GetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus Cysharp_Threading_Tasks_IUniTaskSource_GetStatus(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_Cysharp_Threading_Tasks_IUniTaskSource_GetStatus(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Cysharp_Threading_Tasks_IUniTaskSource_UnsafeGetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*);
    struct Hook_Cysharp_Threading_Tasks_IUniTaskSource_UnsafeGetStatus { static constexpr ::std::uintptr_t rva = 0x212BEC80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Cysharp.Threading.Tasks.IUniTaskSource.UnsafeGetStatus"; using Fn = Fn_Cysharp_Threading_Tasks_IUniTaskSource_UnsafeGetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus Cysharp_Threading_Tasks_IUniTaskSource_UnsafeGetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_UNSAFEGETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_UNSAFEGETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_Cysharp_Threading_Tasks_IUniTaskSource_UnsafeGetStatus() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Cysharp_Threading_Tasks_IUniTaskSource_OnCompleted = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*);
    struct Hook_Cysharp_Threading_Tasks_IUniTaskSource_OnCompleted { static constexpr ::std::uintptr_t rva = 0x212BECD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Cysharp.Threading.Tasks.IUniTaskSource.OnCompleted"; using Fn = Fn_Cysharp_Threading_Tasks_IUniTaskSource_OnCompleted; };
    ::System::Void Cysharp_Threading_Tasks_IUniTaskSource_OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ASYNCUNITYEVENTHANDLER_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Cysharp_Threading_Tasks_IUniTaskSource_OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncUnityEventHandler) == 0x68, "AsyncUnityEventHandler size mismatch");
static_assert(offsetof(AsyncUnityEventHandler, unityEvent) == 0x10, "AsyncUnityEventHandler.unityEvent offset mismatch");
static_assert(offsetof(AsyncUnityEventHandler, action) == 0x18, "AsyncUnityEventHandler.action offset mismatch");
static_assert(offsetof(AsyncUnityEventHandler, cancellationToken) == 0x20, "AsyncUnityEventHandler.cancellationToken offset mismatch");
static_assert(offsetof(AsyncUnityEventHandler, core) == 0x28, "AsyncUnityEventHandler.core offset mismatch");
static_assert(offsetof(AsyncUnityEventHandler, registration) == 0x48, "AsyncUnityEventHandler.registration offset mismatch");
static_assert(offsetof(AsyncUnityEventHandler, callOnce) == 0x60, "AsyncUnityEventHandler.callOnce offset mismatch");
static_assert(offsetof(AsyncUnityEventHandler, isDisposed) == 0x61, "AsyncUnityEventHandler.isDisposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
