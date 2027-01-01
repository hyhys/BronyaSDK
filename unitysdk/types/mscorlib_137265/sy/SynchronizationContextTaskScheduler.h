#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskScheduler.h"

#define SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E115F50)
#define SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E116470)
#define SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_QUEUETASK_OFFSET UNITYSDK_OFFSET(0x1E116090)
#define SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_TRYEXECUTETASKINLINE_OFFSET UNITYSDK_OFFSET(0x1E116190)
#define SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_POSTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E1162A0)

namespace System::Threading::Tasks {
namespace offsets {
struct SynchronizationContextTaskScheduler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 931u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_synchronizationContext = 0x18u;
    static constexpr ::std::uint32_t kStatic_s_postCallback = 0x2A220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E115F50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E116470u;
    static constexpr ::std::uintptr_t kRva_QueueTask = 0x1E116090u;
    static constexpr int kSlot_QueueTask = 4;
    static constexpr ::std::uintptr_t kRva_TryExecuteTaskInline = 0x1E116190u;
    static constexpr int kSlot_TryExecuteTaskInline = 5;
    static constexpr ::std::uintptr_t kRva_PostCallback = 0x1E1162A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SynchronizationContextTaskScheduler_TypeDefinitionIndex = 931u;
#pragma pack(push, 1)
class SynchronizationContextTaskScheduler : public ::System::Threading::Tasks::TaskScheduler {
public:
    ::System::Threading::SynchronizationContext* m_synchronizationContext; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::SendOrPostCallback** StaticGet_s_postCallback() noexcept {
        return reinterpret_cast<::System::Threading::SendOrPostCallback**>(::Il2CppClass::GetStaticFieldFromIndex(SynchronizationContextTaskScheduler_TypeDefinitionIndex, 0x2A220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E115F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E116470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_QueueTask = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_QueueTask { static constexpr ::std::uintptr_t rva = 0x1E116090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "QueueTask"; using Fn = Fn_QueueTask; };
    ::System::Void QueueTask(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_QUEUETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_QUEUETASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_QueueTask(::System::Threading::Tasks::Task* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_TryExecuteTaskInline = ::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryExecuteTaskInline { static constexpr ::std::uintptr_t rva = 0x1E116190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryExecuteTaskInline"; using Fn = Fn_TryExecuteTaskInline; };
    ::System::Boolean TryExecuteTaskInline(::System::Threading::Tasks::Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_TRYEXECUTETASKINLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_TRYEXECUTETASKINLINE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryExecuteTaskInline(::System::Threading::Tasks::Task* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_PostCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PostCallback { static constexpr ::std::uintptr_t rva = 0x1E1162A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostCallback"; using Fn = Fn_PostCallback; };
    static ::System::Void PostCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_POSTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTTASKSCHEDULER_POSTCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SynchronizationContextTaskScheduler) == 0x20, "SynchronizationContextTaskScheduler size mismatch");
static_assert(offsetof(SynchronizationContextTaskScheduler, m_synchronizationContext) == 0x18, "SynchronizationContextTaskScheduler.m_synchronizationContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
