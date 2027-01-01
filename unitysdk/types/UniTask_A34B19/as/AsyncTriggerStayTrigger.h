#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E8A20)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_ONTRIGGERSTAY_OFFSET UNITYSDK_OFFSET(0x212E8520)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_GETONTRIGGERSTAYASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E8590)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_GETONTRIGGERSTAYASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E8660)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_ONTRIGGERSTAYASYNC_OFFSET UNITYSDK_OFFSET(0x212E86C0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_ONTRIGGERSTAYASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E88A0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncTriggerStayTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40195u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E8A20u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStay = 0x212E8520u;
    static constexpr ::std::uintptr_t kRva_GetOnTriggerStayAsyncHandler = 0x212E8590u;
    static constexpr ::std::uintptr_t kRva_GetOnTriggerStayAsyncHandler_2 = 0x212E8660u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStayAsync = 0x212E86C0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStayAsync_2 = 0x212E88A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncTriggerStayTrigger_TypeDefinitionIndex = 40195u;
#pragma pack(push, 1)
class AsyncTriggerStayTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerStay = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerStay { static constexpr ::std::uintptr_t rva = 0x212E8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStay"; using Fn = Fn_OnTriggerStay; };
    ::System::Void OnTriggerStay(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_ONTRIGGERSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_ONTRIGGERSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnTriggerStayAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStayHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnTriggerStayAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnTriggerStayAsyncHandler"; using Fn = Fn_GetOnTriggerStayAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStayHandler* GetOnTriggerStayAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_GETONTRIGGERSTAYASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStayHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_GETONTRIGGERSTAYASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnTriggerStayAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStayHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnTriggerStayAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnTriggerStayAsyncHandler"; using Fn = Fn_GetOnTriggerStayAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStayHandler* GetOnTriggerStayAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_GETONTRIGGERSTAYASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnTriggerStayHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_GETONTRIGGERSTAYASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerStayAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnTriggerStayAsync { static constexpr ::std::uintptr_t rva = 0x212E86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStayAsync"; using Fn = Fn_OnTriggerStayAsync; };
    ::Il2CppObject* OnTriggerStayAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_ONTRIGGERSTAYASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_ONTRIGGERSTAYASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerStayAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnTriggerStayAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStayAsync"; using Fn = Fn_OnTriggerStayAsync_2; };
    ::Il2CppObject* OnTriggerStayAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_ONTRIGGERSTAYASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRIGGERSTAYTRIGGER_ONTRIGGERSTAYASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
