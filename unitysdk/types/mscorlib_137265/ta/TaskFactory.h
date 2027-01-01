#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskContinuationOptions.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskCreationOptions.h"

#define SYSTEM_THREADING_TASKS_TASKFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E11FF30)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E122770)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKCREATIONOPTIONS_OFFSET UNITYSDK_OFFSET(0x1E1228B0)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_STARTNEW_OFFSET UNITYSDK_OFFSET(0x1E122900)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKFROMASYNCOPTIONS_OFFSET UNITYSDK_OFFSET(0x1E122A10)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_COMMONCWANYLOGIC_OFFSET UNITYSDK_OFFSET(0x1E11F910)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKMULTITASKCONTINUATIONOPTIONS_OFFSET UNITYSDK_OFFSET(0x1E1227E0)

namespace System::Threading::Tasks {
namespace offsets {
struct TaskFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 928u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_defaultScheduler = 0x10u;
    static constexpr ::std::size_t kField_m_defaultCancellationToken = 0x18u;
    static constexpr ::std::size_t kField_m_defaultCreationOptions = 0x20u;
    static constexpr ::std::size_t kField_m_defaultContinuationOptions = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E11FF30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E122770u;
    static constexpr ::std::uintptr_t kRva_CheckCreationOptions = 0x1E1228B0u;
    static constexpr ::std::uintptr_t kRva_StartNew = 0x1E122900u;
    static constexpr ::std::uintptr_t kRva_CheckFromAsyncOptions = 0x1E122A10u;
    static constexpr ::std::uintptr_t kRva_CommonCWAnyLogic = 0x1E11F910u;
    static constexpr ::std::uintptr_t kRva_CheckMultiTaskContinuationOptions = 0x1E1227E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskFactory_TypeDefinitionIndex = 928u;
#pragma pack(push, 1)
class TaskFactory : public ::Il2CppObject {
public:
    using CompleteOnInvokePromise = ::System::Threading::Tasks::TaskFactory__CompleteOnInvokePromise;
    ::System::Threading::Tasks::TaskScheduler* m_defaultScheduler; // 0x10
    ::System::Threading::CancellationToken m_defaultCancellationToken; // 0x18
    ::System::Threading::Tasks::TaskCreationOptions m_defaultCreationOptions; // 0x20
    ::System::Threading::Tasks::TaskContinuationOptions m_defaultContinuationOptions; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E11FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E122770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Threading::CancellationToken a1, ::System::Threading::Tasks::TaskCreationOptions a2, ::System::Threading::Tasks::TaskContinuationOptions a3, ::System::Threading::Tasks::TaskScheduler* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKFACTORY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKFACTORY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckCreationOptions = ::System::Void (*)(::System::Threading::Tasks::TaskCreationOptions, const ::MethodInfo*);
    struct Hook_CheckCreationOptions { static constexpr ::std::uintptr_t rva = 0x1E1228B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCreationOptions"; using Fn = Fn_CheckCreationOptions; };
    static ::System::Void CheckCreationOptions(::System::Threading::Tasks::TaskCreationOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKCREATIONOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::TaskCreationOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKCREATIONOPTIONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartNew = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*);
    struct Hook_StartNew { static constexpr ::std::uintptr_t rva = 0x1E122900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartNew"; using Fn = Fn_StartNew; };
    ::System::Threading::Tasks::Task* StartNew(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Threading::CancellationToken a3, ::System::Threading::Tasks::TaskCreationOptions a4, ::System::Threading::Tasks::TaskScheduler* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKFACTORY_STARTNEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKFACTORY_STARTNEW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CheckFromAsyncOptions = ::System::Void (*)(::System::Threading::Tasks::TaskCreationOptions, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckFromAsyncOptions { static constexpr ::std::uintptr_t rva = 0x1E122A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFromAsyncOptions"; using Fn = Fn_CheckFromAsyncOptions; };
    static ::System::Void CheckFromAsyncOptions(::System::Threading::Tasks::TaskCreationOptions a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKFROMASYNCOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::TaskCreationOptions, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKFROMASYNCOPTIONS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CommonCWAnyLogic = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CommonCWAnyLogic { static constexpr ::std::uintptr_t rva = 0x1E11F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommonCWAnyLogic"; using Fn = Fn_CommonCWAnyLogic; };
    static ::Il2CppObject* CommonCWAnyLogic(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKFACTORY_COMMONCWANYLOGIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKFACTORY_COMMONCWANYLOGIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckMultiTaskContinuationOptions = ::System::Void (*)(::System::Threading::Tasks::TaskContinuationOptions, const ::MethodInfo*);
    struct Hook_CheckMultiTaskContinuationOptions { static constexpr ::std::uintptr_t rva = 0x1E1227E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMultiTaskContinuationOptions"; using Fn = Fn_CheckMultiTaskContinuationOptions; };
    static ::System::Void CheckMultiTaskContinuationOptions(::System::Threading::Tasks::TaskContinuationOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKMULTITASKCONTINUATIONOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::TaskContinuationOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKMULTITASKCONTINUATIONOPTIONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskFactory) == 0x28, "TaskFactory size mismatch");
static_assert(offsetof(TaskFactory, m_defaultScheduler) == 0x10, "TaskFactory.m_defaultScheduler offset mismatch");
static_assert(offsetof(TaskFactory, m_defaultCancellationToken) == 0x18, "TaskFactory.m_defaultCancellationToken offset mismatch");
static_assert(offsetof(TaskFactory, m_defaultCreationOptions) == 0x20, "TaskFactory.m_defaultCreationOptions offset mismatch");
static_assert(offsetof(TaskFactory, m_defaultContinuationOptions) == 0x24, "TaskFactory.m_defaultContinuationOptions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
