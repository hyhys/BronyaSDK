#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21302F70)
#define CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_GETASYNCENUMERATOR_OFFSET UNITYSDK_OFFSET(0x2130BAD0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UnityEventHandlerAsyncEnumerable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40071u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unityEvent = 0x10u;
    static constexpr ::std::size_t kField_cancellationToken1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21302F70u;
    static constexpr ::std::uintptr_t kRva_GetAsyncEnumerator = 0x2130BAD0u;
    static constexpr int kSlot_GetAsyncEnumerator = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityEventHandlerAsyncEnumerable_TypeDefinitionIndex = 40071u;
#pragma pack(push, 1)
class UnityEventHandlerAsyncEnumerable : public ::Il2CppObject {
public:
    using UnityEventHandlerAsyncEnumerator = ::Cysharp::Threading::Tasks::UnityEventHandlerAsyncEnumerable__UnityEventHandlerAsyncEnumerator;
    ::UnityEngine::Events::UnityEvent* unityEvent; // 0x10
    ::System::Threading::CancellationToken cancellationToken1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21302F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Events::UnityEvent* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAsyncEnumerator = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncEnumerator { static constexpr ::std::uintptr_t rva = 0x2130BAD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAsyncEnumerator"; using Fn = Fn_GetAsyncEnumerator; };
    ::Il2CppObject* GetAsyncEnumerator(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_GETASYNCENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYEVENTHANDLERASYNCENUMERABLE_GETASYNCENUMERATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAsyncEnumerator(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityEventHandlerAsyncEnumerable) == 0x20, "UnityEventHandlerAsyncEnumerable size mismatch");
static_assert(offsetof(UnityEventHandlerAsyncEnumerable, unityEvent) == 0x10, "UnityEventHandlerAsyncEnumerable.unityEvent offset mismatch");
static_assert(offsetof(UnityEventHandlerAsyncEnumerable, cancellationToken1) == 0x18, "UnityEventHandlerAsyncEnumerable.cancellationToken1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
