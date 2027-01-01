#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_CCTOR_OFFSET UNITYSDK_OFFSET(0x212F42C0)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_CTOR_OFFSET UNITYSDK_OFFSET(0x212F43C0)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_GET_NEXTNODE_OFFSET UNITYSDK_OFFSET(0x212F42B0)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_CREATE_OFFSET UNITYSDK_OFFSET(0x212ED730)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x212F43D0)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x212F45A0)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_UNSAFEGETSTATUS_OFFSET UNITYSDK_OFFSET(0x212F4630)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x212F4680)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x212F46A0)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_TRYRETURN_OFFSET UNITYSDK_OFFSET(0x212F4500)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTask__WaitUntilCanceledPromise_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39848u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField_cancellationTokenRegistration = 0x18u;
    static constexpr ::std::size_t kField_core = 0x30u;
    static constexpr ::std::size_t kField_nextNode = 0x58u;
    static constexpr ::std::size_t kField_cancelImmediately = 0x60u;
    static constexpr ::std::uint32_t kStatic_pool = 0xF150u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212F42C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212F43C0u;
    static constexpr ::std::uintptr_t kRva_get_NextNode = 0x212F42B0u;
    static constexpr int kSlot_get_NextNode = 9;
    static constexpr ::std::uintptr_t kRva_Create = 0x212ED730u;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x212F43D0u;
    static constexpr int kSlot_GetResult = 6;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0x212F45A0u;
    static constexpr int kSlot_GetStatus = 4;
    static constexpr ::std::uintptr_t kRva_UnsafeGetStatus = 0x212F4630u;
    static constexpr int kSlot_UnsafeGetStatus = 7;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x212F4680u;
    static constexpr int kSlot_OnCompleted = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x212F46A0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_TryReturn = 0x212F4500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTask__WaitUntilCanceledPromise_TypeDefinitionIndex = 39848u;
#pragma pack(push, 1)
class UniTask__WaitUntilCanceledPromise : public ::Il2CppObject {
public:
    using u_u_c = ::Cysharp::Threading::Tasks::UniTask__WaitUntilCanceledPromise__u_u_c;
    ::System::Threading::CancellationToken cancellationToken; // 0x10
    ::std::uint8_t cancellationTokenRegistration[0x18]; // 0x18 (opaque: System.Threading.CancellationTokenRegistration)
    ::std::uint8_t core[0x28]; // 0x30 (opaque: Cysharp.Threading.Tasks.UniTaskCompletionSourceCore<System.Object>)
    ::Cysharp::Threading::Tasks::UniTask__WaitUntilCanceledPromise* nextNode; // 0x58
    ::System::Boolean cancelImmediately; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_pool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UniTask__WaitUntilCanceledPromise_TypeDefinitionIndex, 0xF150u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212F42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212F43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextNode = ::Cysharp::Threading::Tasks::UniTask__WaitUntilCanceledPromise** (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextNode { static constexpr ::std::uintptr_t rva = 0x212F42B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NextNode"; using Fn = Fn_get_NextNode; };
    ::Cysharp::Threading::Tasks::UniTask__WaitUntilCanceledPromise** get_NextNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_GET_NEXTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__WaitUntilCanceledPromise** (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_GET_NEXTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask__WaitUntilCanceledPromise** CallVirtual_get_NextNode() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask__WaitUntilCanceledPromise**>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Create = ::Cysharp::Threading::Tasks::IUniTaskSource* (*)(::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, ::System::Int16*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x212ED730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Cysharp::Threading::Tasks::IUniTaskSource* Create(::System::Threading::CancellationToken a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, ::System::Boolean a3, ::System::Int16* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::IUniTaskSource* (*)(::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetResult = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x212F43D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Void GetResult(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_GETRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetResult(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0x212F45A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus GetStatus(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_GETSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_GetStatus(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_UnsafeGetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*);
    struct Hook_UnsafeGetStatus { static constexpr ::std::uintptr_t rva = 0x212F4630u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UnsafeGetStatus"; using Fn = Fn_UnsafeGetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus UnsafeGetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_UNSAFEGETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_UNSAFEGETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_UnsafeGetStatus() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x212F4680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x212F46A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_TryReturn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryReturn { static constexpr ::std::uintptr_t rva = 0x212F4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReturn"; using Fn = Fn_TryReturn; };
    ::System::Boolean TryReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_TRYRETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELEDPROMISE_TRYRETURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTask__WaitUntilCanceledPromise) == 0x68, "UniTask__WaitUntilCanceledPromise size mismatch");
static_assert(offsetof(UniTask__WaitUntilCanceledPromise, cancellationToken) == 0x10, "UniTask__WaitUntilCanceledPromise.cancellationToken offset mismatch");
static_assert(offsetof(UniTask__WaitUntilCanceledPromise, cancellationTokenRegistration) == 0x18, "UniTask__WaitUntilCanceledPromise.cancellationTokenRegistration offset mismatch");
static_assert(offsetof(UniTask__WaitUntilCanceledPromise, core) == 0x30, "UniTask__WaitUntilCanceledPromise.core offset mismatch");
static_assert(offsetof(UniTask__WaitUntilCanceledPromise, nextNode) == 0x58, "UniTask__WaitUntilCanceledPromise.nextNode offset mismatch");
static_assert(offsetof(UniTask__WaitUntilCanceledPromise, cancelImmediately) == 0x60, "UniTask__WaitUntilCanceledPromise.cancelImmediately offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
