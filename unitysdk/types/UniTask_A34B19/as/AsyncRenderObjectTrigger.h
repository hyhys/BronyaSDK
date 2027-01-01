#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E1AE0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_ONRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0x212E16B0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_GETONRENDEROBJECTASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E16C0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_GETONRENDEROBJECTASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E1770)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_ONRENDEROBJECTASYNC_OFFSET UNITYSDK_OFFSET(0x212E17D0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_ONRENDEROBJECTASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E1970)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncRenderObjectTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40179u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E1AE0u;
    static constexpr ::std::uintptr_t kRva_OnRenderObject = 0x212E16B0u;
    static constexpr ::std::uintptr_t kRva_GetOnRenderObjectAsyncHandler = 0x212E16C0u;
    static constexpr ::std::uintptr_t kRva_GetOnRenderObjectAsyncHandler_2 = 0x212E1770u;
    static constexpr ::std::uintptr_t kRva_OnRenderObjectAsync = 0x212E17D0u;
    static constexpr ::std::uintptr_t kRva_OnRenderObjectAsync_2 = 0x212E1970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncRenderObjectTrigger_TypeDefinitionIndex = 40179u;
#pragma pack(push, 1)
class AsyncRenderObjectTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRenderObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRenderObject { static constexpr ::std::uintptr_t rva = 0x212E16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRenderObject"; using Fn = Fn_OnRenderObject; };
    ::System::Void OnRenderObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_ONRENDEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_ONRENDEROBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnRenderObjectAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderObjectHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnRenderObjectAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnRenderObjectAsyncHandler"; using Fn = Fn_GetOnRenderObjectAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderObjectHandler* GetOnRenderObjectAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_GETONRENDEROBJECTASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderObjectHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_GETONRENDEROBJECTASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnRenderObjectAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderObjectHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnRenderObjectAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnRenderObjectAsyncHandler"; using Fn = Fn_GetOnRenderObjectAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderObjectHandler* GetOnRenderObjectAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_GETONRENDEROBJECTASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderObjectHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_GETONRENDEROBJECTASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRenderObjectAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnRenderObjectAsync { static constexpr ::std::uintptr_t rva = 0x212E17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRenderObjectAsync"; using Fn = Fn_OnRenderObjectAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnRenderObjectAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_ONRENDEROBJECTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_ONRENDEROBJECTASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRenderObjectAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnRenderObjectAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRenderObjectAsync"; using Fn = Fn_OnRenderObjectAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnRenderObjectAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_ONRENDEROBJECTASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDEROBJECTTRIGGER_ONRENDEROBJECTASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
