#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D49E0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0x212D44E0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_GETONCOLLISIONENTERASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D4550)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_GETONCOLLISIONENTERASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D4620)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_ONCOLLISIONENTERASYNC_OFFSET UNITYSDK_OFFSET(0x212D4680)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_ONCOLLISIONENTERASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D4860)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncCollisionEnterTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40117u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D49E0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter = 0x212D44E0u;
    static constexpr ::std::uintptr_t kRva_GetOnCollisionEnterAsyncHandler = 0x212D4550u;
    static constexpr ::std::uintptr_t kRva_GetOnCollisionEnterAsyncHandler_2 = 0x212D4620u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnterAsync = 0x212D4680u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnterAsync_2 = 0x212D4860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncCollisionEnterTrigger_TypeDefinitionIndex = 40117u;
#pragma pack(push, 1)
class AsyncCollisionEnterTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionEnter = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter { static constexpr ::std::uintptr_t rva = 0x212D44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter"; using Fn = Fn_OnCollisionEnter; };
    ::System::Void OnCollisionEnter(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_ONCOLLISIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_ONCOLLISIONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnCollisionEnterAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnterHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnCollisionEnterAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCollisionEnterAsyncHandler"; using Fn = Fn_GetOnCollisionEnterAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnterHandler* GetOnCollisionEnterAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_GETONCOLLISIONENTERASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnterHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_GETONCOLLISIONENTERASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnCollisionEnterAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnterHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnCollisionEnterAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCollisionEnterAsyncHandler"; using Fn = Fn_GetOnCollisionEnterAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnterHandler* GetOnCollisionEnterAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_GETONCOLLISIONENTERASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnterHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_GETONCOLLISIONENTERASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionEnterAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnCollisionEnterAsync { static constexpr ::std::uintptr_t rva = 0x212D4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnterAsync"; using Fn = Fn_OnCollisionEnterAsync; };
    ::Il2CppObject* OnCollisionEnterAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_ONCOLLISIONENTERASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_ONCOLLISIONENTERASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionEnterAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnCollisionEnterAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnterAsync"; using Fn = Fn_OnCollisionEnterAsync_2; };
    ::Il2CppObject* OnCollisionEnterAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_ONCOLLISIONENTERASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTERTRIGGER_ONCOLLISIONENTERASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
