#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x31540E0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3154290)
#define SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_UNSAFEONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x31542A0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x3EC08D0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_VALIDATEEND_OFFSET UNITYSDK_OFFSET(0x1E28D960)
#define SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_HANDLENONSUCCESSANDDEBUGGERNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1E28E1B0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_THROWFORNONSUCCESS_OFFSET UNITYSDK_OFFSET(0x1E28E2C0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_ONCOMPLETEDINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E28D8D0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct TaskAwaiter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1369u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_task = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x31540E0u;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x3154290u;
    static constexpr int kSlot_OnCompleted = 5;
    static constexpr ::std::uintptr_t kRva_UnsafeOnCompleted = 0x31542A0u;
    static constexpr int kSlot_UnsafeOnCompleted = 4;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x3EC08D0u;
    static constexpr ::std::uintptr_t kRva_ValidateEnd = 0x1E28D960u;
    static constexpr ::std::uintptr_t kRva_HandleNonSuccessAndDebuggerNotification = 0x1E28E1B0u;
    static constexpr ::std::uintptr_t kRva_ThrowForNonSuccess = 0x1E28E2C0u;
    static constexpr ::std::uintptr_t kRva_OnCompletedInternal = 0x1E28D8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskAwaiter_TypeDefinitionIndex = 1369u;
#pragma pack(push, 1)
struct TaskAwaiter {
    ::System::Threading::Tasks::Task* m_task; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x31540E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x3154290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UnsafeOnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnsafeOnCompleted { static constexpr ::std::uintptr_t rva = 0x31542A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnsafeOnCompleted"; using Fn = Fn_UnsafeOnCompleted; };
    ::System::Void UnsafeOnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_UNSAFEONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_UNSAFEONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnsafeOnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x3EC08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Void GetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_GETRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateEnd = ::System::Void (*)(::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_ValidateEnd { static constexpr ::std::uintptr_t rva = 0x1E28D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateEnd"; using Fn = Fn_ValidateEnd; };
    static ::System::Void ValidateEnd(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_VALIDATEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_VALIDATEEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HandleNonSuccessAndDebuggerNotification = ::System::Void (*)(::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_HandleNonSuccessAndDebuggerNotification { static constexpr ::std::uintptr_t rva = 0x1E28E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleNonSuccessAndDebuggerNotification"; using Fn = Fn_HandleNonSuccessAndDebuggerNotification; };
    static ::System::Void HandleNonSuccessAndDebuggerNotification(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_HANDLENONSUCCESSANDDEBUGGERNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_HANDLENONSUCCESSANDDEBUGGERNOTIFICATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowForNonSuccess = ::System::Void (*)(::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_ThrowForNonSuccess { static constexpr ::std::uintptr_t rva = 0x1E28E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowForNonSuccess"; using Fn = Fn_ThrowForNonSuccess; };
    static ::System::Void ThrowForNonSuccess(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_THROWFORNONSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_THROWFORNONSUCCESS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnCompletedInternal = ::System::Void (*)(::System::Threading::Tasks::Task*, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnCompletedInternal { static constexpr ::std::uintptr_t rva = 0x1E28D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCompletedInternal"; using Fn = Fn_OnCompletedInternal; };
    static ::System::Void OnCompletedInternal(::System::Threading::Tasks::Task* a1, ::System::Action* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_ONCOMPLETEDINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::Task*, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TASKAWAITER_ONCOMPLETEDINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskAwaiter) == 0x8, "TaskAwaiter size mismatch");
static_assert(offsetof(TaskAwaiter, m_task) == 0x0, "TaskAwaiter.m_task offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
