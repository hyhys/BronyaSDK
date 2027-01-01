#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E1690)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_ONRENDERIMAGE_OFFSET UNITYSDK_OFFSET(0x212E1180)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_GETONRENDERIMAGEASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E1200)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_GETONRENDERIMAGEASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E12D0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_ONRENDERIMAGEASYNC_OFFSET UNITYSDK_OFFSET(0x212E1330)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_ONRENDERIMAGEASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E1510)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncRenderImageTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40177u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E1690u;
    static constexpr ::std::uintptr_t kRva_OnRenderImage = 0x212E1180u;
    static constexpr ::std::uintptr_t kRva_GetOnRenderImageAsyncHandler = 0x212E1200u;
    static constexpr ::std::uintptr_t kRva_GetOnRenderImageAsyncHandler_2 = 0x212E12D0u;
    static constexpr ::std::uintptr_t kRva_OnRenderImageAsync = 0x212E1330u;
    static constexpr ::std::uintptr_t kRva_OnRenderImageAsync_2 = 0x212E1510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncRenderImageTrigger_TypeDefinitionIndex = 40177u;
#pragma pack(push, 1)
class AsyncRenderImageTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRenderImage = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_OnRenderImage { static constexpr ::std::uintptr_t rva = 0x212E1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRenderImage"; using Fn = Fn_OnRenderImage; };
    ::System::Void OnRenderImage(::UnityEngine::RenderTexture* a1, ::UnityEngine::RenderTexture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_ONRENDERIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_ONRENDERIMAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOnRenderImageAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderImageHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnRenderImageAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnRenderImageAsyncHandler"; using Fn = Fn_GetOnRenderImageAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderImageHandler* GetOnRenderImageAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_GETONRENDERIMAGEASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderImageHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_GETONRENDERIMAGEASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnRenderImageAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderImageHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnRenderImageAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnRenderImageAsyncHandler"; using Fn = Fn_GetOnRenderImageAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderImageHandler* GetOnRenderImageAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_GETONRENDERIMAGEASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnRenderImageHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_GETONRENDERIMAGEASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRenderImageAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnRenderImageAsync { static constexpr ::std::uintptr_t rva = 0x212E1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRenderImageAsync"; using Fn = Fn_OnRenderImageAsync; };
    ::Il2CppObject* OnRenderImageAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_ONRENDERIMAGEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_ONRENDERIMAGEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRenderImageAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnRenderImageAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRenderImageAsync"; using Fn = Fn_OnRenderImageAsync_2; };
    ::Il2CppObject* OnRenderImageAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_ONRENDERIMAGEASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRENDERIMAGETRIGGER_ONRENDERIMAGEASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
