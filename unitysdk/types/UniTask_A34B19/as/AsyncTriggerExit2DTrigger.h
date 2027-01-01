#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E4CE0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_ONTRIGGEREXIT2D_OFFSET UNITYSDK_OFFSET(0x212E47E0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_GETONTRIGGEREXIT2DASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E4850)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_GETONTRIGGEREXIT2DASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E4920)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_ONTRIGGEREXIT2DASYNC_OFFSET UNITYSDK_OFFSET(0x212E4980)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_ONTRIGGEREXIT2DASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E4B60)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncTriggerExit2DTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40193u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E4CE0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit2D = 0x212E47E0u;
    static constexpr ::std::uintptr_t kRva_GetOnTriggerExit2DAsyncHandler = 0x212E4850u;
    static constexpr ::std::uintptr_t kRva_GetOnTriggerExit2DAsyncHandler_2 = 0x212E4920u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit2DAsync = 0x212E4980u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit2DAsync_2 = 0x212E4B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncTriggerExit2DTrigger_TypeDefinitionIndex = 40193u;
#pragma pack(push, 1)
class AsyncTriggerExit2DTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerExit2D = ::System::Void (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*);
    struct Hook_OnTriggerExit2D { static constexpr ::std::uintptr_t rva = 0x212E47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit2D"; using Fn = Fn_OnTriggerExit2D; };
    ::System::Void OnTriggerExit2D(::UnityEngine::Collider2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_ONTRIGGEREXIT2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_ONTRIGGEREXIT2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnTriggerExit2DAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerExit2DHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnTriggerExit2DAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnTriggerExit2DAsyncHandler"; using Fn = Fn_GetOnTriggerExit2DAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerExit2DHandler* GetOnTriggerExit2DAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_GETONTRIGGEREXIT2DASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerExit2DHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_GETONTRIGGEREXIT2DASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnTriggerExit2DAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerExit2DHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnTriggerExit2DAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnTriggerExit2DAsyncHandler"; using Fn = Fn_GetOnTriggerExit2DAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerExit2DHandler* GetOnTriggerExit2DAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_GETONTRIGGEREXIT2DASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerExit2DHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_GETONTRIGGEREXIT2DASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit2DAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnTriggerExit2DAsync { static constexpr ::std::uintptr_t rva = 0x212E4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit2DAsync"; using Fn = Fn_OnTriggerExit2DAsync; };
    ::Il2CppObject* OnTriggerExit2DAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_ONTRIGGEREXIT2DASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_ONTRIGGEREXIT2DASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerExit2DAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnTriggerExit2DAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit2DAsync"; using Fn = Fn_OnTriggerExit2DAsync_2; };
    ::Il2CppObject* OnTriggerExit2DAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_ONTRIGGEREXIT2DASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGEREXIT2DTRIGGER_ONTRIGGEREXIT2DASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
