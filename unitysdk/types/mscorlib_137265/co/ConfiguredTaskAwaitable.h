#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ConfiguredTaskAwaitable__ConfiguredTaskAwait.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x3154270)
#define SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_GETAWAITER_OFFSET UNITYSDK_OFFSET(0xEF1E0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct ConfiguredTaskAwaitable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1371u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_configuredTaskAwaiter = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3154270u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0xEF1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfiguredTaskAwaitable_TypeDefinitionIndex = 1371u;
#pragma pack(push, 1)
struct ConfiguredTaskAwaitable {
    using ConfiguredTaskAwaiter = ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable__ConfiguredTaskAwaiter;
    ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable__ConfiguredTaskAwaiter m_configuredTaskAwaiter; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3154270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::Tasks::Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAwaiter = ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable__ConfiguredTaskAwaiter (*)(void*, const ::MethodInfo*);
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter; };
    ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable__ConfiguredTaskAwaiter GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::CompilerServices::ConfiguredTaskAwaitable__ConfiguredTaskAwaiter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDTASKAWAITABLE_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfiguredTaskAwaitable) == 0x10, "ConfiguredTaskAwaitable size mismatch");
static_assert(offsetof(ConfiguredTaskAwaitable, m_configuredTaskAwaiter) == 0x0, "ConfiguredTaskAwaitable.m_configuredTaskAwaiter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
