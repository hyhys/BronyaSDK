#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E9C30)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_ONWILLRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0x212E9800)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_GETONWILLRENDEROBJECTASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E9810)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_GETONWILLRENDEROBJECTASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E98C0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_ONWILLRENDEROBJECTASYNC_OFFSET UNITYSDK_OFFSET(0x212E9920)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_ONWILLRENDEROBJECTASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E9AC0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncWillRenderObjectTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40201u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E9C30u;
    static constexpr ::std::uintptr_t kRva_OnWillRenderObject = 0x212E9800u;
    static constexpr ::std::uintptr_t kRva_GetOnWillRenderObjectAsyncHandler = 0x212E9810u;
    static constexpr ::std::uintptr_t kRva_GetOnWillRenderObjectAsyncHandler_2 = 0x212E98C0u;
    static constexpr ::std::uintptr_t kRva_OnWillRenderObjectAsync = 0x212E9920u;
    static constexpr ::std::uintptr_t kRva_OnWillRenderObjectAsync_2 = 0x212E9AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncWillRenderObjectTrigger_TypeDefinitionIndex = 40201u;
#pragma pack(push, 1)
class AsyncWillRenderObjectTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnWillRenderObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWillRenderObject { static constexpr ::std::uintptr_t rva = 0x212E9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWillRenderObject"; using Fn = Fn_OnWillRenderObject; };
    ::System::Void OnWillRenderObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_ONWILLRENDEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_ONWILLRENDEROBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnWillRenderObjectAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnWillRenderObjectHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnWillRenderObjectAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnWillRenderObjectAsyncHandler"; using Fn = Fn_GetOnWillRenderObjectAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnWillRenderObjectHandler* GetOnWillRenderObjectAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_GETONWILLRENDEROBJECTASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnWillRenderObjectHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_GETONWILLRENDEROBJECTASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnWillRenderObjectAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnWillRenderObjectHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnWillRenderObjectAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnWillRenderObjectAsyncHandler"; using Fn = Fn_GetOnWillRenderObjectAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnWillRenderObjectHandler* GetOnWillRenderObjectAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_GETONWILLRENDEROBJECTASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnWillRenderObjectHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_GETONWILLRENDEROBJECTASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnWillRenderObjectAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnWillRenderObjectAsync { static constexpr ::std::uintptr_t rva = 0x212E9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWillRenderObjectAsync"; using Fn = Fn_OnWillRenderObjectAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnWillRenderObjectAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_ONWILLRENDEROBJECTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_ONWILLRENDEROBJECTASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnWillRenderObjectAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnWillRenderObjectAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWillRenderObjectAsync"; using Fn = Fn_OnWillRenderObjectAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnWillRenderObjectAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_ONWILLRENDEROBJECTASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCWILLRENDEROBJECTTRIGGER_ONWILLRENDEROBJECTASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
