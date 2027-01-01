#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/Enum__ParseFailureKind.h"

#define SYSTEM_ENUM_ENUMRESULT_INIT_OFFSET UNITYSDK_OFFSET(0x3EBCBB0)
#define SYSTEM_ENUM_ENUMRESULT_SETFAILURE_OFFSET UNITYSDK_OFFSET(0x3EBCBF0)
#define SYSTEM_ENUM_ENUMRESULT_SETFAILURE_OFFSET_2 UNITYSDK_OFFSET(0x3EBCC00)
#define SYSTEM_ENUM_ENUMRESULT_SETFAILURE_OFFSET_3 UNITYSDK_OFFSET(0x3EBCC30)
#define SYSTEM_ENUM_ENUMRESULT_GETENUMPARSEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x3EBCC70)

namespace System {
namespace offsets {
struct Enum__EnumResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 239u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parsedEnum = 0x0u;
    static constexpr ::std::size_t kField_canThrow = 0x8u;
    static constexpr ::std::size_t kField_m_failure = 0xCu;
    static constexpr ::std::size_t kField_m_failureMessageID = 0x10u;
    static constexpr ::std::size_t kField_m_failureParameter = 0x18u;
    static constexpr ::std::size_t kField_m_failureMessageFormatArgument = 0x20u;
    static constexpr ::std::size_t kField_m_innerException = 0x28u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3EBCBB0u;
    static constexpr ::std::uintptr_t kRva_SetFailure = 0x3EBCBF0u;
    static constexpr ::std::uintptr_t kRva_SetFailure_2 = 0x3EBCC00u;
    static constexpr ::std::uintptr_t kRva_SetFailure_3 = 0x3EBCC30u;
    static constexpr ::std::uintptr_t kRva_GetEnumParseException = 0x3EBCC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Enum__EnumResult_TypeDefinitionIndex = 239u;
#pragma pack(push, 1)
struct Enum__EnumResult {
    ::Il2CppObject* parsedEnum; // 0x0
    ::System::Boolean canThrow; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Enum__ParseFailureKind m_failure; // 0xC
    ::System::String* m_failureMessageID; // 0x10
    ::System::String* m_failureParameter; // 0x18
    ::Il2CppObject* m_failureMessageFormatArgument; // 0x20
    ::System::Exception* m_innerException; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3EBCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENUM_ENUMRESULT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENUM_ENUMRESULT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFailure = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetFailure { static constexpr ::std::uintptr_t rva = 0x3EBCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure; };
    ::System::Void SetFailure(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENUM_ENUMRESULT_SETFAILURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENUM_ENUMRESULT_SETFAILURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFailure_2 = ::System::Void (*)(void*, ::System::Enum__ParseFailureKind, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFailure_2 { static constexpr ::std::uintptr_t rva = 0x3EBCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure_2; };
    ::System::Void SetFailure_2(::System::Enum__ParseFailureKind a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENUM_ENUMRESULT_SETFAILURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Enum__ParseFailureKind, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENUM_ENUMRESULT_SETFAILURE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFailure_3 = ::System::Void (*)(void*, ::System::Enum__ParseFailureKind, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetFailure_3 { static constexpr ::std::uintptr_t rva = 0x3EBCC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure_3; };
    ::System::Void SetFailure_3(::System::Enum__ParseFailureKind a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENUM_ENUMRESULT_SETFAILURE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Enum__ParseFailureKind, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENUM_ENUMRESULT_SETFAILURE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEnumParseException = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumParseException { static constexpr ::std::uintptr_t rva = 0x3EBCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumParseException"; using Fn = Fn_GetEnumParseException; };
    ::System::Exception* GetEnumParseException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ENUM_ENUMRESULT_GETENUMPARSEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ENUM_ENUMRESULT_GETENUMPARSEEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Enum__EnumResult) == 0x30, "Enum__EnumResult size mismatch");
static_assert(offsetof(Enum__EnumResult, parsedEnum) == 0x0, "Enum__EnumResult.parsedEnum offset mismatch");
static_assert(offsetof(Enum__EnumResult, canThrow) == 0x8, "Enum__EnumResult.canThrow offset mismatch");
static_assert(offsetof(Enum__EnumResult, m_failure) == 0xC, "Enum__EnumResult.m_failure offset mismatch");
static_assert(offsetof(Enum__EnumResult, m_failureMessageID) == 0x10, "Enum__EnumResult.m_failureMessageID offset mismatch");
static_assert(offsetof(Enum__EnumResult, m_failureParameter) == 0x18, "Enum__EnumResult.m_failureParameter offset mismatch");
static_assert(offsetof(Enum__EnumResult, m_failureMessageFormatArgument) == 0x20, "Enum__EnumResult.m_failureMessageFormatArgument offset mismatch");
static_assert(offsetof(Enum__EnumResult, m_innerException) == 0x28, "Enum__EnumResult.m_innerException offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
