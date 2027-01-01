#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUnit.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2130BC40)
#define CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x2130C2D0)
#define CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x2130BC50)
#define CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_MOVENEXTASYNC_OFFSET UNITYSDK_OFFSET(0x2130BC60)
#define CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_INVOKE_OFFSET UNITYSDK_OFFSET(0x2130BF20)
#define CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_ONCANCELED1_OFFSET UNITYSDK_OFFSET(0x2130BFA0)
#define CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_ONCANCELED2_OFFSET UNITYSDK_OFFSET(0x2130C170)
#define CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_DISPOSEASYNC_OFFSET UNITYSDK_OFFSET(0x2130C100)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40072u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_registration2 = 0x30u;
    static constexpr ::std::size_t kField_unityEvent = 0x48u;
    static constexpr ::std::size_t kField_registration1 = 0x50u;
    static constexpr ::std::size_t kField_unityAction = 0x68u;
    static constexpr ::std::size_t kField_cancellationToken2 = 0x70u;
    static constexpr ::std::size_t kField_cancellationToken1 = 0x78u;
    static constexpr ::std::size_t kField_isDisposed = 0x80u;
    static constexpr ::std::uint32_t kStatic_cancel2 = 0x111D0u;
    static constexpr ::std::uint32_t kStatic_cancel1 = 0x111D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2130BC40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2130C2D0u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x2130BC50u;
    static constexpr int kSlot_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_MoveNextAsync = 0x2130BC60u;
    static constexpr int kSlot_MoveNextAsync = 10;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x2130BF20u;
    static constexpr ::std::uintptr_t kRva_OnCanceled1 = 0x2130BFA0u;
    static constexpr ::std::uintptr_t kRva_OnCanceled2 = 0x2130C170u;
    static constexpr ::std::uintptr_t kRva_DisposeAsync = 0x2130C100u;
    static constexpr int kSlot_DisposeAsync = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator_TypeDefinitionIndex = 40072u;
#pragma pack(push, 1)
class UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator : public ::Il2CppObject {
public:
    [[nodiscard]] ::Cysharp::Threading::Tasks::MoveNextSource* as_base() noexcept { return reinterpret_cast<::Cysharp::Threading::Tasks::MoveNextSource*>(this); }
    [[nodiscard]] const ::Cysharp::Threading::Tasks::MoveNextSource* as_base() const noexcept { return reinterpret_cast<const ::Cysharp::Threading::Tasks::MoveNextSource*>(this); }
    ::std::uint8_t _pad_0x10[0x20];
    ::std::uint8_t registration2[0x18]; // 0x30 (opaque: System.Threading.CancellationTokenRegistration)
    ::UnityEngine::Events::UnityEvent* unityEvent; // 0x48
    ::std::uint8_t registration1[0x18]; // 0x50 (opaque: System.Threading.CancellationTokenRegistration)
    ::UnityEngine::Events::UnityAction* unityAction; // 0x68
    ::System::Threading::CancellationToken cancellationToken2; // 0x70
    ::System::Threading::CancellationToken cancellationToken1; // 0x78
    ::System::Boolean isDisposed; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_cancel2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator_TypeDefinitionIndex, 0x111D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_cancel1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator_TypeDefinitionIndex, 0x111D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2130BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Events::UnityEvent* a1, ::System::Threading::CancellationToken a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2130C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Current = ::Cysharp::Threading::Tasks::AsyncUnit (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x2130BC50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Cysharp::Threading::Tasks::AsyncUnit get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::AsyncUnit (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::AsyncUnit CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::AsyncUnit>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MoveNextAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNextAsync { static constexpr ::std::uintptr_t rva = 0x2130BC60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MoveNextAsync"; using Fn = Fn_MoveNextAsync; };
    ::Il2CppObject* MoveNextAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_MOVENEXTASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_MOVENEXTASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MoveNextAsync() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Invoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x2130BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_INVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCanceled1 = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCanceled1 { static constexpr ::std::uintptr_t rva = 0x2130BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCanceled1"; using Fn = Fn_OnCanceled1; };
    static ::System::Void OnCanceled1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_ONCANCELED1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_ONCANCELED1_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnCanceled2 = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCanceled2 { static constexpr ::std::uintptr_t rva = 0x2130C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCanceled2"; using Fn = Fn_OnCanceled2; };
    static ::System::Void OnCanceled2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_ONCANCELED2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_ONCANCELED2_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisposeAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeAsync { static constexpr ::std::uintptr_t rva = 0x2130C100u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposeAsync"; using Fn = Fn_DisposeAsync; };
    ::Cysharp::Threading::Tasks::UniTask DisposeAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_DISPOSEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_UNITYEVENTHANDLERASYNCENUMERATOR_DISPOSEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_DisposeAsync() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator) == 0x88, "UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator size mismatch");
static_assert(offsetof(UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator, registration2) == 0x30, "UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator.registration2 offset mismatch");
static_assert(offsetof(UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator, unityEvent) == 0x48, "UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator.unityEvent offset mismatch");
static_assert(offsetof(UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator, registration1) == 0x50, "UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator.registration1 offset mismatch");
static_assert(offsetof(UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator, unityAction) == 0x68, "UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator.unityAction offset mismatch");
static_assert(offsetof(UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator, cancellationToken2) == 0x70, "UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator.cancellationToken2 offset mismatch");
static_assert(offsetof(UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator, cancellationToken1) == 0x78, "UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator.cancellationToken1 offset mismatch");
static_assert(offsetof(UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator, isDisposed) == 0x80, "UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator.isDisposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
