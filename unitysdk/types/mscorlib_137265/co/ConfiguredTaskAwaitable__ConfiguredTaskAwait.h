#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_CTOR_OFFSET UNITYSDK_OFFSET(0x100360)
#define SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x31540E0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3154120)
#define SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_UNSAFEONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3154140)
#define SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x3EC08D0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct ConfiguredTaskAwaitable__ConfiguredTaskAwaiter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1372u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_task = 0x0u;
    static constexpr ::std::size_t kField_m_continueOnCapturedContext = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x100360u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x31540E0u;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x3154120u;
    static constexpr int kSlot_OnCompleted = 5;
    static constexpr ::std::uintptr_t kRva_UnsafeOnCompleted = 0x3154140u;
    static constexpr int kSlot_UnsafeOnCompleted = 4;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x3EC08D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfiguredTaskAwaitable__ConfiguredTaskAwaiter_TypeDefinitionIndex = 1372u;
#pragma pack(push, 1)
struct ConfiguredTaskAwaitable__ConfiguredTaskAwaiter {
    ::System::Threading::Tasks::Task* m_task; // 0x0
    ::System::Boolean m_continueOnCapturedContext; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x100360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::Tasks::Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x31540E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x3154120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UnsafeOnCompleted = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnsafeOnCompleted { static constexpr ::std::uintptr_t rva = 0x3154140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnsafeOnCompleted"; using Fn = Fn_UnsafeOnCompleted; };
    ::System::Void UnsafeOnCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_UNSAFEONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_UNSAFEONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnsafeOnCompleted(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x3EC08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Void GetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CONFIGUREDTASKAWAITER_GETRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfiguredTaskAwaitable__ConfiguredTaskAwaiter) == 0x10, "ConfiguredTaskAwaitable__ConfiguredTaskAwaiter size mismatch");
static_assert(offsetof(ConfiguredTaskAwaitable__ConfiguredTaskAwaiter, m_task) == 0x0, "ConfiguredTaskAwaitable__ConfiguredTaskAwaiter.m_task offset mismatch");
static_assert(offsetof(ConfiguredTaskAwaitable__ConfiguredTaskAwaiter, m_continueOnCapturedContext) == 0x8, "ConfiguredTaskAwaitable__ConfiguredTaskAwaiter.m_continueOnCapturedContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
