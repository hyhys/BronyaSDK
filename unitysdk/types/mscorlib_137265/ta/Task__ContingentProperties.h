#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E116690)
#define SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_SETCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1E119880)
#define SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_DEREGISTERCANCELLATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E1198A0)

namespace System::Threading::Tasks {
namespace offsets {
struct Task__ContingentProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 900u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField_m_exceptionalChildren = 0x18u;
    static constexpr ::std::size_t kField_m_capturedContext = 0x20u;
    static constexpr ::std::size_t kField_m_cancellationRegistration = 0x28u;
    static constexpr ::std::size_t kField_m_completionEvent = 0x30u;
    static constexpr ::std::size_t kField_m_exceptionsHolder = 0x38u;
    static constexpr ::std::size_t kField_m_internalCancellationRequested = 0x40u;
    static constexpr ::std::size_t kField_m_completionCountdown = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E116690u;
    static constexpr ::std::uintptr_t kRva_SetCompleted = 0x1E119880u;
    static constexpr ::std::uintptr_t kRva_DeregisterCancellationCallback = 0x1E1198A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Task__ContingentProperties_TypeDefinitionIndex = 900u;
#pragma pack(push, 1)
class Task__ContingentProperties : public ::Il2CppObject {
public:
    ::System::Threading::CancellationToken m_cancellationToken; // 0x10
    ::Il2CppList<::System::Threading::Tasks::Task*>* m_exceptionalChildren; // 0x18
    ::System::Threading::ExecutionContext* m_capturedContext; // 0x20
    ::Il2CppObject* m_cancellationRegistration; // 0x28
    ::System::Threading::ManualResetEventSlim* m_completionEvent; // 0x30
    ::System::Threading::Tasks::TaskExceptionHolder* m_exceptionsHolder; // 0x38
    ::System::Int32 m_internalCancellationRequested; // 0x40
    ::System::Int32 m_completionCountdown; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E116690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCompleted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCompleted { static constexpr ::std::uintptr_t rva = 0x1E119880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted"; using Fn = Fn_SetCompleted; };
    ::System::Void SetCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_SETCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_SETCOMPLETED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeregisterCancellationCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeregisterCancellationCallback { static constexpr ::std::uintptr_t rva = 0x1E1198A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeregisterCancellationCallback"; using Fn = Fn_DeregisterCancellationCallback; };
    ::System::Void DeregisterCancellationCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_DEREGISTERCANCELLATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CONTINGENTPROPERTIES_DEREGISTERCANCELLATIONCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Task__ContingentProperties) == 0x48, "Task__ContingentProperties size mismatch");
static_assert(offsetof(Task__ContingentProperties, m_cancellationToken) == 0x10, "Task__ContingentProperties.m_cancellationToken offset mismatch");
static_assert(offsetof(Task__ContingentProperties, m_exceptionalChildren) == 0x18, "Task__ContingentProperties.m_exceptionalChildren offset mismatch");
static_assert(offsetof(Task__ContingentProperties, m_capturedContext) == 0x20, "Task__ContingentProperties.m_capturedContext offset mismatch");
static_assert(offsetof(Task__ContingentProperties, m_cancellationRegistration) == 0x28, "Task__ContingentProperties.m_cancellationRegistration offset mismatch");
static_assert(offsetof(Task__ContingentProperties, m_completionEvent) == 0x30, "Task__ContingentProperties.m_completionEvent offset mismatch");
static_assert(offsetof(Task__ContingentProperties, m_exceptionsHolder) == 0x38, "Task__ContingentProperties.m_exceptionsHolder offset mismatch");
static_assert(offsetof(Task__ContingentProperties, m_internalCancellationRequested) == 0x40, "Task__ContingentProperties.m_internalCancellationRequested offset mismatch");
static_assert(offsetof(Task__ContingentProperties, m_completionCountdown) == 0x44, "Task__ContingentProperties.m_completionCountdown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
