#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DBDA0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_ONMOUSEOVER_OFFSET UNITYSDK_OFFSET(0x212DB970)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_GETONMOUSEOVERASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DB980)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_GETONMOUSEOVERASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DBA30)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_ONMOUSEOVERASYNC_OFFSET UNITYSDK_OFFSET(0x212DBA90)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_ONMOUSEOVERASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DBC30)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncMouseOverTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40153u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DBDA0u;
    static constexpr ::std::uintptr_t kRva_OnMouseOver = 0x212DB970u;
    static constexpr ::std::uintptr_t kRva_GetOnMouseOverAsyncHandler = 0x212DB980u;
    static constexpr ::std::uintptr_t kRva_GetOnMouseOverAsyncHandler_2 = 0x212DBA30u;
    static constexpr ::std::uintptr_t kRva_OnMouseOverAsync = 0x212DBA90u;
    static constexpr ::std::uintptr_t kRva_OnMouseOverAsync_2 = 0x212DBC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMouseOverTrigger_TypeDefinitionIndex = 40153u;
#pragma pack(push, 1)
class AsyncMouseOverTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseOver = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseOver { static constexpr ::std::uintptr_t rva = 0x212DB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseOver"; using Fn = Fn_OnMouseOver; };
    ::System::Void OnMouseOver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_ONMOUSEOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_ONMOUSEOVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnMouseOverAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseOverHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnMouseOverAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMouseOverAsyncHandler"; using Fn = Fn_GetOnMouseOverAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseOverHandler* GetOnMouseOverAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_GETONMOUSEOVERASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseOverHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_GETONMOUSEOVERASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnMouseOverAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseOverHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnMouseOverAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMouseOverAsyncHandler"; using Fn = Fn_GetOnMouseOverAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseOverHandler* GetOnMouseOverAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_GETONMOUSEOVERASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseOverHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_GETONMOUSEOVERASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMouseOverAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseOverAsync { static constexpr ::std::uintptr_t rva = 0x212DBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseOverAsync"; using Fn = Fn_OnMouseOverAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnMouseOverAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_ONMOUSEOVERASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_ONMOUSEOVERASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseOverAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnMouseOverAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseOverAsync"; using Fn = Fn_OnMouseOverAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnMouseOverAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_ONMOUSEOVERASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEOVERTRIGGER_ONMOUSEOVERASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
