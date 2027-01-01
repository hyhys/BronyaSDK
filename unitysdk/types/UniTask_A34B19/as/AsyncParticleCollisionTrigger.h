#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DD4D0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_ONPARTICLECOLLISION_OFFSET UNITYSDK_OFFSET(0x212DCFD0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_GETONPARTICLECOLLISIONASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DD040)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_GETONPARTICLECOLLISIONASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DD110)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_ONPARTICLECOLLISIONASYNC_OFFSET UNITYSDK_OFFSET(0x212DD170)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_ONPARTICLECOLLISIONASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DD350)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncParticleCollisionTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DD4D0u;
    static constexpr ::std::uintptr_t kRva_OnParticleCollision = 0x212DCFD0u;
    static constexpr ::std::uintptr_t kRva_GetOnParticleCollisionAsyncHandler = 0x212DD040u;
    static constexpr ::std::uintptr_t kRva_GetOnParticleCollisionAsyncHandler_2 = 0x212DD110u;
    static constexpr ::std::uintptr_t kRva_OnParticleCollisionAsync = 0x212DD170u;
    static constexpr ::std::uintptr_t kRva_OnParticleCollisionAsync_2 = 0x212DD350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncParticleCollisionTrigger_TypeDefinitionIndex = 40159u;
#pragma pack(push, 1)
class AsyncParticleCollisionTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnParticleCollision = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnParticleCollision { static constexpr ::std::uintptr_t rva = 0x212DCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleCollision"; using Fn = Fn_OnParticleCollision; };
    ::System::Void OnParticleCollision(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_ONPARTICLECOLLISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_ONPARTICLECOLLISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnParticleCollisionAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleCollisionHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnParticleCollisionAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DD040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnParticleCollisionAsyncHandler"; using Fn = Fn_GetOnParticleCollisionAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleCollisionHandler* GetOnParticleCollisionAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_GETONPARTICLECOLLISIONASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleCollisionHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_GETONPARTICLECOLLISIONASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnParticleCollisionAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleCollisionHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnParticleCollisionAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnParticleCollisionAsyncHandler"; using Fn = Fn_GetOnParticleCollisionAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleCollisionHandler* GetOnParticleCollisionAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_GETONPARTICLECOLLISIONASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleCollisionHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_GETONPARTICLECOLLISIONASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnParticleCollisionAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnParticleCollisionAsync { static constexpr ::std::uintptr_t rva = 0x212DD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleCollisionAsync"; using Fn = Fn_OnParticleCollisionAsync; };
    ::Il2CppObject* OnParticleCollisionAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_ONPARTICLECOLLISIONASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_ONPARTICLECOLLISIONASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnParticleCollisionAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnParticleCollisionAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleCollisionAsync"; using Fn = Fn_OnParticleCollisionAsync_2; };
    ::Il2CppObject* OnParticleCollisionAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_ONPARTICLECOLLISIONASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLECOLLISIONTRIGGER_ONPARTICLECOLLISIONASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
