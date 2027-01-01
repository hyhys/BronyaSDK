#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_UTIL_PARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BD730)
#define SYSTEM_SECURITY_UTIL_PARSER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0BD870)
#define SYSTEM_SECURITY_UTIL_PARSER_GETTOPELEMENT_OFFSET UNITYSDK_OFFSET(0x1E0B9AD0)
#define SYSTEM_SECURITY_UTIL_PARSER_GETREQUIREDSIZES_OFFSET UNITYSDK_OFFSET(0x1E0B9B00)
#define SYSTEM_SECURITY_UTIL_PARSER_DETERMINEFORMAT_OFFSET UNITYSDK_OFFSET(0x1E0BB040)
#define SYSTEM_SECURITY_UTIL_PARSER_PARSECONTENTS_OFFSET UNITYSDK_OFFSET(0x1E0BCDE0)

namespace System::Security::Util {
namespace offsets {
struct Parser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 974u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__doc = 0x10u;
    static constexpr ::std::size_t kField__t = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0BD730u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0BD870u;
    static constexpr ::std::uintptr_t kRva_GetTopElement = 0x1E0B9AD0u;
    static constexpr ::std::uintptr_t kRva_GetRequiredSizes = 0x1E0B9B00u;
    static constexpr ::std::uintptr_t kRva_DetermineFormat = 0x1E0BB040u;
    static constexpr ::std::uintptr_t kRva_ParseContents = 0x1E0BCDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Parser_TypeDefinitionIndex = 974u;
#pragma pack(push, 1)
class Parser : public ::Il2CppObject {
public:
    ::System::Security::SecurityDocument* _doc; // 0x10
    ::System::Security::Util::Tokenizer* _t; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Util::Tokenizer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0BD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Util::Tokenizer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_PARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Util::Tokenizer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_PARSER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0BD870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_PARSER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_PARSER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTopElement = ::System::Security::SecurityElement* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTopElement { static constexpr ::std::uintptr_t rva = 0x1E0B9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopElement"; using Fn = Fn_GetTopElement; };
    ::System::Security::SecurityElement* GetTopElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_PARSER_GETTOPELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecurityElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_PARSER_GETTOPELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRequiredSizes = ::System::Void (*)(void*, ::System::Security::Util::TokenizerStream*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetRequiredSizes { static constexpr ::std::uintptr_t rva = 0x1E0B9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredSizes"; using Fn = Fn_GetRequiredSizes; };
    ::System::Void GetRequiredSizes(::System::Security::Util::TokenizerStream* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_PARSER_GETREQUIREDSIZES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Util::TokenizerStream*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_PARSER_GETREQUIREDSIZES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DetermineFormat = ::System::Int32 (*)(void*, ::System::Security::Util::TokenizerStream*, const ::MethodInfo*);
    struct Hook_DetermineFormat { static constexpr ::std::uintptr_t rva = 0x1E0BB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetermineFormat"; using Fn = Fn_DetermineFormat; };
    ::System::Int32 DetermineFormat(::System::Security::Util::TokenizerStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_PARSER_DETERMINEFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Security::Util::TokenizerStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_PARSER_DETERMINEFORMAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseContents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseContents { static constexpr ::std::uintptr_t rva = 0x1E0BCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseContents"; using Fn = Fn_ParseContents; };
    ::System::Void ParseContents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_PARSER_PARSECONTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_PARSER_PARSECONTENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Parser) == 0x20, "Parser size mismatch");
static_assert(offsetof(Parser, _doc) == 0x10, "Parser._doc offset mismatch");
static_assert(offsetof(Parser, _t) == 0x18, "Parser._t offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Util
