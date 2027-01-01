#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENAWAITABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENAWAITABLE_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x1D30)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct CancellationTokenAwaitable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39724u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0x1D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CancellationTokenAwaitable_TypeDefinitionIndex = 39724u;
#pragma pack(push, 1)
struct CancellationTokenAwaitable {
    using Awaiter = ::Cysharp::Threading::Tasks::CancellationTokenAwaitable__Awaiter;
    ::System::Threading::CancellationToken cancellationToken; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENAWAITABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENAWAITABLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::CancellationTokenAwaitable__Awaiter>
    _SdkRet GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENAWAITABLE_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENAWAITABLE_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CancellationTokenAwaitable) == 0x8, "CancellationTokenAwaitable size mismatch");
static_assert(offsetof(CancellationTokenAwaitable, cancellationToken) == 0x0, "CancellationTokenAwaitable.cancellationToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
