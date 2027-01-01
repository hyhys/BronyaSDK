#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D5E60)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_ONCOLLISIONSTAY_OFFSET UNITYSDK_OFFSET(0x212D5960)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_GETONCOLLISIONSTAYASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D59D0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_GETONCOLLISIONSTAYASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D5AA0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_ONCOLLISIONSTAYASYNC_OFFSET UNITYSDK_OFFSET(0x212D5B00)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_ONCOLLISIONSTAYASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D5CE0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncCollisionStayTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40125u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D5E60u;
    static constexpr ::std::uintptr_t kRva_OnCollisionStay = 0x212D5960u;
    static constexpr ::std::uintptr_t kRva_GetOnCollisionStayAsyncHandler = 0x212D59D0u;
    static constexpr ::std::uintptr_t kRva_GetOnCollisionStayAsyncHandler_2 = 0x212D5AA0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionStayAsync = 0x212D5B00u;
    static constexpr ::std::uintptr_t kRva_OnCollisionStayAsync_2 = 0x212D5CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncCollisionStayTrigger_TypeDefinitionIndex = 40125u;
#pragma pack(push, 1)
class AsyncCollisionStayTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionStay = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionStay { static constexpr ::std::uintptr_t rva = 0x212D5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionStay"; using Fn = Fn_OnCollisionStay; };
    ::System::Void OnCollisionStay(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_ONCOLLISIONSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_ONCOLLISIONSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnCollisionStayAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStayHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnCollisionStayAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCollisionStayAsyncHandler"; using Fn = Fn_GetOnCollisionStayAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStayHandler* GetOnCollisionStayAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_GETONCOLLISIONSTAYASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStayHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_GETONCOLLISIONSTAYASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnCollisionStayAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStayHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnCollisionStayAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCollisionStayAsyncHandler"; using Fn = Fn_GetOnCollisionStayAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStayHandler* GetOnCollisionStayAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_GETONCOLLISIONSTAYASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStayHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_GETONCOLLISIONSTAYASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionStayAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnCollisionStayAsync { static constexpr ::std::uintptr_t rva = 0x212D5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionStayAsync"; using Fn = Fn_OnCollisionStayAsync; };
    ::Il2CppObject* OnCollisionStayAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_ONCOLLISIONSTAYASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_ONCOLLISIONSTAYASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionStayAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnCollisionStayAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionStayAsync"; using Fn = Fn_OnCollisionStayAsync_2; };
    ::Il2CppObject* OnCollisionStayAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_ONCOLLISIONSTAYASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAYTRIGGER_ONCOLLISIONSTAYASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
