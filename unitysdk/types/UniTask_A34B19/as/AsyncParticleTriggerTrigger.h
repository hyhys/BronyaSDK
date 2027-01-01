#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DDD70)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_ONPARTICLETRIGGER_OFFSET UNITYSDK_OFFSET(0x212DD940)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_GETONPARTICLETRIGGERASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DD950)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_GETONPARTICLETRIGGERASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DDA00)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_ONPARTICLETRIGGERASYNC_OFFSET UNITYSDK_OFFSET(0x212DDA60)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_ONPARTICLETRIGGERASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DDC00)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncParticleTriggerTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DDD70u;
    static constexpr ::std::uintptr_t kRva_OnParticleTrigger = 0x212DD940u;
    static constexpr ::std::uintptr_t kRva_GetOnParticleTriggerAsyncHandler = 0x212DD950u;
    static constexpr ::std::uintptr_t kRva_GetOnParticleTriggerAsyncHandler_2 = 0x212DDA00u;
    static constexpr ::std::uintptr_t kRva_OnParticleTriggerAsync = 0x212DDA60u;
    static constexpr ::std::uintptr_t kRva_OnParticleTriggerAsync_2 = 0x212DDC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncParticleTriggerTrigger_TypeDefinitionIndex = 40163u;
#pragma pack(push, 1)
class AsyncParticleTriggerTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnParticleTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnParticleTrigger { static constexpr ::std::uintptr_t rva = 0x212DD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleTrigger"; using Fn = Fn_OnParticleTrigger; };
    ::System::Void OnParticleTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_ONPARTICLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_ONPARTICLETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnParticleTriggerAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleTriggerHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnParticleTriggerAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnParticleTriggerAsyncHandler"; using Fn = Fn_GetOnParticleTriggerAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleTriggerHandler* GetOnParticleTriggerAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_GETONPARTICLETRIGGERASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleTriggerHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_GETONPARTICLETRIGGERASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnParticleTriggerAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleTriggerHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnParticleTriggerAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnParticleTriggerAsyncHandler"; using Fn = Fn_GetOnParticleTriggerAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleTriggerHandler* GetOnParticleTriggerAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_GETONPARTICLETRIGGERASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleTriggerHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_GETONPARTICLETRIGGERASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnParticleTriggerAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnParticleTriggerAsync { static constexpr ::std::uintptr_t rva = 0x212DDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleTriggerAsync"; using Fn = Fn_OnParticleTriggerAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnParticleTriggerAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_ONPARTICLETRIGGERASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_ONPARTICLETRIGGERASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnParticleTriggerAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnParticleTriggerAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleTriggerAsync"; using Fn = Fn_OnParticleTriggerAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnParticleTriggerAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_ONPARTICLETRIGGERASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLETRIGGERTRIGGER_ONPARTICLETRIGGERASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
