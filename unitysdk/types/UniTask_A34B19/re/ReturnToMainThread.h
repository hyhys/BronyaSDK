#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_DISPOSEASYNC_OFFSET UNITYSDK_OFFSET(0x3EFCBC0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct ReturnToMainThread_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playerLoopTiming = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_DisposeAsync = 0x3EFCBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReturnToMainThread_TypeDefinitionIndex = 39953u;
#pragma pack(push, 1)
struct ReturnToMainThread {
    using Awaiter = ::Cysharp::Threading::Tasks::ReturnToMainThread__Awaiter;
    ::Cysharp::Threading::Tasks::PlayerLoopTiming playerLoopTiming; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Threading::CancellationToken cancellationToken; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_DisposeAsync { static constexpr ::std::uintptr_t rva = 0x3EFCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeAsync"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::ReturnToMainThread__Awaiter>
    _SdkRet DisposeAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_DISPOSEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_RETURNTOMAINTHREAD_DISPOSEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReturnToMainThread) == 0x10, "ReturnToMainThread size mismatch");
static_assert(offsetof(ReturnToMainThread, playerLoopTiming) == 0x0, "ReturnToMainThread.playerLoopTiming offset mismatch");
static_assert(offsetof(ReturnToMainThread, cancellationToken) == 0x8, "ReturnToMainThread.cancellationToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
