#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"

#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x212FADF0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_RUNTASK_OFFSET UNITYSDK_OFFSET(0x212FE710)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x212FE760)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x212FE770)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x212FE7E0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskExtensions__ToCoroutineEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39994u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_task = 0x10u;
    static constexpr ::std::size_t kField_exceptionHandler = 0x20u;
    static constexpr ::std::size_t kField_exception = 0x28u;
    static constexpr ::std::size_t kField_completed = 0x30u;
    static constexpr ::std::size_t kField_isStarted = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212FADF0u;
    static constexpr ::std::uintptr_t kRva_RunTask = 0x212FE710u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x212FE760u;
    static constexpr int kSlot_get_Current = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x212FE770u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x212FE7E0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskExtensions__ToCoroutineEnumerator_TypeDefinitionIndex = 39994u;
#pragma pack(push, 1)
class UniTaskExtensions__ToCoroutineEnumerator : public ::Il2CppObject {
public:
    using m_RunTask_d_u_6 = ::Cysharp::Threading::Tasks::UniTaskExtensions__ToCoroutineEnumerator__m_RunTask_d_u_6;
    ::Cysharp::Threading::Tasks::UniTask task; // 0x10
    ::Il2CppObject* exceptionHandler; // 0x20
    ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* exception; // 0x28
    ::System::Boolean completed; // 0x30
    ::System::Boolean isStarted; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::UniTask, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212FADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::UniTask a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::UniTask, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RunTask = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*);
    struct Hook_RunTask { static constexpr ::std::uintptr_t rva = 0x212FE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunTask"; using Fn = Fn_RunTask; };
    ::Cysharp::Threading::Tasks::UniTaskVoid RunTask(::Cysharp::Threading::Tasks::UniTask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_RUNTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_RUNTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x212FE760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Il2CppObject* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x212FE770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x212FE7E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskExtensions__ToCoroutineEnumerator) == 0x38, "UniTaskExtensions__ToCoroutineEnumerator size mismatch");
static_assert(offsetof(UniTaskExtensions__ToCoroutineEnumerator, task) == 0x10, "UniTaskExtensions__ToCoroutineEnumerator.task offset mismatch");
static_assert(offsetof(UniTaskExtensions__ToCoroutineEnumerator, exceptionHandler) == 0x20, "UniTaskExtensions__ToCoroutineEnumerator.exceptionHandler offset mismatch");
static_assert(offsetof(UniTaskExtensions__ToCoroutineEnumerator, exception) == 0x28, "UniTaskExtensions__ToCoroutineEnumerator.exception offset mismatch");
static_assert(offsetof(UniTaskExtensions__ToCoroutineEnumerator, completed) == 0x30, "UniTaskExtensions__ToCoroutineEnumerator.completed offset mismatch");
static_assert(offsetof(UniTaskExtensions__ToCoroutineEnumerator, isStarted) == 0x31, "UniTaskExtensions__ToCoroutineEnumerator.isStarted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
