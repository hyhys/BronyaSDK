#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystemJobData.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DE230)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_ONPARTICLEUPDATEJOBSCHEDULED_OFFSET UNITYSDK_OFFSET(0x212DDD90)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_GETONPARTICLEUPDATEJOBSCHEDULEDASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DDDD0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_GETONPARTICLEUPDATEJOBSCHEDULEDASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DDE90)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_ONPARTICLEUPDATEJOBSCHEDULEDASYNC_OFFSET UNITYSDK_OFFSET(0x212DDEF0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_ONPARTICLEUPDATEJOBSCHEDULEDASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DE0B0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncParticleUpdateJobScheduledTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40165u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DE230u;
    static constexpr ::std::uintptr_t kRva_OnParticleUpdateJobScheduled = 0x212DDD90u;
    static constexpr ::std::uintptr_t kRva_GetOnParticleUpdateJobScheduledAsyncHandler = 0x212DDDD0u;
    static constexpr ::std::uintptr_t kRva_GetOnParticleUpdateJobScheduledAsyncHandler_2 = 0x212DDE90u;
    static constexpr ::std::uintptr_t kRva_OnParticleUpdateJobScheduledAsync = 0x212DDEF0u;
    static constexpr ::std::uintptr_t kRva_OnParticleUpdateJobScheduledAsync_2 = 0x212DE0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncParticleUpdateJobScheduledTrigger_TypeDefinitionIndex = 40165u;
#pragma pack(push, 1)
class AsyncParticleUpdateJobScheduledTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnParticleUpdateJobScheduled = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemJobs::ParticleSystemJobData, const ::MethodInfo*);
    struct Hook_OnParticleUpdateJobScheduled { static constexpr ::std::uintptr_t rva = 0x212DDD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleUpdateJobScheduled"; using Fn = Fn_OnParticleUpdateJobScheduled; };
    ::System::Void OnParticleUpdateJobScheduled(::UnityEngine::ParticleSystemJobs::ParticleSystemJobData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_ONPARTICLEUPDATEJOBSCHEDULED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemJobs::ParticleSystemJobData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_ONPARTICLEUPDATEJOBSCHEDULED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnParticleUpdateJobScheduledAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleUpdateJobScheduledHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnParticleUpdateJobScheduledAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnParticleUpdateJobScheduledAsyncHandler"; using Fn = Fn_GetOnParticleUpdateJobScheduledAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleUpdateJobScheduledHandler* GetOnParticleUpdateJobScheduledAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_GETONPARTICLEUPDATEJOBSCHEDULEDASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleUpdateJobScheduledHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_GETONPARTICLEUPDATEJOBSCHEDULEDASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnParticleUpdateJobScheduledAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleUpdateJobScheduledHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnParticleUpdateJobScheduledAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnParticleUpdateJobScheduledAsyncHandler"; using Fn = Fn_GetOnParticleUpdateJobScheduledAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleUpdateJobScheduledHandler* GetOnParticleUpdateJobScheduledAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_GETONPARTICLEUPDATEJOBSCHEDULEDASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleUpdateJobScheduledHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_GETONPARTICLEUPDATEJOBSCHEDULEDASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnParticleUpdateJobScheduledAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnParticleUpdateJobScheduledAsync { static constexpr ::std::uintptr_t rva = 0x212DDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleUpdateJobScheduledAsync"; using Fn = Fn_OnParticleUpdateJobScheduledAsync; };
    ::Il2CppObject* OnParticleUpdateJobScheduledAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_ONPARTICLEUPDATEJOBSCHEDULEDASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_ONPARTICLEUPDATEJOBSCHEDULEDASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnParticleUpdateJobScheduledAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnParticleUpdateJobScheduledAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DE0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleUpdateJobScheduledAsync"; using Fn = Fn_OnParticleUpdateJobScheduledAsync_2; };
    ::Il2CppObject* OnParticleUpdateJobScheduledAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_ONPARTICLEUPDATEJOBSCHEDULEDASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLEUPDATEJOBSCHEDULEDTRIGGER_ONPARTICLEUPDATEJOBSCHEDULEDASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
