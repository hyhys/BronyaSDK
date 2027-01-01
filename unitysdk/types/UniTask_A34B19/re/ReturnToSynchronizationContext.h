#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x3EFCDA0)
#define CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_DISPOSEASYNC_OFFSET UNITYSDK_OFFSET(0x3EFCDB0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct ReturnToSynchronizationContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39961u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_syncContext = 0x0u;
    static constexpr ::std::size_t kField_dontPostWhenSameContext = 0x8u;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EFCDA0u;
    static constexpr ::std::uintptr_t kRva_DisposeAsync = 0x3EFCDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReturnToSynchronizationContext_TypeDefinitionIndex = 39961u;
#pragma pack(push, 1)
struct ReturnToSynchronizationContext {
    using Awaiter = ::Cysharp::Threading::Tasks::ReturnToSynchronizationContext__Awaiter;
    ::System::Threading::SynchronizationContext* syncContext; // 0x0
    ::System::Boolean dontPostWhenSameContext; // 0x8
    ::std::uint8_t _pad_0x9[0x7];
    ::System::Threading::CancellationToken cancellationToken; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EFCDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::SynchronizationContext* a1, ::System::Boolean a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    struct Hook_DisposeAsync { static constexpr ::std::uintptr_t rva = 0x3EFCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeAsync"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::ReturnToSynchronizationContext__Awaiter>
    _SdkRet DisposeAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_DISPOSEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOSYNCHRONIZATIONCONTEXT_DISPOSEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReturnToSynchronizationContext) == 0x18, "ReturnToSynchronizationContext size mismatch");
static_assert(offsetof(ReturnToSynchronizationContext, syncContext) == 0x0, "ReturnToSynchronizationContext.syncContext offset mismatch");
static_assert(offsetof(ReturnToSynchronizationContext, dontPostWhenSameContext) == 0x8, "ReturnToSynchronizationContext.dontPostWhenSameContext offset mismatch");
static_assert(offsetof(ReturnToSynchronizationContext, cancellationToken) == 0x10, "ReturnToSynchronizationContext.cancellationToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
