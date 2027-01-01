#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D5420)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_ONCOLLISIONEXIT_OFFSET UNITYSDK_OFFSET(0x212D4F20)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_GETONCOLLISIONEXITASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D4F90)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_GETONCOLLISIONEXITASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D5060)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_ONCOLLISIONEXITASYNC_OFFSET UNITYSDK_OFFSET(0x212D50C0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_ONCOLLISIONEXITASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D52A0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncCollisionExitTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40121u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D5420u;
    static constexpr ::std::uintptr_t kRva_OnCollisionExit = 0x212D4F20u;
    static constexpr ::std::uintptr_t kRva_GetOnCollisionExitAsyncHandler = 0x212D4F90u;
    static constexpr ::std::uintptr_t kRva_GetOnCollisionExitAsyncHandler_2 = 0x212D5060u;
    static constexpr ::std::uintptr_t kRva_OnCollisionExitAsync = 0x212D50C0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionExitAsync_2 = 0x212D52A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncCollisionExitTrigger_TypeDefinitionIndex = 40121u;
#pragma pack(push, 1)
class AsyncCollisionExitTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionExit = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionExit { static constexpr ::std::uintptr_t rva = 0x212D4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionExit"; using Fn = Fn_OnCollisionExit; };
    ::System::Void OnCollisionExit(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_ONCOLLISIONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_ONCOLLISIONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnCollisionExitAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionExitHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnCollisionExitAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCollisionExitAsyncHandler"; using Fn = Fn_GetOnCollisionExitAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionExitHandler* GetOnCollisionExitAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_GETONCOLLISIONEXITASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionExitHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_GETONCOLLISIONEXITASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnCollisionExitAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionExitHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnCollisionExitAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCollisionExitAsyncHandler"; using Fn = Fn_GetOnCollisionExitAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionExitHandler* GetOnCollisionExitAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_GETONCOLLISIONEXITASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionExitHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_GETONCOLLISIONEXITASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionExitAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnCollisionExitAsync { static constexpr ::std::uintptr_t rva = 0x212D50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionExitAsync"; using Fn = Fn_OnCollisionExitAsync; };
    ::Il2CppObject* OnCollisionExitAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_ONCOLLISIONEXITASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_ONCOLLISIONEXITASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionExitAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnCollisionExitAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionExitAsync"; using Fn = Fn_OnCollisionExitAsync_2; };
    ::Il2CppObject* OnCollisionExitAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_ONCOLLISIONEXITASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONEXITTRIGGER_ONCOLLISIONEXITASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
