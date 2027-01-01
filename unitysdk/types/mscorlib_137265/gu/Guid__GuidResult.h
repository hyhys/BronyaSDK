#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid__GuidParseThrowStyle.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid__ParseFailureKind.h"

#define SYSTEM_GUID_GUIDRESULT_INIT_OFFSET UNITYSDK_OFFSET(0x3EBE1A0)
#define SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET UNITYSDK_OFFSET(0x3EBE1B0)
#define SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET_2 UNITYSDK_OFFSET(0x3EBE1C0)
#define SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET_3 UNITYSDK_OFFSET(0x3EBE230)
#define SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET_4 UNITYSDK_OFFSET(0x3EBE2A0)
#define SYSTEM_GUID_GUIDRESULT_GETGUIDPARSEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x3EBE330)

namespace System {
namespace offsets {
struct Guid__GuidResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 271u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parsedGuid = 0x0u;
    static constexpr ::std::size_t kField_throwStyle = 0x10u;
    static constexpr ::std::size_t kField_m_failure = 0x14u;
    static constexpr ::std::size_t kField_m_failureMessageID = 0x18u;
    static constexpr ::std::size_t kField_m_failureMessageFormatArgument = 0x20u;
    static constexpr ::std::size_t kField_m_failureArgumentName = 0x28u;
    static constexpr ::std::size_t kField_m_innerException = 0x30u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3EBE1A0u;
    static constexpr ::std::uintptr_t kRva_SetFailure = 0x3EBE1B0u;
    static constexpr ::std::uintptr_t kRva_SetFailure_2 = 0x3EBE1C0u;
    static constexpr ::std::uintptr_t kRva_SetFailure_3 = 0x3EBE230u;
    static constexpr ::std::uintptr_t kRva_SetFailure_4 = 0x3EBE2A0u;
    static constexpr ::std::uintptr_t kRva_GetGuidParseException = 0x3EBE330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Guid__GuidResult_TypeDefinitionIndex = 271u;
#pragma pack(push, 1)
struct Guid__GuidResult {
    ::System::Guid parsedGuid; // 0x0
    ::System::Guid__GuidParseThrowStyle throwStyle; // 0x10
    ::System::Guid__ParseFailureKind m_failure; // 0x14
    ::System::String* m_failureMessageID; // 0x18
    ::Il2CppObject* m_failureMessageFormatArgument; // 0x20
    ::System::String* m_failureArgumentName; // 0x28
    ::System::Exception* m_innerException; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::System::Guid__GuidParseThrowStyle, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3EBE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Guid__GuidParseThrowStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_GUIDRESULT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid__GuidParseThrowStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_GUIDRESULT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFailure = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetFailure { static constexpr ::std::uintptr_t rva = 0x3EBE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure; };
    ::System::Void SetFailure(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFailure_2 = ::System::Void (*)(void*, ::System::Guid__ParseFailureKind, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFailure_2 { static constexpr ::std::uintptr_t rva = 0x3EBE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure_2; };
    ::System::Void SetFailure_2(::System::Guid__ParseFailureKind a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid__ParseFailureKind, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFailure_3 = ::System::Void (*)(void*, ::System::Guid__ParseFailureKind, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetFailure_3 { static constexpr ::std::uintptr_t rva = 0x3EBE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure_3; };
    ::System::Void SetFailure_3(::System::Guid__ParseFailureKind a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid__ParseFailureKind, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFailure_4 = ::System::Void (*)(void*, ::System::Guid__ParseFailureKind, ::System::String*, ::Il2CppObject*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetFailure_4 { static constexpr ::std::uintptr_t rva = 0x3EBE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure_4; };
    ::System::Void SetFailure_4(::System::Guid__ParseFailureKind a1, ::System::String* a2, ::Il2CppObject* a3, ::System::String* a4, ::System::Exception* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid__ParseFailureKind, ::System::String*, ::Il2CppObject*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetGuidParseException = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuidParseException { static constexpr ::std::uintptr_t rva = 0x3EBE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuidParseException"; using Fn = Fn_GetGuidParseException; };
    ::System::Exception* GetGuidParseException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GUID_GUIDRESULT_GETGUIDPARSEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GUID_GUIDRESULT_GETGUIDPARSEEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Guid__GuidResult) == 0x38, "Guid__GuidResult size mismatch");
static_assert(offsetof(Guid__GuidResult, parsedGuid) == 0x0, "Guid__GuidResult.parsedGuid offset mismatch");
static_assert(offsetof(Guid__GuidResult, throwStyle) == 0x10, "Guid__GuidResult.throwStyle offset mismatch");
static_assert(offsetof(Guid__GuidResult, m_failure) == 0x14, "Guid__GuidResult.m_failure offset mismatch");
static_assert(offsetof(Guid__GuidResult, m_failureMessageID) == 0x18, "Guid__GuidResult.m_failureMessageID offset mismatch");
static_assert(offsetof(Guid__GuidResult, m_failureMessageFormatArgument) == 0x20, "Guid__GuidResult.m_failureMessageFormatArgument offset mismatch");
static_assert(offsetof(Guid__GuidResult, m_failureArgumentName) == 0x28, "Guid__GuidResult.m_failureArgumentName offset mismatch");
static_assert(offsetof(Guid__GuidResult, m_innerException) == 0x30, "Guid__GuidResult.m_innerException offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
