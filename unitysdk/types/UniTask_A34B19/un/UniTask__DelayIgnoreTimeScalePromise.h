#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_CCTOR_OFFSET UNITYSDK_OFFSET(0x212F1340)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_CTOR_OFFSET UNITYSDK_OFFSET(0x212F1410)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_GET_NEXTNODE_OFFSET UNITYSDK_OFFSET(0x212F1330)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_CREATE_OFFSET UNITYSDK_OFFSET(0x212EB6B0)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x212F1420)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x212F15D0)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_UNSAFEGETSTATUS_OFFSET UNITYSDK_OFFSET(0x212F1660)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x212F16B0)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x212F16D0)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_TRYRETURN_OFFSET UNITYSDK_OFFSET(0x212F1540)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTask__DelayIgnoreTimeScalePromise_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39826u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_core = 0x10u;
    static constexpr ::std::size_t kField_nextNode = 0x38u;
    static constexpr ::std::size_t kField_cancellationToken = 0x40u;
    static constexpr ::std::size_t kField_cancellationTokenRegistration = 0x48u;
    static constexpr ::std::size_t kField_initialFrame = 0x60u;
    static constexpr ::std::size_t kField_elapsed = 0x64u;
    static constexpr ::std::size_t kField_cancelImmediately = 0x68u;
    static constexpr ::std::size_t kField_delayFrameTimeSpan = 0x6Cu;
    static constexpr ::std::uint32_t kStatic_pool = 0xEE60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212F1340u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212F1410u;
    static constexpr ::std::uintptr_t kRva_get_NextNode = 0x212F1330u;
    static constexpr int kSlot_get_NextNode = 9;
    static constexpr ::std::uintptr_t kRva_Create = 0x212EB6B0u;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x212F1420u;
    static constexpr int kSlot_GetResult = 6;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0x212F15D0u;
    static constexpr int kSlot_GetStatus = 4;
    static constexpr ::std::uintptr_t kRva_UnsafeGetStatus = 0x212F1660u;
    static constexpr int kSlot_UnsafeGetStatus = 7;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x212F16B0u;
    static constexpr int kSlot_OnCompleted = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x212F16D0u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_TryReturn = 0x212F1540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTask__DelayIgnoreTimeScalePromise_TypeDefinitionIndex = 39826u;
#pragma pack(push, 1)
class UniTask__DelayIgnoreTimeScalePromise : public ::Il2CppObject {
public:
    using u_u_c = ::Cysharp::Threading::Tasks::UniTask__DelayIgnoreTimeScalePromise__u_u_c;
    ::std::uint8_t core[0x28]; // 0x10 (opaque: Cysharp.Threading.Tasks.UniTaskCompletionSourceCore<System.Object>)
    ::Cysharp::Threading::Tasks::UniTask__DelayIgnoreTimeScalePromise* nextNode; // 0x38
    ::System::Threading::CancellationToken cancellationToken; // 0x40
    ::std::uint8_t cancellationTokenRegistration[0x18]; // 0x48 (opaque: System.Threading.CancellationTokenRegistration)
    ::System::Int32 initialFrame; // 0x60
    ::System::Single elapsed; // 0x64
    ::System::Boolean cancelImmediately; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single delayFrameTimeSpan; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_pool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UniTask__DelayIgnoreTimeScalePromise_TypeDefinitionIndex, 0xEE60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212F1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212F1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextNode = ::Cysharp::Threading::Tasks::UniTask__DelayIgnoreTimeScalePromise** (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextNode { static constexpr ::std::uintptr_t rva = 0x212F1330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NextNode"; using Fn = Fn_get_NextNode; };
    ::Cysharp::Threading::Tasks::UniTask__DelayIgnoreTimeScalePromise** get_NextNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_GET_NEXTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__DelayIgnoreTimeScalePromise** (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_GET_NEXTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask__DelayIgnoreTimeScalePromise** CallVirtual_get_NextNode() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask__DelayIgnoreTimeScalePromise**>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Create = ::Cysharp::Threading::Tasks::IUniTaskSource* (*)(::System::TimeSpan, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, ::System::Int16*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x212EB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Cysharp::Threading::Tasks::IUniTaskSource* Create(::System::TimeSpan a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, ::System::Threading::CancellationToken a3, ::System::Boolean a4, ::System::Int16* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::IUniTaskSource* (*)(::System::TimeSpan, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetResult = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x212F1420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Void GetResult(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_GETRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetResult(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0x212F15D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus GetStatus(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_GETSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_GetStatus(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_UnsafeGetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*);
    struct Hook_UnsafeGetStatus { static constexpr ::std::uintptr_t rva = 0x212F1660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UnsafeGetStatus"; using Fn = Fn_UnsafeGetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus UnsafeGetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_UNSAFEGETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_UNSAFEGETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_UnsafeGetStatus() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x212F16B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x212F16D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_TryReturn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryReturn { static constexpr ::std::uintptr_t rva = 0x212F1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReturn"; using Fn = Fn_TryReturn; };
    ::System::Boolean TryReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_TRYRETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYIGNORETIMESCALEPROMISE_TRYRETURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTask__DelayIgnoreTimeScalePromise) == 0x70, "UniTask__DelayIgnoreTimeScalePromise size mismatch");
static_assert(offsetof(UniTask__DelayIgnoreTimeScalePromise, core) == 0x10, "UniTask__DelayIgnoreTimeScalePromise.core offset mismatch");
static_assert(offsetof(UniTask__DelayIgnoreTimeScalePromise, nextNode) == 0x38, "UniTask__DelayIgnoreTimeScalePromise.nextNode offset mismatch");
static_assert(offsetof(UniTask__DelayIgnoreTimeScalePromise, cancellationToken) == 0x40, "UniTask__DelayIgnoreTimeScalePromise.cancellationToken offset mismatch");
static_assert(offsetof(UniTask__DelayIgnoreTimeScalePromise, cancellationTokenRegistration) == 0x48, "UniTask__DelayIgnoreTimeScalePromise.cancellationTokenRegistration offset mismatch");
static_assert(offsetof(UniTask__DelayIgnoreTimeScalePromise, initialFrame) == 0x60, "UniTask__DelayIgnoreTimeScalePromise.initialFrame offset mismatch");
static_assert(offsetof(UniTask__DelayIgnoreTimeScalePromise, elapsed) == 0x64, "UniTask__DelayIgnoreTimeScalePromise.elapsed offset mismatch");
static_assert(offsetof(UniTask__DelayIgnoreTimeScalePromise, cancelImmediately) == 0x68, "UniTask__DelayIgnoreTimeScalePromise.cancelImmediately offset mismatch");
static_assert(offsetof(UniTask__DelayIgnoreTimeScalePromise, delayFrameTimeSpan) == 0x6C, "UniTask__DelayIgnoreTimeScalePromise.delayFrameTimeSpan offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
