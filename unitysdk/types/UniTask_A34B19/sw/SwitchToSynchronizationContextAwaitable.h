#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_GETAWAITER_OFFSET UNITYSDK_OFFSET(0xEF1E0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct SwitchToSynchronizationContextAwaitable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39959u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_synchronizationContext = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0xEF1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchToSynchronizationContextAwaitable_TypeDefinitionIndex = 39959u;
#pragma pack(push, 1)
struct SwitchToSynchronizationContextAwaitable {
    using Awaiter = ::Cysharp::Threading::Tasks::SwitchToSynchronizationContextAwaitable__Awaiter;
    ::System::Threading::SynchronizationContext* synchronizationContext; // 0x0
    ::System::Threading::CancellationToken cancellationToken; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::SynchronizationContext* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::SwitchToSynchronizationContextAwaitable__Awaiter>
    _SdkRet GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOSYNCHRONIZATIONCONTEXTAWAITABLE_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchToSynchronizationContextAwaitable) == 0x10, "SwitchToSynchronizationContextAwaitable size mismatch");
static_assert(offsetof(SwitchToSynchronizationContextAwaitable, synchronizationContext) == 0x0, "SwitchToSynchronizationContextAwaitable.synchronizationContext offset mismatch");
static_assert(offsetof(SwitchToSynchronizationContextAwaitable, cancellationToken) == 0x8, "SwitchToSynchronizationContextAwaitable.cancellationToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
