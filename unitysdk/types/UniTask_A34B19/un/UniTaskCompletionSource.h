#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x212F6630)
#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_MARKHANDLED_OFFSET UNITYSDK_OFFSET(0x212F6640)
#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x212F6650)
#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSETRESULT_OFFSET UNITYSDK_OFFSET(0x212F6660)
#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSETCANCELED_OFFSET UNITYSDK_OFFSET(0x212F6950)
#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212F6970)
#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x212F6A60)
#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x212F6B40)
#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_UNSAFEGETSTATUS_OFFSET UNITYSDK_OFFSET(0x212F6B50)
#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x212F6B60)
#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSIGNALCOMPLETION_OFFSET UNITYSDK_OFFSET(0x212F6670)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskCompletionSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39987u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField_singleContinuation = 0x18u;
    static constexpr ::std::size_t kField_exception = 0x20u;
    static constexpr ::std::size_t kField_singleState = 0x28u;
    static constexpr ::std::size_t kField_gate = 0x30u;
    static constexpr ::std::size_t kField_secondaryContinuationList = 0x38u;
    static constexpr ::std::size_t kField_handled = 0x40u;
    static constexpr ::std::size_t kField_intStatus = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212F6630u;
    static constexpr ::std::uintptr_t kRva_MarkHandled = 0x212F6640u;
    static constexpr ::std::uintptr_t kRva_get_Task = 0x212F6650u;
    static constexpr ::std::uintptr_t kRva_TrySetResult = 0x212F6660u;
    static constexpr int kSlot_TrySetResult = 8;
    static constexpr ::std::uintptr_t kRva_TrySetCanceled = 0x212F6950u;
    static constexpr int kSlot_TrySetCanceled = 10;
    static constexpr ::std::uintptr_t kRva_TrySetException = 0x212F6970u;
    static constexpr int kSlot_TrySetException = 9;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x212F6A60u;
    static constexpr int kSlot_GetResult = 6;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0x212F6B40u;
    static constexpr int kSlot_GetStatus = 4;
    static constexpr ::std::uintptr_t kRva_UnsafeGetStatus = 0x212F6B50u;
    static constexpr int kSlot_UnsafeGetStatus = 7;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x212F6B60u;
    static constexpr int kSlot_OnCompleted = 5;
    static constexpr ::std::uintptr_t kRva_TrySignalCompletion = 0x212F6670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskCompletionSource_TypeDefinitionIndex = 39987u;
#pragma pack(push, 1)
class UniTaskCompletionSource : public ::Il2CppObject {
public:
    ::System::Threading::CancellationToken cancellationToken; // 0x10
    ::Il2CppObject* singleContinuation; // 0x18
    ::Cysharp::Threading::Tasks::ExceptionHolder* exception; // 0x20
    ::Il2CppObject* singleState; // 0x28
    ::Il2CppObject* gate; // 0x30
    ::Il2CppList<::Il2CppObject*>* secondaryContinuationList; // 0x38
    ::System::Boolean handled; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 intStatus; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212F6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkHandled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHandled { static constexpr ::std::uintptr_t rva = 0x212F6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHandled"; using Fn = Fn_MarkHandled; };
    ::System::Void MarkHandled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_MARKHANDLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_MARKHANDLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Task = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_get_Task { static constexpr ::std::uintptr_t rva = 0x212F6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Task"; using Fn = Fn_get_Task; };
    ::Cysharp::Threading::Tasks::UniTask get_Task(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_GET_TASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_GET_TASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySetResult = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySetResult { static constexpr ::std::uintptr_t rva = 0x212F6660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TrySetResult"; using Fn = Fn_TrySetResult; };
    ::System::Boolean TrySetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSETRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSETRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySetResult() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_TrySetCanceled = ::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_TrySetCanceled { static constexpr ::std::uintptr_t rva = 0x212F6950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "TrySetCanceled"; using Fn = Fn_TrySetCanceled; };
    ::System::Boolean TrySetCanceled(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSETCANCELED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSETCANCELED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySetCanceled(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_TrySetException = ::System::Boolean (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_TrySetException { static constexpr ::std::uintptr_t rva = 0x212F6970u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TrySetException"; using Fn = Fn_TrySetException; };
    ::System::Boolean TrySetException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSETEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSETEXCEPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySetException(::System::Exception* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetResult = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x212F6A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Void GetResult(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_GETRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetResult(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0x212F6B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus GetStatus(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_GETSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_GetStatus(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_UnsafeGetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*);
    struct Hook_UnsafeGetStatus { static constexpr ::std::uintptr_t rva = 0x212F6B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UnsafeGetStatus"; using Fn = Fn_UnsafeGetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus UnsafeGetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_UNSAFEGETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_UNSAFEGETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_UnsafeGetStatus() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x212F6B60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_TrySignalCompletion = ::System::Boolean (*)(void*, ::Cysharp::Threading::Tasks::UniTaskStatus, const ::MethodInfo*);
    struct Hook_TrySignalCompletion { static constexpr ::std::uintptr_t rva = 0x212F6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySignalCompletion"; using Fn = Fn_TrySignalCompletion; };
    ::System::Boolean TrySignalCompletion(::Cysharp::Threading::Tasks::UniTaskStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSIGNALCOMPLETION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cysharp::Threading::Tasks::UniTaskStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCE_TRYSIGNALCOMPLETION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskCompletionSource) == 0x48, "UniTaskCompletionSource size mismatch");
static_assert(offsetof(UniTaskCompletionSource, cancellationToken) == 0x10, "UniTaskCompletionSource.cancellationToken offset mismatch");
static_assert(offsetof(UniTaskCompletionSource, singleContinuation) == 0x18, "UniTaskCompletionSource.singleContinuation offset mismatch");
static_assert(offsetof(UniTaskCompletionSource, exception) == 0x20, "UniTaskCompletionSource.exception offset mismatch");
static_assert(offsetof(UniTaskCompletionSource, singleState) == 0x28, "UniTaskCompletionSource.singleState offset mismatch");
static_assert(offsetof(UniTaskCompletionSource, gate) == 0x30, "UniTaskCompletionSource.gate offset mismatch");
static_assert(offsetof(UniTaskCompletionSource, secondaryContinuationList) == 0x38, "UniTaskCompletionSource.secondaryContinuationList offset mismatch");
static_assert(offsetof(UniTaskCompletionSource, handled) == 0x40, "UniTaskCompletionSource.handled offset mismatch");
static_assert(offsetof(UniTaskCompletionSource, intStatus) == 0x44, "UniTaskCompletionSource.intStatus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
