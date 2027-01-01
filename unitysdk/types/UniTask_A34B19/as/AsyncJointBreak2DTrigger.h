#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D9F70)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_ONJOINTBREAK2D_OFFSET UNITYSDK_OFFSET(0x212D9A70)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_GETONJOINTBREAK2DASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D9AE0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_GETONJOINTBREAK2DASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D9BB0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_ONJOINTBREAK2DASYNC_OFFSET UNITYSDK_OFFSET(0x212D9C10)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_ONJOINTBREAK2DASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D9DF0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncJointBreak2DTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40143u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D9F70u;
    static constexpr ::std::uintptr_t kRva_OnJointBreak2D = 0x212D9A70u;
    static constexpr ::std::uintptr_t kRva_GetOnJointBreak2DAsyncHandler = 0x212D9AE0u;
    static constexpr ::std::uintptr_t kRva_GetOnJointBreak2DAsyncHandler_2 = 0x212D9BB0u;
    static constexpr ::std::uintptr_t kRva_OnJointBreak2DAsync = 0x212D9C10u;
    static constexpr ::std::uintptr_t kRva_OnJointBreak2DAsync_2 = 0x212D9DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncJointBreak2DTrigger_TypeDefinitionIndex = 40143u;
#pragma pack(push, 1)
class AsyncJointBreak2DTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnJointBreak2D = ::System::Void (*)(void*, ::UnityEngine::Joint2D*, const ::MethodInfo*);
    struct Hook_OnJointBreak2D { static constexpr ::std::uintptr_t rva = 0x212D9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnJointBreak2D"; using Fn = Fn_OnJointBreak2D; };
    ::System::Void OnJointBreak2D(::UnityEngine::Joint2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_ONJOINTBREAK2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Joint2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_ONJOINTBREAK2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnJointBreak2DAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreak2DHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnJointBreak2DAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnJointBreak2DAsyncHandler"; using Fn = Fn_GetOnJointBreak2DAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreak2DHandler* GetOnJointBreak2DAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_GETONJOINTBREAK2DASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreak2DHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_GETONJOINTBREAK2DASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnJointBreak2DAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreak2DHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnJointBreak2DAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnJointBreak2DAsyncHandler"; using Fn = Fn_GetOnJointBreak2DAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreak2DHandler* GetOnJointBreak2DAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_GETONJOINTBREAK2DASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreak2DHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_GETONJOINTBREAK2DASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnJointBreak2DAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnJointBreak2DAsync { static constexpr ::std::uintptr_t rva = 0x212D9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnJointBreak2DAsync"; using Fn = Fn_OnJointBreak2DAsync; };
    ::Il2CppObject* OnJointBreak2DAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_ONJOINTBREAK2DASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_ONJOINTBREAK2DASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnJointBreak2DAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnJointBreak2DAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnJointBreak2DAsync"; using Fn = Fn_OnJointBreak2DAsync_2; };
    ::Il2CppObject* OnJointBreak2DAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_ONJOINTBREAK2DASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAK2DTRIGGER_ONJOINTBREAK2DASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
