#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D44C0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_ONCOLLISIONENTER2D_OFFSET UNITYSDK_OFFSET(0x212D3FC0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_GETONCOLLISIONENTER2DASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D4030)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_GETONCOLLISIONENTER2DASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D4100)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_ONCOLLISIONENTER2DASYNC_OFFSET UNITYSDK_OFFSET(0x212D4160)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_ONCOLLISIONENTER2DASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D4340)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncCollisionEnter2DTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40119u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D44C0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter2D = 0x212D3FC0u;
    static constexpr ::std::uintptr_t kRva_GetOnCollisionEnter2DAsyncHandler = 0x212D4030u;
    static constexpr ::std::uintptr_t kRva_GetOnCollisionEnter2DAsyncHandler_2 = 0x212D4100u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter2DAsync = 0x212D4160u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter2DAsync_2 = 0x212D4340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncCollisionEnter2DTrigger_TypeDefinitionIndex = 40119u;
#pragma pack(push, 1)
class AsyncCollisionEnter2DTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionEnter2D = ::System::Void (*)(void*, ::UnityEngine::Collision2D*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter2D { static constexpr ::std::uintptr_t rva = 0x212D3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter2D"; using Fn = Fn_OnCollisionEnter2D; };
    ::System::Void OnCollisionEnter2D(::UnityEngine::Collision2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_ONCOLLISIONENTER2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_ONCOLLISIONENTER2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnCollisionEnter2DAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnter2DHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnCollisionEnter2DAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCollisionEnter2DAsyncHandler"; using Fn = Fn_GetOnCollisionEnter2DAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnter2DHandler* GetOnCollisionEnter2DAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_GETONCOLLISIONENTER2DASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnter2DHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_GETONCOLLISIONENTER2DASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnCollisionEnter2DAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnter2DHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnCollisionEnter2DAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCollisionEnter2DAsyncHandler"; using Fn = Fn_GetOnCollisionEnter2DAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnter2DHandler* GetOnCollisionEnter2DAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_GETONCOLLISIONENTER2DASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionEnter2DHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_GETONCOLLISIONENTER2DASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionEnter2DAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter2DAsync { static constexpr ::std::uintptr_t rva = 0x212D4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter2DAsync"; using Fn = Fn_OnCollisionEnter2DAsync; };
    ::Il2CppObject* OnCollisionEnter2DAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_ONCOLLISIONENTER2DASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_ONCOLLISIONENTER2DASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionEnter2DAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnCollisionEnter2DAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter2DAsync"; using Fn = Fn_OnCollisionEnter2DAsync_2; };
    ::Il2CppObject* OnCollisionEnter2DAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_ONCOLLISIONENTER2DASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONENTER2DTRIGGER_ONCOLLISIONENTER2DASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
