#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x212BED80)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x212BEFC0)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GET_NEXTNODE_OFFSET UNITYSDK_OFFSET(0x212BED70)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATE_OFFSET UNITYSDK_OFFSET(0x212BEFD0)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATEFROMCANCELED_OFFSET UNITYSDK_OFFSET(0x212BF080)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATEFROMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212BF100)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x212BF180)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x212BF2E0)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYSETRESULT_OFFSET UNITYSDK_OFFSET(0x212BF240)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYSETCANCELED_OFFSET UNITYSDK_OFFSET(0x212BF0E0)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYSETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212BF160)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x212BF300)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x212BF490)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_UNSAFEGETSTATUS_OFFSET UNITYSDK_OFFSET(0x212BF520)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x212BF570)
#define CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYRETURN_OFFSET UNITYSDK_OFFSET(0x212BF400)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct AutoResetUniTaskCompletionSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39983u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_core = 0x10u;
    static constexpr ::std::size_t kField_nextNode = 0x30u;
    static constexpr ::std::size_t kField_version = 0x38u;
    static constexpr ::std::uint32_t kStatic_pool = 0xD100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212BED80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212BEFC0u;
    static constexpr ::std::uintptr_t kRva_get_NextNode = 0x212BED70u;
    static constexpr int kSlot_get_NextNode = 8;
    static constexpr ::std::uintptr_t kRva_Create = 0x212BEFD0u;
    static constexpr ::std::uintptr_t kRva_CreateFromCanceled = 0x212BF080u;
    static constexpr ::std::uintptr_t kRva_CreateFromException = 0x212BF100u;
    static constexpr ::std::uintptr_t kRva_CreateCompleted = 0x212BF180u;
    static constexpr ::std::uintptr_t kRva_get_Task = 0x212BF2E0u;
    static constexpr ::std::uintptr_t kRva_TrySetResult = 0x212BF240u;
    static constexpr int kSlot_TrySetResult = 9;
    static constexpr ::std::uintptr_t kRva_TrySetCanceled = 0x212BF0E0u;
    static constexpr int kSlot_TrySetCanceled = 11;
    static constexpr ::std::uintptr_t kRva_TrySetException = 0x212BF160u;
    static constexpr int kSlot_TrySetException = 10;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x212BF300u;
    static constexpr int kSlot_GetResult = 6;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0x212BF490u;
    static constexpr int kSlot_GetStatus = 4;
    static constexpr ::std::uintptr_t kRva_UnsafeGetStatus = 0x212BF520u;
    static constexpr int kSlot_UnsafeGetStatus = 7;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x212BF570u;
    static constexpr int kSlot_OnCompleted = 5;
    static constexpr ::std::uintptr_t kRva_TryReturn = 0x212BF400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoResetUniTaskCompletionSource_TypeDefinitionIndex = 39983u;
#pragma pack(push, 1)
class AutoResetUniTaskCompletionSource : public ::Il2CppObject {
public:
    using u_u_c = ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource__u_u_c;
    ::std::uint8_t core[0x20]; // 0x10 (opaque: Cysharp.Threading.Tasks.UniTaskCompletionSourceCore<Cysharp.Threading.Tasks.AsyncUnit>)
    ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* nextNode; // 0x30
    ::System::Int16 version; // 0x38
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_pool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AutoResetUniTaskCompletionSource_TypeDefinitionIndex, 0xD100u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212BED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212BEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextNode = ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource** (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextNode { static constexpr ::std::uintptr_t rva = 0x212BED70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_NextNode"; using Fn = Fn_get_NextNode; };
    ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource** get_NextNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GET_NEXTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource** (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GET_NEXTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource** CallVirtual_get_NextNode() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource**>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Create = ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x212BEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateFromCanceled = ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* (*)(::System::Threading::CancellationToken, ::System::Int16*, const ::MethodInfo*);
    struct Hook_CreateFromCanceled { static constexpr ::std::uintptr_t rva = 0x212BF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromCanceled"; using Fn = Fn_CreateFromCanceled; };
    static ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* CreateFromCanceled(::System::Threading::CancellationToken a1, ::System::Int16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATEFROMCANCELED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* (*)(::System::Threading::CancellationToken, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATEFROMCANCELED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateFromException = ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* (*)(::System::Exception*, ::System::Int16*, const ::MethodInfo*);
    struct Hook_CreateFromException { static constexpr ::std::uintptr_t rva = 0x212BF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromException"; using Fn = Fn_CreateFromException; };
    static ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* CreateFromException(::System::Exception* a1, ::System::Int16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATEFROMEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* (*)(::System::Exception*, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATEFROMEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateCompleted = ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* (*)(::System::Int16*, const ::MethodInfo*);
    struct Hook_CreateCompleted { static constexpr ::std::uintptr_t rva = 0x212BF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCompleted"; using Fn = Fn_CreateCompleted; };
    static ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* CreateCompleted(::System::Int16* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATECOMPLETED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* (*)(::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_CREATECOMPLETED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Task = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_get_Task { static constexpr ::std::uintptr_t rva = 0x212BF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Task"; using Fn = Fn_get_Task; };
    ::Cysharp::Threading::Tasks::UniTask get_Task(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GET_TASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GET_TASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySetResult = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySetResult { static constexpr ::std::uintptr_t rva = 0x212BF240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TrySetResult"; using Fn = Fn_TrySetResult; };
    ::System::Boolean TrySetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYSETRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYSETRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySetResult() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_TrySetCanceled = ::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_TrySetCanceled { static constexpr ::std::uintptr_t rva = 0x212BF0E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "TrySetCanceled"; using Fn = Fn_TrySetCanceled; };
    ::System::Boolean TrySetCanceled(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYSETCANCELED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYSETCANCELED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySetCanceled(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_TrySetException = ::System::Boolean (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_TrySetException { static constexpr ::std::uintptr_t rva = 0x212BF160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "TrySetException"; using Fn = Fn_TrySetException; };
    ::System::Boolean TrySetException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYSETEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYSETEXCEPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySetException(::System::Exception* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetResult = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x212BF300u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Void GetResult(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GETRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetResult(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0x212BF490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus GetStatus(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_GETSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_GetStatus(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_UnsafeGetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*);
    struct Hook_UnsafeGetStatus { static constexpr ::std::uintptr_t rva = 0x212BF520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UnsafeGetStatus"; using Fn = Fn_UnsafeGetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus UnsafeGetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_UNSAFEGETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_UNSAFEGETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_UnsafeGetStatus() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x212BF570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_TryReturn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryReturn { static constexpr ::std::uintptr_t rva = 0x212BF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReturn"; using Fn = Fn_TryReturn; };
    ::System::Boolean TryReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYRETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AUTORESETUNITASKCOMPLETIONSOURCE_TRYRETURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoResetUniTaskCompletionSource) == 0x40, "AutoResetUniTaskCompletionSource size mismatch");
static_assert(offsetof(AutoResetUniTaskCompletionSource, core) == 0x10, "AutoResetUniTaskCompletionSource.core offset mismatch");
static_assert(offsetof(AutoResetUniTaskCompletionSource, nextNode) == 0x30, "AutoResetUniTaskCompletionSource.nextNode offset mismatch");
static_assert(offsetof(AutoResetUniTaskCompletionSource, version) == 0x38, "AutoResetUniTaskCompletionSource.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
