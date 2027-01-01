#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D6380)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_ONCONTROLLERCOLLIDERHIT_OFFSET UNITYSDK_OFFSET(0x212D5E80)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_GETONCONTROLLERCOLLIDERHITASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D5EF0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_GETONCONTROLLERCOLLIDERHITASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D5FC0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_ONCONTROLLERCOLLIDERHITASYNC_OFFSET UNITYSDK_OFFSET(0x212D6020)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_ONCONTROLLERCOLLIDERHITASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D6200)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncControllerColliderHitTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40129u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D6380u;
    static constexpr ::std::uintptr_t kRva_OnControllerColliderHit = 0x212D5E80u;
    static constexpr ::std::uintptr_t kRva_GetOnControllerColliderHitAsyncHandler = 0x212D5EF0u;
    static constexpr ::std::uintptr_t kRva_GetOnControllerColliderHitAsyncHandler_2 = 0x212D5FC0u;
    static constexpr ::std::uintptr_t kRva_OnControllerColliderHitAsync = 0x212D6020u;
    static constexpr ::std::uintptr_t kRva_OnControllerColliderHitAsync_2 = 0x212D6200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncControllerColliderHitTrigger_TypeDefinitionIndex = 40129u;
#pragma pack(push, 1)
class AsyncControllerColliderHitTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnControllerColliderHit = ::System::Void (*)(void*, ::UnityEngine::ControllerColliderHit*, const ::MethodInfo*);
    struct Hook_OnControllerColliderHit { static constexpr ::std::uintptr_t rva = 0x212D5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnControllerColliderHit"; using Fn = Fn_OnControllerColliderHit; };
    ::System::Void OnControllerColliderHit(::UnityEngine::ControllerColliderHit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_ONCONTROLLERCOLLIDERHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ControllerColliderHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_ONCONTROLLERCOLLIDERHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnControllerColliderHitAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnControllerColliderHitHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnControllerColliderHitAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnControllerColliderHitAsyncHandler"; using Fn = Fn_GetOnControllerColliderHitAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnControllerColliderHitHandler* GetOnControllerColliderHitAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_GETONCONTROLLERCOLLIDERHITASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnControllerColliderHitHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_GETONCONTROLLERCOLLIDERHITASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnControllerColliderHitAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnControllerColliderHitHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnControllerColliderHitAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnControllerColliderHitAsyncHandler"; using Fn = Fn_GetOnControllerColliderHitAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnControllerColliderHitHandler* GetOnControllerColliderHitAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_GETONCONTROLLERCOLLIDERHITASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnControllerColliderHitHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_GETONCONTROLLERCOLLIDERHITASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnControllerColliderHitAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerColliderHitAsync { static constexpr ::std::uintptr_t rva = 0x212D6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnControllerColliderHitAsync"; using Fn = Fn_OnControllerColliderHitAsync; };
    ::Il2CppObject* OnControllerColliderHitAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_ONCONTROLLERCOLLIDERHITASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_ONCONTROLLERCOLLIDERHITASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnControllerColliderHitAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnControllerColliderHitAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnControllerColliderHitAsync"; using Fn = Fn_OnControllerColliderHitAsync_2; };
    ::Il2CppObject* OnControllerColliderHitAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_ONCONTROLLERCOLLIDERHITASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCONTROLLERCOLLIDERHITTRIGGER_ONCONTROLLERCOLLIDERHITASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
