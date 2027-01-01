#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E118A00)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E122760)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_SHOULDFAILFASTONUNOBSERVEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E121090)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_ENSUREADUNLOADCALLBACKREGISTERED_OFFSET UNITYSDK_OFFSET(0x1E120EA0)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_APPDOMAINUNLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E1210A0)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E121100)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_GET_CONTAINSFAULTLIST_OFFSET UNITYSDK_OFFSET(0x1E117FC0)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_ADD_OFFSET UNITYSDK_OFFSET(0x1E118A60)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_SETCANCELLATIONEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E121AA0)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_ADDFAULTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E121BA0)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_MARKASUNHANDLED_OFFSET UNITYSDK_OFFSET(0x1E1226A0)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_MARKASHANDLED_OFFSET UNITYSDK_OFFSET(0x1E118700)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_CREATEEXCEPTIONOBJECT_OFFSET UNITYSDK_OFFSET(0x1E118B40)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_GETEXCEPTIONDISPATCHINFOS_OFFSET UNITYSDK_OFFSET(0x1E118F10)
#define SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_GETCANCELLATIONEXCEPTIONDISPATCHINFO_OFFSET UNITYSDK_OFFSET(0x1E122750)

namespace System::Threading::Tasks {
namespace offsets {
struct TaskExceptionHolder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 927u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_task = 0x10u;
    static constexpr ::std::size_t kField_m_cancellationException = 0x18u;
    static constexpr ::std::size_t kField_m_faultExceptions = 0x20u;
    static constexpr ::std::size_t kField_m_isHandled = 0x28u;
    static constexpr ::std::uint32_t kStatic_s_adUnloadEventHandler = 0x2A520u;
    static constexpr ::std::uint32_t kStatic_s_domainUnloadStarted = 0x8C20u;
    static constexpr ::std::uint32_t kStatic_s_failFastOnUnobservedException = 0x8C21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E118A00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E122760u;
    static constexpr ::std::uintptr_t kRva_ShouldFailFastOnUnobservedException = 0x1E121090u;
    static constexpr ::std::uintptr_t kRva_EnsureADUnloadCallbackRegistered = 0x1E120EA0u;
    static constexpr ::std::uintptr_t kRva_AppDomainUnloadCallback = 0x1E1210A0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E121100u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_get_ContainsFaultList = 0x1E117FC0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E118A60u;
    static constexpr ::std::uintptr_t kRva_SetCancellationException = 0x1E121AA0u;
    static constexpr ::std::uintptr_t kRva_AddFaultException = 0x1E121BA0u;
    static constexpr ::std::uintptr_t kRva_MarkAsUnhandled = 0x1E1226A0u;
    static constexpr ::std::uintptr_t kRva_MarkAsHandled = 0x1E118700u;
    static constexpr ::std::uintptr_t kRva_CreateExceptionObject = 0x1E118B40u;
    static constexpr ::std::uintptr_t kRva_GetExceptionDispatchInfos = 0x1E118F10u;
    static constexpr ::std::uintptr_t kRva_GetCancellationExceptionDispatchInfo = 0x1E122750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskExceptionHolder_TypeDefinitionIndex = 927u;
#pragma pack(push, 1)
class TaskExceptionHolder : public ::Il2CppObject {
public:
    ::System::Threading::Tasks::Task* m_task; // 0x10
    ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* m_cancellationException; // 0x18
    ::Il2CppList<::System::Runtime::ExceptionServices::ExceptionDispatchInfo*>* m_faultExceptions; // 0x20
    ::System::Boolean m_isHandled; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::EventHandler** StaticGet_s_adUnloadEventHandler() noexcept {
        return reinterpret_cast<::System::EventHandler**>(::Il2CppClass::GetStaticFieldFromIndex(TaskExceptionHolder_TypeDefinitionIndex, 0x2A520u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_domainUnloadStarted() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TaskExceptionHolder_TypeDefinitionIndex, 0x8C20u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_failFastOnUnobservedException() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TaskExceptionHolder_TypeDefinitionIndex, 0x8C21u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E118A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E122760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShouldFailFastOnUnobservedException = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ShouldFailFastOnUnobservedException { static constexpr ::std::uintptr_t rva = 0x1E121090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldFailFastOnUnobservedException"; using Fn = Fn_ShouldFailFastOnUnobservedException; };
    static ::System::Boolean ShouldFailFastOnUnobservedException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_SHOULDFAILFASTONUNOBSERVEDEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_SHOULDFAILFASTONUNOBSERVEDEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnsureADUnloadCallbackRegistered = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnsureADUnloadCallbackRegistered { static constexpr ::std::uintptr_t rva = 0x1E120EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureADUnloadCallbackRegistered"; using Fn = Fn_EnsureADUnloadCallbackRegistered; };
    static ::System::Void EnsureADUnloadCallbackRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_ENSUREADUNLOADCALLBACKREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_ENSUREADUNLOADCALLBACKREGISTERED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AppDomainUnloadCallback = ::System::Void (*)(::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_AppDomainUnloadCallback { static constexpr ::std::uintptr_t rva = 0x1E1210A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppDomainUnloadCallback"; using Fn = Fn_AppDomainUnloadCallback; };
    static ::System::Void AppDomainUnloadCallback(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_APPDOMAINUNLOADCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_APPDOMAINUNLOADCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E121100u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_get_ContainsFaultList = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainsFaultList { static constexpr ::std::uintptr_t rva = 0x1E117FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainsFaultList"; using Fn = Fn_get_ContainsFaultList; };
    ::System::Boolean get_ContainsFaultList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_GET_CONTAINSFAULTLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_GET_CONTAINSFAULTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E118A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCancellationException = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetCancellationException { static constexpr ::std::uintptr_t rva = 0x1E121AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCancellationException"; using Fn = Fn_SetCancellationException; };
    ::System::Void SetCancellationException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_SETCANCELLATIONEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_SETCANCELLATIONEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFaultException = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddFaultException { static constexpr ::std::uintptr_t rva = 0x1E121BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFaultException"; using Fn = Fn_AddFaultException; };
    ::System::Void AddFaultException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_ADDFAULTEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_ADDFAULTEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkAsUnhandled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAsUnhandled { static constexpr ::std::uintptr_t rva = 0x1E1226A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAsUnhandled"; using Fn = Fn_MarkAsUnhandled; };
    ::System::Void MarkAsUnhandled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_MARKASUNHANDLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_MARKASUNHANDLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAsHandled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MarkAsHandled { static constexpr ::std::uintptr_t rva = 0x1E118700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAsHandled"; using Fn = Fn_MarkAsHandled; };
    ::System::Void MarkAsHandled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_MARKASHANDLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_MARKASHANDLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateExceptionObject = ::System::AggregateException* (*)(void*, ::System::Boolean, ::System::Exception*, const ::MethodInfo*);
    struct Hook_CreateExceptionObject { static constexpr ::std::uintptr_t rva = 0x1E118B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateExceptionObject"; using Fn = Fn_CreateExceptionObject; };
    ::System::AggregateException* CreateExceptionObject(::System::Boolean a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_CREATEEXCEPTIONOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AggregateException* (*)(void*, ::System::Boolean, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_CREATEEXCEPTIONOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetExceptionDispatchInfos = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExceptionDispatchInfos { static constexpr ::std::uintptr_t rva = 0x1E118F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExceptionDispatchInfos"; using Fn = Fn_GetExceptionDispatchInfos; };
    ::Il2CppObject* GetExceptionDispatchInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_GETEXCEPTIONDISPATCHINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_GETEXCEPTIONDISPATCHINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCancellationExceptionDispatchInfo = ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCancellationExceptionDispatchInfo { static constexpr ::std::uintptr_t rva = 0x1E122750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCancellationExceptionDispatchInfo"; using Fn = Fn_GetCancellationExceptionDispatchInfo; };
    ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* GetCancellationExceptionDispatchInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_GETCANCELLATIONEXCEPTIONDISPATCHINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKEXCEPTIONHOLDER_GETCANCELLATIONEXCEPTIONDISPATCHINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskExceptionHolder) == 0x30, "TaskExceptionHolder size mismatch");
static_assert(offsetof(TaskExceptionHolder, m_task) == 0x10, "TaskExceptionHolder.m_task offset mismatch");
static_assert(offsetof(TaskExceptionHolder, m_cancellationException) == 0x18, "TaskExceptionHolder.m_cancellationException offset mismatch");
static_assert(offsetof(TaskExceptionHolder, m_faultExceptions) == 0x20, "TaskExceptionHolder.m_faultExceptions offset mismatch");
static_assert(offsetof(TaskExceptionHolder, m_isHandled) == 0x28, "TaskExceptionHolder.m_isHandled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
