#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D5940)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_ONCOLLISIONSTAY2D_OFFSET UNITYSDK_OFFSET(0x212D5440)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_GETONCOLLISIONSTAY2DASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D54B0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_GETONCOLLISIONSTAY2DASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D5580)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_ONCOLLISIONSTAY2DASYNC_OFFSET UNITYSDK_OFFSET(0x212D55E0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_ONCOLLISIONSTAY2DASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D57C0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncCollisionStay2DTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40127u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D5940u;
    static constexpr ::std::uintptr_t kRva_OnCollisionStay2D = 0x212D5440u;
    static constexpr ::std::uintptr_t kRva_GetOnCollisionStay2DAsyncHandler = 0x212D54B0u;
    static constexpr ::std::uintptr_t kRva_GetOnCollisionStay2DAsyncHandler_2 = 0x212D5580u;
    static constexpr ::std::uintptr_t kRva_OnCollisionStay2DAsync = 0x212D55E0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionStay2DAsync_2 = 0x212D57C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncCollisionStay2DTrigger_TypeDefinitionIndex = 40127u;
#pragma pack(push, 1)
class AsyncCollisionStay2DTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionStay2D = ::System::Void (*)(void*, ::UnityEngine::Collision2D*, const ::MethodInfo*);
    struct Hook_OnCollisionStay2D { static constexpr ::std::uintptr_t rva = 0x212D5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionStay2D"; using Fn = Fn_OnCollisionStay2D; };
    ::System::Void OnCollisionStay2D(::UnityEngine::Collision2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_ONCOLLISIONSTAY2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_ONCOLLISIONSTAY2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnCollisionStay2DAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStay2DHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnCollisionStay2DAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCollisionStay2DAsyncHandler"; using Fn = Fn_GetOnCollisionStay2DAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStay2DHandler* GetOnCollisionStay2DAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_GETONCOLLISIONSTAY2DASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStay2DHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_GETONCOLLISIONSTAY2DASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnCollisionStay2DAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStay2DHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnCollisionStay2DAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCollisionStay2DAsyncHandler"; using Fn = Fn_GetOnCollisionStay2DAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStay2DHandler* GetOnCollisionStay2DAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_GETONCOLLISIONSTAY2DASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCollisionStay2DHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_GETONCOLLISIONSTAY2DASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionStay2DAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnCollisionStay2DAsync { static constexpr ::std::uintptr_t rva = 0x212D55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionStay2DAsync"; using Fn = Fn_OnCollisionStay2DAsync; };
    ::Il2CppObject* OnCollisionStay2DAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_ONCOLLISIONSTAY2DASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_ONCOLLISIONSTAY2DASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionStay2DAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnCollisionStay2DAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionStay2DAsync"; using Fn = Fn_OnCollisionStay2DAsync_2; };
    ::Il2CppObject* OnCollisionStay2DAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_ONCOLLISIONSTAY2DASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCOLLISIONSTAY2DTRIGGER_ONCOLLISIONSTAY2DASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
