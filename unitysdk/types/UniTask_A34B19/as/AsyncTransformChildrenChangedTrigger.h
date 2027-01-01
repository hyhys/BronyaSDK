#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E3930)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0x212E3500)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_GETONTRANSFORMCHILDRENCHANGEDASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E3510)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_GETONTRANSFORMCHILDRENCHANGEDASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E35C0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_ONTRANSFORMCHILDRENCHANGEDASYNC_OFFSET UNITYSDK_OFFSET(0x212E3620)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_ONTRANSFORMCHILDRENCHANGEDASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E37C0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncTransformChildrenChangedTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40183u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E3930u;
    static constexpr ::std::uintptr_t kRva_OnTransformChildrenChanged = 0x212E3500u;
    static constexpr ::std::uintptr_t kRva_GetOnTransformChildrenChangedAsyncHandler = 0x212E3510u;
    static constexpr ::std::uintptr_t kRva_GetOnTransformChildrenChangedAsyncHandler_2 = 0x212E35C0u;
    static constexpr ::std::uintptr_t kRva_OnTransformChildrenChangedAsync = 0x212E3620u;
    static constexpr ::std::uintptr_t kRva_OnTransformChildrenChangedAsync_2 = 0x212E37C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncTransformChildrenChangedTrigger_TypeDefinitionIndex = 40183u;
#pragma pack(push, 1)
class AsyncTransformChildrenChangedTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTransformChildrenChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChildrenChanged { static constexpr ::std::uintptr_t rva = 0x212E3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformChildrenChanged"; using Fn = Fn_OnTransformChildrenChanged; };
    ::System::Void OnTransformChildrenChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_ONTRANSFORMCHILDRENCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_ONTRANSFORMCHILDRENCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnTransformChildrenChangedAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformChildrenChangedHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnTransformChildrenChangedAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnTransformChildrenChangedAsyncHandler"; using Fn = Fn_GetOnTransformChildrenChangedAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformChildrenChangedHandler* GetOnTransformChildrenChangedAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_GETONTRANSFORMCHILDRENCHANGEDASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformChildrenChangedHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_GETONTRANSFORMCHILDRENCHANGEDASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnTransformChildrenChangedAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformChildrenChangedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnTransformChildrenChangedAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnTransformChildrenChangedAsyncHandler"; using Fn = Fn_GetOnTransformChildrenChangedAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformChildrenChangedHandler* GetOnTransformChildrenChangedAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_GETONTRANSFORMCHILDRENCHANGEDASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformChildrenChangedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_GETONTRANSFORMCHILDRENCHANGEDASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTransformChildrenChangedAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChildrenChangedAsync { static constexpr ::std::uintptr_t rva = 0x212E3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformChildrenChangedAsync"; using Fn = Fn_OnTransformChildrenChangedAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnTransformChildrenChangedAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_ONTRANSFORMCHILDRENCHANGEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_ONTRANSFORMCHILDRENCHANGEDASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTransformChildrenChangedAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnTransformChildrenChangedAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformChildrenChangedAsync"; using Fn = Fn_OnTransformChildrenChangedAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnTransformChildrenChangedAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_ONTRANSFORMCHILDRENCHANGEDASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMCHILDRENCHANGEDTRIGGER_ONTRANSFORMCHILDRENCHANGEDASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
