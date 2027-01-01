#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ve/Version__ParseFailureKind.h"

#define SYSTEM_VERSION_VERSIONRESULT_INIT_OFFSET UNITYSDK_OFFSET(0x3EB7060)
#define SYSTEM_VERSION_VERSIONRESULT_SETFAILURE_OFFSET UNITYSDK_OFFSET(0x3EB7070)
#define SYSTEM_VERSION_VERSIONRESULT_SETFAILURE_OFFSET_2 UNITYSDK_OFFSET(0x3EB70F0)
#define SYSTEM_VERSION_VERSIONRESULT_GETVERSIONPARSEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x3EB7160)

namespace System {
namespace offsets {
struct Version__VersionResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 366u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_parsedVersion = 0x0u;
    static constexpr ::std::size_t kField_m_failure = 0x8u;
    static constexpr ::std::size_t kField_m_exceptionArgument = 0x10u;
    static constexpr ::std::size_t kField_m_argumentName = 0x18u;
    static constexpr ::std::size_t kField_m_canThrow = 0x20u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3EB7060u;
    static constexpr ::std::uintptr_t kRva_SetFailure = 0x3EB7070u;
    static constexpr ::std::uintptr_t kRva_SetFailure_2 = 0x3EB70F0u;
    static constexpr ::std::uintptr_t kRva_GetVersionParseException = 0x3EB7160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Version__VersionResult_TypeDefinitionIndex = 366u;
#pragma pack(push, 1)
struct Version__VersionResult {
    ::System::Version* m_parsedVersion; // 0x0
    ::System::Version__ParseFailureKind m_failure; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::String* m_exceptionArgument; // 0x10
    ::System::String* m_argumentName; // 0x18
    ::System::Boolean m_canThrow; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3EB7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VERSION_VERSIONRESULT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VERSION_VERSIONRESULT_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFailure = ::System::Void (*)(void*, ::System::Version__ParseFailureKind, const ::MethodInfo*);
    struct Hook_SetFailure { static constexpr ::std::uintptr_t rva = 0x3EB7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure; };
    ::System::Void SetFailure(::System::Version__ParseFailureKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VERSION_VERSIONRESULT_SETFAILURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Version__ParseFailureKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VERSION_VERSIONRESULT_SETFAILURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFailure_2 = ::System::Void (*)(void*, ::System::Version__ParseFailureKind, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFailure_2 { static constexpr ::std::uintptr_t rva = 0x3EB70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure_2; };
    ::System::Void SetFailure_2(::System::Version__ParseFailureKind a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VERSION_VERSIONRESULT_SETFAILURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Version__ParseFailureKind, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VERSION_VERSIONRESULT_SETFAILURE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVersionParseException = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVersionParseException { static constexpr ::std::uintptr_t rva = 0x3EB7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVersionParseException"; using Fn = Fn_GetVersionParseException; };
    ::System::Exception* GetVersionParseException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_VERSION_VERSIONRESULT_GETVERSIONPARSEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_VERSION_VERSIONRESULT_GETVERSIONPARSEEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Version__VersionResult) == 0x28, "Version__VersionResult size mismatch");
static_assert(offsetof(Version__VersionResult, m_parsedVersion) == 0x0, "Version__VersionResult.m_parsedVersion offset mismatch");
static_assert(offsetof(Version__VersionResult, m_failure) == 0x8, "Version__VersionResult.m_failure offset mismatch");
static_assert(offsetof(Version__VersionResult, m_exceptionArgument) == 0x10, "Version__VersionResult.m_exceptionArgument offset mismatch");
static_assert(offsetof(Version__VersionResult, m_argumentName) == 0x18, "Version__VersionResult.m_argumentName offset mismatch");
static_assert(offsetof(Version__VersionResult, m_canThrow) == 0x20, "Version__VersionResult.m_canThrow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
