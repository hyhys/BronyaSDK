#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"

#define CYSHARP_THREADING_TASKS_YIELDAWAITABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define CYSHARP_THREADING_TASKS_YIELDAWAITABLE_GETAWAITER_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CYSHARP_THREADING_TASKS_YIELDAWAITABLE_TOUNITASK_OFFSET UNITYSDK_OFFSET(0x3EFD880)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct YieldAwaitable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39948u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timing = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_ToUniTask = 0x3EFD880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t YieldAwaitable_TypeDefinitionIndex = 39948u;
#pragma pack(push, 1)
struct YieldAwaitable {
    using Awaiter = ::Cysharp::Threading::Tasks::YieldAwaitable__Awaiter;
    ::Cysharp::Threading::Tasks::PlayerLoopTiming timing; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_YIELDAWAITABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_YIELDAWAITABLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::YieldAwaitable__Awaiter>
    _SdkRet GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_YIELDAWAITABLE_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_YIELDAWAITABLE_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_ToUniTask { static constexpr ::std::uintptr_t rva = 0x3EFD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniTask"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::UniTask>
    _SdkRet ToUniTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_YIELDAWAITABLE_TOUNITASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_YIELDAWAITABLE_TOUNITASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(YieldAwaitable) == 0x4, "YieldAwaitable size mismatch");
static_assert(offsetof(YieldAwaitable, timing) == 0x0, "YieldAwaitable.timing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
