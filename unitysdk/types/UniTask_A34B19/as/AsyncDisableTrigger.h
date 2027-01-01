#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D7040)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x212D6C10)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_GETONDISABLEASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D6C20)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_GETONDISABLEASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D6CD0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_ONDISABLEASYNC_OFFSET UNITYSDK_OFFSET(0x212D6D30)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_ONDISABLEASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D6ED0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncDisableTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40131u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D7040u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x212D6C10u;
    static constexpr ::std::uintptr_t kRva_GetOnDisableAsyncHandler = 0x212D6C20u;
    static constexpr ::std::uintptr_t kRva_GetOnDisableAsyncHandler_2 = 0x212D6CD0u;
    static constexpr ::std::uintptr_t kRva_OnDisableAsync = 0x212D6D30u;
    static constexpr ::std::uintptr_t kRva_OnDisableAsync_2 = 0x212D6ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncDisableTrigger_TypeDefinitionIndex = 40131u;
#pragma pack(push, 1)
class AsyncDisableTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x212D6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnDisableAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDisableHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnDisableAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnDisableAsyncHandler"; using Fn = Fn_GetOnDisableAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDisableHandler* GetOnDisableAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_GETONDISABLEASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnDisableHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_GETONDISABLEASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnDisableAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDisableHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnDisableAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnDisableAsyncHandler"; using Fn = Fn_GetOnDisableAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDisableHandler* GetOnDisableAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_GETONDISABLEASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnDisableHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_GETONDISABLEASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisableAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisableAsync { static constexpr ::std::uintptr_t rva = 0x212D6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisableAsync"; using Fn = Fn_OnDisableAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnDisableAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_ONDISABLEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_ONDISABLEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisableAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnDisableAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisableAsync"; using Fn = Fn_OnDisableAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnDisableAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_ONDISABLEASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDISABLETRIGGER_ONDISABLEASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
