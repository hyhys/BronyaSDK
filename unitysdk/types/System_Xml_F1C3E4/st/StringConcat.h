#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_CLEAR_OFFSET UNITYSDK_OFFSET(0x3EF80A0)
#define SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x3080870)
#define SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0x3EF80B0)
#define SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_CONCATNODELIMITER_OFFSET UNITYSDK_OFFSET(0x3EF80C0)

namespace System::Xml::Xsl::Runtime {
namespace offsets {
struct StringConcat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2242u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_s1 = 0x0u;
    static constexpr ::std::size_t kField_s2 = 0x8u;
    static constexpr ::std::size_t kField_s3 = 0x10u;
    static constexpr ::std::size_t kField_s4 = 0x18u;
    static constexpr ::std::size_t kField_delimiter = 0x20u;
    static constexpr ::std::size_t kField_strList = 0x28u;
    static constexpr ::std::size_t kField_idxStr = 0x30u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3EF80A0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x3080870u;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x3EF80B0u;
    static constexpr ::std::uintptr_t kRva_ConcatNoDelimiter = 0x3EF80C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringConcat_TypeDefinitionIndex = 2242u;
#pragma pack(push, 1)
struct StringConcat {
    ::System::String* s1; // 0x0
    ::System::String* s2; // 0x8
    ::System::String* s3; // 0x10
    ::System::String* s4; // 0x18
    ::System::String* delimiter; // 0x20
    ::Il2CppList<::System::String*>* strList; // 0x28
    ::System::Int32 idxStr; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3EF80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x3080870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResult = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x3EF80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::String* GetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_GETRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_GETRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConcatNoDelimiter = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ConcatNoDelimiter { static constexpr ::std::uintptr_t rva = 0x3EF80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConcatNoDelimiter"; using Fn = Fn_ConcatNoDelimiter; };
    ::System::Void ConcatNoDelimiter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_CONCATNODELIMITER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XSL_RUNTIME_STRINGCONCAT_CONCATNODELIMITER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringConcat) == 0x38, "StringConcat size mismatch");
static_assert(offsetof(StringConcat, s1) == 0x0, "StringConcat.s1 offset mismatch");
static_assert(offsetof(StringConcat, s2) == 0x8, "StringConcat.s2 offset mismatch");
static_assert(offsetof(StringConcat, s3) == 0x10, "StringConcat.s3 offset mismatch");
static_assert(offsetof(StringConcat, s4) == 0x18, "StringConcat.s4 offset mismatch");
static_assert(offsetof(StringConcat, delimiter) == 0x20, "StringConcat.delimiter offset mismatch");
static_assert(offsetof(StringConcat, strList) == 0x28, "StringConcat.strList offset mismatch");
static_assert(offsetof(StringConcat, idxStr) == 0x30, "StringConcat.idxStr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Xsl::Runtime
