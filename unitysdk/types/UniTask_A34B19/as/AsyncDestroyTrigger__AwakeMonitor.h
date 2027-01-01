#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_AWAKEMONITOR_CTOR_OFFSET UNITYSDK_OFFSET(0x212D68C0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_AWAKEMONITOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x212D6BB0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncDestroyTrigger__AwakeMonitor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40084u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trigger = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D68C0u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x212D6BB0u;
    static constexpr int kSlot_MoveNext = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncDestroyTrigger__AwakeMonitor_TypeDefinitionIndex = 40084u;
#pragma pack(push, 1)
class AsyncDestroyTrigger__AwakeMonitor : public ::Il2CppObject {
public:
    ::Cysharp::Threading::Tasks::Triggers::AsyncDestroyTrigger* trigger; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::Triggers::AsyncDestroyTrigger*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::Triggers::AsyncDestroyTrigger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_AWAKEMONITOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::Triggers::AsyncDestroyTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_AWAKEMONITOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x212D6BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_AWAKEMONITOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_AWAKEMONITOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncDestroyTrigger__AwakeMonitor) == 0x18, "AsyncDestroyTrigger__AwakeMonitor size mismatch");
static_assert(offsetof(AsyncDestroyTrigger__AwakeMonitor, trigger) == 0x10, "AsyncDestroyTrigger__AwakeMonitor.trigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Triggers
