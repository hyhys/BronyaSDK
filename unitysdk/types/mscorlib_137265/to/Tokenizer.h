#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/to/Tokenizer__TokenSource.h"

#define SYSTEM_SECURITY_UTIL_TOKENIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BD930)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_BASICINITIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E0BD9C0)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_RECYCLE_OFFSET UNITYSDK_OFFSET(0x1E0BD810)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_CHANGEFORMAT_OFFSET UNITYSDK_OFFSET(0x1E0BC280)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_GETTOKENS_OFFSET UNITYSDK_OFFSET(0x1E0BB3E0)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_GETSTRINGTOKEN_OFFSET UNITYSDK_OFFSET(0x1E0BE450)

namespace System::Security::Util {
namespace offsets {
struct Tokenizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 975u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__inString = 0x10u;
    static constexpr ::std::size_t kField__inChars = 0x18u;
    static constexpr ::std::size_t kField__replaceStrings = 0x20u;
    static constexpr ::std::size_t kField__inBytes = 0x28u;
    static constexpr ::std::size_t kField__maker = 0x30u;
    static constexpr ::std::size_t kField__inNestedString = 0x38u;
    static constexpr ::std::size_t kField__inTokenReader = 0x40u;
    static constexpr ::std::size_t kField__searchStrings = 0x48u;
    static constexpr ::std::size_t kField__inProcessingTag = 0x50u;
    static constexpr ::std::size_t kField__inNestedIndex = 0x54u;
    static constexpr ::std::size_t kField__inSavedCharacter = 0x58u;
    static constexpr ::std::size_t kField__inIndex = 0x5Cu;
    static constexpr ::std::size_t kField__inSize = 0x60u;
    static constexpr ::std::size_t kField__inTokenSource = 0x64u;
    static constexpr ::std::size_t kField_LineNo = 0x68u;
    static constexpr ::std::size_t kField__inNestedSize = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0BD930u;
    static constexpr ::std::uintptr_t kRva_BasicInitialization = 0x1E0BD9C0u;
    static constexpr ::std::uintptr_t kRva_Recycle = 0x1E0BD810u;
    static constexpr ::std::uintptr_t kRva_ChangeFormat = 0x1E0BC280u;
    static constexpr ::std::uintptr_t kRva_GetTokens = 0x1E0BB3E0u;
    static constexpr ::std::uintptr_t kRva_GetStringToken = 0x1E0BE450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Tokenizer_TypeDefinitionIndex = 975u;
#pragma pack(push, 1)
class Tokenizer : public ::Il2CppObject {
public:
    using TokenSource = ::System::Security::Util::Tokenizer__TokenSource;
    using StringMaker = ::System::Security::Util::Tokenizer__StringMaker;
    using ITokenReader = ::System::Security::Util::Tokenizer__ITokenReader;
    using StreamTokenReader = ::System::Security::Util::Tokenizer__StreamTokenReader;
    ::System::String* _inString; // 0x10
    ::Il2CppArray<::System::Char>* _inChars; // 0x18
    ::Il2CppArray<::System::String*>* _replaceStrings; // 0x20
    ::Il2CppArray<::System::Byte>* _inBytes; // 0x28
    ::System::Security::Util::Tokenizer__StringMaker* _maker; // 0x30
    ::System::String* _inNestedString; // 0x38
    ::System::Security::Util::Tokenizer__ITokenReader* _inTokenReader; // 0x40
    ::Il2CppArray<::System::String*>* _searchStrings; // 0x48
    ::System::Int32 _inProcessingTag; // 0x50
    ::System::Int32 _inNestedIndex; // 0x54
    ::System::Int32 _inSavedCharacter; // 0x58
    ::System::Int32 _inIndex; // 0x5C
    ::System::Int32 _inSize; // 0x60
    ::System::Security::Util::Tokenizer__TokenSource _inTokenSource; // 0x64
    ::System::Int32 LineNo; // 0x68
    ::System::Int32 _inNestedSize; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0BD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BasicInitialization = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BasicInitialization { static constexpr ::std::uintptr_t rva = 0x1E0BD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BasicInitialization"; using Fn = Fn_BasicInitialization; };
    ::System::Void BasicInitialization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_BASICINITIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_BASICINITIALIZATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Recycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Recycle { static constexpr ::std::uintptr_t rva = 0x1E0BD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Recycle"; using Fn = Fn_Recycle; };
    ::System::Void Recycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_RECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_RECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeFormat = ::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_ChangeFormat { static constexpr ::std::uintptr_t rva = 0x1E0BC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeFormat"; using Fn = Fn_ChangeFormat; };
    ::System::Void ChangeFormat(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_CHANGEFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_CHANGEFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTokens = ::System::Void (*)(void*, ::System::Security::Util::TokenizerStream*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTokens { static constexpr ::std::uintptr_t rva = 0x1E0BB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTokens"; using Fn = Fn_GetTokens; };
    ::System::Void GetTokens(::System::Security::Util::TokenizerStream* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_GETTOKENS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Util::TokenizerStream*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_GETTOKENS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetStringToken = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStringToken { static constexpr ::std::uintptr_t rva = 0x1E0BE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringToken"; using Fn = Fn_GetStringToken; };
    ::System::String* GetStringToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_GETSTRINGTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_GETSTRINGTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Tokenizer) == 0x70, "Tokenizer size mismatch");
static_assert(offsetof(Tokenizer, _inString) == 0x10, "Tokenizer._inString offset mismatch");
static_assert(offsetof(Tokenizer, _inChars) == 0x18, "Tokenizer._inChars offset mismatch");
static_assert(offsetof(Tokenizer, _replaceStrings) == 0x20, "Tokenizer._replaceStrings offset mismatch");
static_assert(offsetof(Tokenizer, _inBytes) == 0x28, "Tokenizer._inBytes offset mismatch");
static_assert(offsetof(Tokenizer, _maker) == 0x30, "Tokenizer._maker offset mismatch");
static_assert(offsetof(Tokenizer, _inNestedString) == 0x38, "Tokenizer._inNestedString offset mismatch");
static_assert(offsetof(Tokenizer, _inTokenReader) == 0x40, "Tokenizer._inTokenReader offset mismatch");
static_assert(offsetof(Tokenizer, _searchStrings) == 0x48, "Tokenizer._searchStrings offset mismatch");
static_assert(offsetof(Tokenizer, _inProcessingTag) == 0x50, "Tokenizer._inProcessingTag offset mismatch");
static_assert(offsetof(Tokenizer, _inNestedIndex) == 0x54, "Tokenizer._inNestedIndex offset mismatch");
static_assert(offsetof(Tokenizer, _inSavedCharacter) == 0x58, "Tokenizer._inSavedCharacter offset mismatch");
static_assert(offsetof(Tokenizer, _inIndex) == 0x5C, "Tokenizer._inIndex offset mismatch");
static_assert(offsetof(Tokenizer, _inSize) == 0x60, "Tokenizer._inSize offset mismatch");
static_assert(offsetof(Tokenizer, _inTokenSource) == 0x64, "Tokenizer._inTokenSource offset mismatch");
static_assert(offsetof(Tokenizer, LineNo) == 0x68, "Tokenizer.LineNo offset mismatch");
static_assert(offsetof(Tokenizer, _inNestedSize) == 0x6C, "Tokenizer._inNestedSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Util
