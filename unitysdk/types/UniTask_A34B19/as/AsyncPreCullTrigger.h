#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E0470)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_ONPRECULL_OFFSET UNITYSDK_OFFSET(0x212E0040)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_GETONPRECULLASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E0050)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_GETONPRECULLASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E0100)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_ONPRECULLASYNC_OFFSET UNITYSDK_OFFSET(0x212E0160)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_ONPRECULLASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E0300)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncPreCullTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40169u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E0470u;
    static constexpr ::std::uintptr_t kRva_OnPreCull = 0x212E0040u;
    static constexpr ::std::uintptr_t kRva_GetOnPreCullAsyncHandler = 0x212E0050u;
    static constexpr ::std::uintptr_t kRva_GetOnPreCullAsyncHandler_2 = 0x212E0100u;
    static constexpr ::std::uintptr_t kRva_OnPreCullAsync = 0x212E0160u;
    static constexpr ::std::uintptr_t kRva_OnPreCullAsync_2 = 0x212E0300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncPreCullTrigger_TypeDefinitionIndex = 40169u;
#pragma pack(push, 1)
class AsyncPreCullTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPreCull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPreCull { static constexpr ::std::uintptr_t rva = 0x212E0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPreCull"; using Fn = Fn_OnPreCull; };
    ::System::Void OnPreCull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_ONPRECULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_ONPRECULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnPreCullAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreCullHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnPreCullAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPreCullAsyncHandler"; using Fn = Fn_GetOnPreCullAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreCullHandler* GetOnPreCullAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_GETONPRECULLASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreCullHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_GETONPRECULLASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnPreCullAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreCullHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnPreCullAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E0100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPreCullAsyncHandler"; using Fn = Fn_GetOnPreCullAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreCullHandler* GetOnPreCullAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_GETONPRECULLASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreCullHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_GETONPRECULLASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPreCullAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnPreCullAsync { static constexpr ::std::uintptr_t rva = 0x212E0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPreCullAsync"; using Fn = Fn_OnPreCullAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnPreCullAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_ONPRECULLASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_ONPRECULLASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPreCullAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnPreCullAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPreCullAsync"; using Fn = Fn_OnPreCullAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnPreCullAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_ONPRECULLASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRECULLTRIGGER_ONPRECULLASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
