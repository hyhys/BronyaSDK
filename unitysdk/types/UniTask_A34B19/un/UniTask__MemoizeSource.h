#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskStatus.h"

#define CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x212EEA90)
#define CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x212F3120)
#define CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x212F3370)
#define CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x212F3470)
#define CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_UNSAFEGETSTATUS_OFFSET UNITYSDK_OFFSET(0x212F35A0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTask__MemoizeSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39922u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_source = 0x10u;
    static constexpr ::std::size_t kField_exception = 0x18u;
    static constexpr ::std::size_t kField_status = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212EEA90u;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x212F3120u;
    static constexpr int kSlot_GetResult = 6;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0x212F3370u;
    static constexpr int kSlot_GetStatus = 4;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x212F3470u;
    static constexpr int kSlot_OnCompleted = 5;
    static constexpr ::std::uintptr_t kRva_UnsafeGetStatus = 0x212F35A0u;
    static constexpr int kSlot_UnsafeGetStatus = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTask__MemoizeSource_TypeDefinitionIndex = 39922u;
#pragma pack(push, 1)
class UniTask__MemoizeSource : public ::Il2CppObject {
public:
    ::Cysharp::Threading::Tasks::IUniTaskSource* source; // 0x10
    ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* exception; // 0x18
    ::Cysharp::Threading::Tasks::UniTaskStatus status; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::IUniTaskSource*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212EEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::IUniTaskSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::IUniTaskSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetResult = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x212F3120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Void GetResult(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_GETRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetResult(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0x212F3370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus GetStatus(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_GETSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_GetStatus(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x212F3470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UnsafeGetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*);
    struct Hook_UnsafeGetStatus { static constexpr ::std::uintptr_t rva = 0x212F35A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UnsafeGetStatus"; using Fn = Fn_UnsafeGetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus UnsafeGetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_UNSAFEGETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_MEMOIZESOURCE_UNSAFEGETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_UnsafeGetStatus() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTask__MemoizeSource) == 0x28, "UniTask__MemoizeSource size mismatch");
static_assert(offsetof(UniTask__MemoizeSource, source) == 0x10, "UniTask__MemoizeSource.source offset mismatch");
static_assert(offsetof(UniTask__MemoizeSource, exception) == 0x18, "UniTask__MemoizeSource.exception offset mismatch");
static_assert(offsetof(UniTask__MemoizeSource, status) == 0x20, "UniTask__MemoizeSource.status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
