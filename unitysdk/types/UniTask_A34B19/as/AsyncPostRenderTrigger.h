#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E0020)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_ONPOSTRENDER_OFFSET UNITYSDK_OFFSET(0x212DFBF0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_GETONPOSTRENDERASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DFC00)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_GETONPOSTRENDERASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DFCB0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_ONPOSTRENDERASYNC_OFFSET UNITYSDK_OFFSET(0x212DFD10)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_ONPOSTRENDERASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DFEB0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncPostRenderTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40167u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E0020u;
    static constexpr ::std::uintptr_t kRva_OnPostRender = 0x212DFBF0u;
    static constexpr ::std::uintptr_t kRva_GetOnPostRenderAsyncHandler = 0x212DFC00u;
    static constexpr ::std::uintptr_t kRva_GetOnPostRenderAsyncHandler_2 = 0x212DFCB0u;
    static constexpr ::std::uintptr_t kRva_OnPostRenderAsync = 0x212DFD10u;
    static constexpr ::std::uintptr_t kRva_OnPostRenderAsync_2 = 0x212DFEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncPostRenderTrigger_TypeDefinitionIndex = 40167u;
#pragma pack(push, 1)
class AsyncPostRenderTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPostRender = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPostRender { static constexpr ::std::uintptr_t rva = 0x212DFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPostRender"; using Fn = Fn_OnPostRender; };
    ::System::Void OnPostRender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_ONPOSTRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_ONPOSTRENDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnPostRenderAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPostRenderHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnPostRenderAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPostRenderAsyncHandler"; using Fn = Fn_GetOnPostRenderAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPostRenderHandler* GetOnPostRenderAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_GETONPOSTRENDERASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPostRenderHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_GETONPOSTRENDERASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnPostRenderAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPostRenderHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnPostRenderAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPostRenderAsyncHandler"; using Fn = Fn_GetOnPostRenderAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPostRenderHandler* GetOnPostRenderAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_GETONPOSTRENDERASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPostRenderHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_GETONPOSTRENDERASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPostRenderAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnPostRenderAsync { static constexpr ::std::uintptr_t rva = 0x212DFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPostRenderAsync"; using Fn = Fn_OnPostRenderAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnPostRenderAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_ONPOSTRENDERASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_ONPOSTRENDERASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPostRenderAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnPostRenderAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPostRenderAsync"; using Fn = Fn_OnPostRenderAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnPostRenderAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_ONPOSTRENDERASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOSTRENDERTRIGGER_ONPOSTRENDERASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
