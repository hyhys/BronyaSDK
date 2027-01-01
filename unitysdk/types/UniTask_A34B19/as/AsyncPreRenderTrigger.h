#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E08C0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_ONPRERENDER_OFFSET UNITYSDK_OFFSET(0x212E0490)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_GETONPRERENDERASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E04A0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_GETONPRERENDERASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E0550)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_ONPRERENDERASYNC_OFFSET UNITYSDK_OFFSET(0x212E05B0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_ONPRERENDERASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E0750)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncPreRenderTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40171u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E08C0u;
    static constexpr ::std::uintptr_t kRva_OnPreRender = 0x212E0490u;
    static constexpr ::std::uintptr_t kRva_GetOnPreRenderAsyncHandler = 0x212E04A0u;
    static constexpr ::std::uintptr_t kRva_GetOnPreRenderAsyncHandler_2 = 0x212E0550u;
    static constexpr ::std::uintptr_t kRva_OnPreRenderAsync = 0x212E05B0u;
    static constexpr ::std::uintptr_t kRva_OnPreRenderAsync_2 = 0x212E0750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncPreRenderTrigger_TypeDefinitionIndex = 40171u;
#pragma pack(push, 1)
class AsyncPreRenderTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPreRender = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPreRender { static constexpr ::std::uintptr_t rva = 0x212E0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPreRender"; using Fn = Fn_OnPreRender; };
    ::System::Void OnPreRender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_ONPRERENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_ONPRERENDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnPreRenderAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreRenderHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnPreRenderAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPreRenderAsyncHandler"; using Fn = Fn_GetOnPreRenderAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreRenderHandler* GetOnPreRenderAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_GETONPRERENDERASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreRenderHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_GETONPRERENDERASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnPreRenderAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreRenderHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnPreRenderAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPreRenderAsyncHandler"; using Fn = Fn_GetOnPreRenderAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreRenderHandler* GetOnPreRenderAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_GETONPRERENDERASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPreRenderHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_GETONPRERENDERASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPreRenderAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnPreRenderAsync { static constexpr ::std::uintptr_t rva = 0x212E05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPreRenderAsync"; using Fn = Fn_OnPreRenderAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnPreRenderAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_ONPRERENDERASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_ONPRERENDERASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPreRenderAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnPreRenderAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPreRenderAsync"; using Fn = Fn_OnPreRenderAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnPreRenderAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_ONPRERENDERASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPRERENDERTRIGGER_ONPRERENDERASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
