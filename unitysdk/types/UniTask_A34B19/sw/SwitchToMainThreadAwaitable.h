#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_SWITCHTOMAINTHREADAWAITABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define CYSHARP_THREADING_TASKS_SWITCHTOMAINTHREADAWAITABLE_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x3EFCBC0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct SwitchToMainThreadAwaitable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39951u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playerLoopTiming = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0x3EFCBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchToMainThreadAwaitable_TypeDefinitionIndex = 39951u;
#pragma pack(push, 1)
struct SwitchToMainThreadAwaitable {
    using Awaiter = ::Cysharp::Threading::Tasks::SwitchToMainThreadAwaitable__Awaiter;
    ::Cysharp::Threading::Tasks::PlayerLoopTiming playerLoopTiming; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Threading::CancellationToken cancellationToken; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOMAINTHREADAWAITABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOMAINTHREADAWAITABLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0x3EFCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::SwitchToMainThreadAwaitable__Awaiter>
    _SdkRet GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOMAINTHREADAWAITABLE_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOMAINTHREADAWAITABLE_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchToMainThreadAwaitable) == 0x10, "SwitchToMainThreadAwaitable size mismatch");
static_assert(offsetof(SwitchToMainThreadAwaitable, playerLoopTiming) == 0x0, "SwitchToMainThreadAwaitable.playerLoopTiming offset mismatch");
static_assert(offsetof(SwitchToMainThreadAwaitable, cancellationToken) == 0x8, "SwitchToMainThreadAwaitable.cancellationToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
