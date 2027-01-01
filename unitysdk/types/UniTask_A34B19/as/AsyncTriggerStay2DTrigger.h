#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E8500)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_ONTRIGGERSTAY2D_OFFSET UNITYSDK_OFFSET(0x212E8000)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_GETONTRIGGERSTAY2DASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E8070)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_GETONTRIGGERSTAY2DASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E8140)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_ONTRIGGERSTAY2DASYNC_OFFSET UNITYSDK_OFFSET(0x212E81A0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_ONTRIGGERSTAY2DASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E8380)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncTriggerStay2DTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40197u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E8500u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStay2D = 0x212E8000u;
    static constexpr ::std::uintptr_t kRva_GetOnTriggerStay2DAsyncHandler = 0x212E8070u;
    static constexpr ::std::uintptr_t kRva_GetOnTriggerStay2DAsyncHandler_2 = 0x212E8140u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStay2DAsync = 0x212E81A0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStay2DAsync_2 = 0x212E8380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncTriggerStay2DTrigger_TypeDefinitionIndex = 40197u;
#pragma pack(push, 1)
class AsyncTriggerStay2DTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerStay2D = ::System::Void (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*);
    struct Hook_OnTriggerStay2D { static constexpr ::std::uintptr_t rva = 0x212E8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStay2D"; using Fn = Fn_OnTriggerStay2D; };
    ::System::Void OnTriggerStay2D(::UnityEngine::Collider2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_ONTRIGGERSTAY2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_ONTRIGGERSTAY2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnTriggerStay2DAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStay2DHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnTriggerStay2DAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnTriggerStay2DAsyncHandler"; using Fn = Fn_GetOnTriggerStay2DAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStay2DHandler* GetOnTriggerStay2DAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_GETONTRIGGERSTAY2DASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStay2DHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_GETONTRIGGERSTAY2DASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnTriggerStay2DAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStay2DHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnTriggerStay2DAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnTriggerStay2DAsyncHandler"; using Fn = Fn_GetOnTriggerStay2DAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStay2DHandler* GetOnTriggerStay2DAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_GETONTRIGGERSTAY2DASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStay2DHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_GETONTRIGGERSTAY2DASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerStay2DAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnTriggerStay2DAsync { static constexpr ::std::uintptr_t rva = 0x212E81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStay2DAsync"; using Fn = Fn_OnTriggerStay2DAsync; };
    ::Il2CppObject* OnTriggerStay2DAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_ONTRIGGERSTAY2DASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_ONTRIGGERSTAY2DASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerStay2DAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnTriggerStay2DAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStay2DAsync"; using Fn = Fn_OnTriggerStay2DAsync_2; };
    ::Il2CppObject* OnTriggerStay2DAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_ONTRIGGERSTAY2DASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAY2DTRIGGER_ONTRIGGERSTAY2DASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
