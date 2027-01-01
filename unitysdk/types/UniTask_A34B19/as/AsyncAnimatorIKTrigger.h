#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D1010)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_ONANIMATORIK_OFFSET UNITYSDK_OFFSET(0x212D0BE0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_GETONANIMATORIKASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D0BF0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_GETONANIMATORIKASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D0CA0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_ONANIMATORIKASYNC_OFFSET UNITYSDK_OFFSET(0x212D0D00)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_ONANIMATORIKASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D0EA0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncAnimatorIKTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40097u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D1010u;
    static constexpr ::std::uintptr_t kRva_OnAnimatorIK = 0x212D0BE0u;
    static constexpr ::std::uintptr_t kRva_GetOnAnimatorIKAsyncHandler = 0x212D0BF0u;
    static constexpr ::std::uintptr_t kRva_GetOnAnimatorIKAsyncHandler_2 = 0x212D0CA0u;
    static constexpr ::std::uintptr_t kRva_OnAnimatorIKAsync = 0x212D0D00u;
    static constexpr ::std::uintptr_t kRva_OnAnimatorIKAsync_2 = 0x212D0EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncAnimatorIKTrigger_TypeDefinitionIndex = 40097u;
#pragma pack(push, 1)
class AsyncAnimatorIKTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAnimatorIK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnAnimatorIK { static constexpr ::std::uintptr_t rva = 0x212D0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAnimatorIK"; using Fn = Fn_OnAnimatorIK; };
    ::System::Void OnAnimatorIK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_ONANIMATORIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_ONANIMATORIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnAnimatorIKAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnAnimatorIKHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnAnimatorIKAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnAnimatorIKAsyncHandler"; using Fn = Fn_GetOnAnimatorIKAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnAnimatorIKHandler* GetOnAnimatorIKAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_GETONANIMATORIKASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnAnimatorIKHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_GETONANIMATORIKASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnAnimatorIKAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnAnimatorIKHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnAnimatorIKAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnAnimatorIKAsyncHandler"; using Fn = Fn_GetOnAnimatorIKAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnAnimatorIKHandler* GetOnAnimatorIKAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_GETONANIMATORIKASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnAnimatorIKHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_GETONANIMATORIKASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAnimatorIKAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnAnimatorIKAsync { static constexpr ::std::uintptr_t rva = 0x212D0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAnimatorIKAsync"; using Fn = Fn_OnAnimatorIKAsync; };
    ::Il2CppObject* OnAnimatorIKAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_ONANIMATORIKASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_ONANIMATORIKASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAnimatorIKAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnAnimatorIKAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAnimatorIKAsync"; using Fn = Fn_OnAnimatorIKAsync_2; };
    ::Il2CppObject* OnAnimatorIKAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_ONANIMATORIKASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCANIMATORIKTRIGGER_ONANIMATORIKASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
