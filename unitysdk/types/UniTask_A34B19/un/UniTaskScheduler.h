#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_CCTOR_OFFSET UNITYSDK_OFFSET(0x212FEEF0)
#define CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_ADD_UNOBSERVEDTASKEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212FED10)
#define CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_REMOVE_UNOBSERVEDTASKEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212FEDB0)
#define CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_INVOKEUNOBSERVEDTASKEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212FEE50)
#define CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_PUBLISHUNOBSERVEDTASKEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212F25B0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskScheduler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_UnobservedTaskException = 0xFCE0u;
    static constexpr ::std::uint32_t kStatic_handleExceptionInvoke = 0xFCE8u;
    static constexpr ::std::uint32_t kStatic_DispatchUnityMainThread = 0x5800u;
    static constexpr ::std::uint32_t kStatic_PropagateOperationCanceledException = 0x5801u;
    static constexpr ::std::uint32_t kStatic_UnobservedExceptionWriteLogType = 0x5804u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212FEEF0u;
    static constexpr ::std::uintptr_t kRva_add_UnobservedTaskException = 0x212FED10u;
    static constexpr ::std::uintptr_t kRva_remove_UnobservedTaskException = 0x212FEDB0u;
    static constexpr ::std::uintptr_t kRva_InvokeUnobservedTaskException = 0x212FEE50u;
    static constexpr ::std::uintptr_t kRva_PublishUnobservedTaskException = 0x212F25B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskScheduler_TypeDefinitionIndex = 40033u;
#pragma pack(push, 1)
class UniTaskScheduler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_UnobservedTaskException() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskScheduler_TypeDefinitionIndex, 0xFCE0u));
    }
    [[nodiscard]] static ::System::Threading::SendOrPostCallback** StaticGet_handleExceptionInvoke() noexcept {
        return reinterpret_cast<::System::Threading::SendOrPostCallback**>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskScheduler_TypeDefinitionIndex, 0xFCE8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DispatchUnityMainThread() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskScheduler_TypeDefinitionIndex, 0x5800u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_PropagateOperationCanceledException() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskScheduler_TypeDefinitionIndex, 0x5801u));
    }
    [[nodiscard]] static ::UnityEngine::LogType* StaticGet_UnobservedExceptionWriteLogType() noexcept {
        return reinterpret_cast<::UnityEngine::LogType*>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskScheduler_TypeDefinitionIndex, 0x5804u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212FEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_UnobservedTaskException = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_UnobservedTaskException { static constexpr ::std::uintptr_t rva = 0x212FED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_UnobservedTaskException"; using Fn = Fn_add_UnobservedTaskException; };
    static ::System::Void add_UnobservedTaskException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_ADD_UNOBSERVEDTASKEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_ADD_UNOBSERVEDTASKEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_UnobservedTaskException = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_UnobservedTaskException { static constexpr ::std::uintptr_t rva = 0x212FEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_UnobservedTaskException"; using Fn = Fn_remove_UnobservedTaskException; };
    static ::System::Void remove_UnobservedTaskException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_REMOVE_UNOBSERVEDTASKEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_REMOVE_UNOBSERVEDTASKEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvokeUnobservedTaskException = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InvokeUnobservedTaskException { static constexpr ::std::uintptr_t rva = 0x212FEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeUnobservedTaskException"; using Fn = Fn_InvokeUnobservedTaskException; };
    static ::System::Void InvokeUnobservedTaskException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_INVOKEUNOBSERVEDTASKEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_INVOKEUNOBSERVEDTASKEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PublishUnobservedTaskException = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_PublishUnobservedTaskException { static constexpr ::std::uintptr_t rva = 0x212F25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublishUnobservedTaskException"; using Fn = Fn_PublishUnobservedTaskException; };
    static ::System::Void PublishUnobservedTaskException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_PUBLISHUNOBSERVEDTASKEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSCHEDULER_PUBLISHUNOBSERVEDTASKEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskScheduler) == 0x10, "UniTaskScheduler size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
