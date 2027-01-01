#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncGPUReadbackRequest.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21307970)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x21307A70)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_GET_NEXTNODE_OFFSET UNITYSDK_OFFSET(0x21307960)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CREATE_OFFSET UNITYSDK_OFFSET(0x21300500)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x21307A80)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x21307C70)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x21307C90)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_UNSAFEGETSTATUS_OFFSET UNITYSDK_OFFSET(0x21307D40)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x21307D90)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x21307DB0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_TRYRETURN_OFFSET UNITYSDK_OFFSET(0x21307BD0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40041u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_core = 0x10u;
    static constexpr ::std::size_t kField_nextNode = 0x40u;
    static constexpr ::std::size_t kField_cancellationToken = 0x48u;
    static constexpr ::std::size_t kField_cancellationTokenRegistration = 0x50u;
    static constexpr ::std::size_t kField_cancelImmediately = 0x68u;
    static constexpr ::std::size_t kField_asyncOperation = 0x70u;
    static constexpr ::std::uint32_t kStatic_pool = 0x10880u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21307970u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21307A70u;
    static constexpr ::std::uintptr_t kRva_get_NextNode = 0x21307960u;
    static constexpr int kSlot_get_NextNode = 10;
    static constexpr ::std::uintptr_t kRva_Create = 0x21300500u;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x21307A80u;
    static constexpr int kSlot_GetResult = 4;
    static constexpr ::std::uintptr_t kRva_Cysharp_Threading_Tasks_IUniTaskSource_GetResult = 0x21307C70u;
    static constexpr int kSlot_Cysharp_Threading_Tasks_IUniTaskSource_GetResult = 7;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0x21307C90u;
    static constexpr int kSlot_GetStatus = 5;
    static constexpr ::std::uintptr_t kRva_UnsafeGetStatus = 0x21307D40u;
    static constexpr int kSlot_UnsafeGetStatus = 8;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x21307D90u;
    static constexpr int kSlot_OnCompleted = 6;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x21307DB0u;
    static constexpr int kSlot_MoveNext = 9;
    static constexpr ::std::uintptr_t kRva_TryReturn = 0x21307BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource_TypeDefinitionIndex = 40041u;
#pragma pack(push, 1)
class UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource : public ::Il2CppObject {
public:
    using u_u_c = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource__u_u_c;
    ::std::uint8_t core[0x30]; // 0x10 (opaque: Cysharp.Threading.Tasks.UniTaskCompletionSourceCore<UnityEngine.Rendering.AsyncGPUReadbackRequest>)
    ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource* nextNode; // 0x40
    ::System::Threading::CancellationToken cancellationToken; // 0x48
    ::std::uint8_t cancellationTokenRegistration[0x18]; // 0x50 (opaque: System.Threading.CancellationTokenRegistration)
    ::System::Boolean cancelImmediately; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::UnityEngine::Rendering::AsyncGPUReadbackRequest asyncOperation; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_pool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource_TypeDefinitionIndex, 0x10880u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21307970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21307A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextNode = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource** (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextNode { static constexpr ::std::uintptr_t rva = 0x21307960u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_NextNode"; using Fn = Fn_get_NextNode; };
    ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource** get_NextNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_GET_NEXTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource** (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_GET_NEXTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource** CallVirtual_get_NextNode() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource**>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Create = ::Il2CppObject* (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, ::System::Int16*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21300500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Il2CppObject* Create(::UnityEngine::Rendering::AsyncGPUReadbackRequest a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, ::System::Threading::CancellationToken a3, ::System::Boolean a4, ::System::Int16* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetResult = ::UnityEngine::Rendering::AsyncGPUReadbackRequest (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x21307A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::UnityEngine::Rendering::AsyncGPUReadbackRequest GetResult(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_GETRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::AsyncGPUReadbackRequest (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_GETRESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Rendering::AsyncGPUReadbackRequest CallVirtual_GetResult(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::AsyncGPUReadbackRequest>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Cysharp_Threading_Tasks_IUniTaskSource_GetResult = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_Cysharp_Threading_Tasks_IUniTaskSource_GetResult { static constexpr ::std::uintptr_t rva = 0x21307C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Cysharp.Threading.Tasks.IUniTaskSource.GetResult"; using Fn = Fn_Cysharp_Threading_Tasks_IUniTaskSource_GetResult; };
    ::System::Void Cysharp_Threading_Tasks_IUniTaskSource_GetResult(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Cysharp_Threading_Tasks_IUniTaskSource_GetResult(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0x21307C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus GetStatus(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_GETSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_GetStatus(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UnsafeGetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*);
    struct Hook_UnsafeGetStatus { static constexpr ::std::uintptr_t rva = 0x21307D40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UnsafeGetStatus"; using Fn = Fn_UnsafeGetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus UnsafeGetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_UNSAFEGETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_UNSAFEGETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_UnsafeGetStatus() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x21307D90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x21307DB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_TryReturn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryReturn { static constexpr ::std::uintptr_t rva = 0x21307BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReturn"; using Fn = Fn_TryReturn; };
    ::System::Boolean TryReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_TRYRETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ASYNCGPUREADBACKREQUESTAWAITERCONFIGUREDSOURCE_TRYRETURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource) == 0x80, "UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource size mismatch");
static_assert(offsetof(UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource, core) == 0x10, "UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource.core offset mismatch");
static_assert(offsetof(UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource, nextNode) == 0x40, "UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource.nextNode offset mismatch");
static_assert(offsetof(UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource, cancellationToken) == 0x48, "UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource.cancellationToken offset mismatch");
static_assert(offsetof(UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource, cancellationTokenRegistration) == 0x50, "UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource.cancellationTokenRegistration offset mismatch");
static_assert(offsetof(UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource, cancelImmediately) == 0x68, "UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource.cancelImmediately offset mismatch");
static_assert(offsetof(UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource, asyncOperation) == 0x70, "UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource.asyncOperation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
