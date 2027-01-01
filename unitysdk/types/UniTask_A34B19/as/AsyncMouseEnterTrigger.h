#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DB500)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_ONMOUSEENTER_OFFSET UNITYSDK_OFFSET(0x212DB0D0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_GETONMOUSEENTERASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DB0E0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_GETONMOUSEENTERASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DB190)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_ONMOUSEENTERASYNC_OFFSET UNITYSDK_OFFSET(0x212DB1F0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_ONMOUSEENTERASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DB390)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncMouseEnterTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40149u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DB500u;
    static constexpr ::std::uintptr_t kRva_OnMouseEnter = 0x212DB0D0u;
    static constexpr ::std::uintptr_t kRva_GetOnMouseEnterAsyncHandler = 0x212DB0E0u;
    static constexpr ::std::uintptr_t kRva_GetOnMouseEnterAsyncHandler_2 = 0x212DB190u;
    static constexpr ::std::uintptr_t kRva_OnMouseEnterAsync = 0x212DB1F0u;
    static constexpr ::std::uintptr_t kRva_OnMouseEnterAsync_2 = 0x212DB390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMouseEnterTrigger_TypeDefinitionIndex = 40149u;
#pragma pack(push, 1)
class AsyncMouseEnterTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseEnter { static constexpr ::std::uintptr_t rva = 0x212DB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseEnter"; using Fn = Fn_OnMouseEnter; };
    ::System::Void OnMouseEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_ONMOUSEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_ONMOUSEENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnMouseEnterAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseEnterHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnMouseEnterAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMouseEnterAsyncHandler"; using Fn = Fn_GetOnMouseEnterAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseEnterHandler* GetOnMouseEnterAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_GETONMOUSEENTERASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseEnterHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_GETONMOUSEENTERASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnMouseEnterAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseEnterHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnMouseEnterAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMouseEnterAsyncHandler"; using Fn = Fn_GetOnMouseEnterAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseEnterHandler* GetOnMouseEnterAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_GETONMOUSEENTERASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseEnterHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_GETONMOUSEENTERASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMouseEnterAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseEnterAsync { static constexpr ::std::uintptr_t rva = 0x212DB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseEnterAsync"; using Fn = Fn_OnMouseEnterAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnMouseEnterAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_ONMOUSEENTERASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_ONMOUSEENTERASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseEnterAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnMouseEnterAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseEnterAsync"; using Fn = Fn_OnMouseEnterAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnMouseEnterAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_ONMOUSEENTERASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEENTERTRIGGER_ONMOUSEENTERASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
