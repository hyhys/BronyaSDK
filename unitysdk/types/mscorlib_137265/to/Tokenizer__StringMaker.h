#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BE700)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_HASHSTRING_OFFSET UNITYSDK_OFFSET(0x1E0BE580)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_HASHCHARARRAY_OFFSET UNITYSDK_OFFSET(0x1E0BE630)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_COMPARESTRINGANDCHARS_OFFSET UNITYSDK_OFFSET(0x1E0BE750)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_MAKESTRING_OFFSET UNITYSDK_OFFSET(0x1E0B54E0)

namespace System::Security::Util {
namespace offsets {
struct Tokenizer__StringMaker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 977u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__outChars = 0x10u;
    static constexpr ::std::size_t kField__outStringBuilder = 0x18u;
    static constexpr ::std::size_t kField_aStrings = 0x20u;
    static constexpr ::std::size_t kField__outIndex = 0x28u;
    static constexpr ::std::size_t kField_cStringsUsed = 0x2Cu;
    static constexpr ::std::size_t kField_cStringsMax = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0BE700u;
    static constexpr ::std::uintptr_t kRva_HashString = 0x1E0BE580u;
    static constexpr ::std::uintptr_t kRva_HashCharArray = 0x1E0BE630u;
    static constexpr ::std::uintptr_t kRva_CompareStringAndChars = 0x1E0BE750u;
    static constexpr ::std::uintptr_t kRva_MakeString = 0x1E0B54E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Tokenizer__StringMaker_TypeDefinitionIndex = 977u;
#pragma pack(push, 1)
class Tokenizer__StringMaker : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Char>* _outChars; // 0x10
    ::System::Text::StringBuilder* _outStringBuilder; // 0x18
    ::Il2CppArray<::System::String*>* aStrings; // 0x20
    ::System::Int32 _outIndex; // 0x28
    ::System::UInt32 cStringsUsed; // 0x2C
    ::System::UInt32 cStringsMax; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0BE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HashString = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HashString { static constexpr ::std::uintptr_t rva = 0x1E0BE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashString"; using Fn = Fn_HashString; };
    static ::System::UInt32 HashString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_HASHSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_HASHSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HashCharArray = ::System::UInt32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashCharArray { static constexpr ::std::uintptr_t rva = 0x1E0BE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashCharArray"; using Fn = Fn_HashCharArray; };
    static ::System::UInt32 HashCharArray(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_HASHCHARARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_HASHCHARARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareStringAndChars = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CompareStringAndChars { static constexpr ::std::uintptr_t rva = 0x1E0BE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareStringAndChars"; using Fn = Fn_CompareStringAndChars; };
    ::System::Boolean CompareStringAndChars(::System::String* a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_COMPARESTRINGANDCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_COMPARESTRINGANDCHARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MakeString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MakeString { static constexpr ::std::uintptr_t rva = 0x1E0B54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeString"; using Fn = Fn_MakeString; };
    ::System::String* MakeString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_MAKESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_STRINGMAKER_MAKESTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Tokenizer__StringMaker) == 0x38, "Tokenizer__StringMaker size mismatch");
static_assert(offsetof(Tokenizer__StringMaker, _outChars) == 0x10, "Tokenizer__StringMaker._outChars offset mismatch");
static_assert(offsetof(Tokenizer__StringMaker, _outStringBuilder) == 0x18, "Tokenizer__StringMaker._outStringBuilder offset mismatch");
static_assert(offsetof(Tokenizer__StringMaker, aStrings) == 0x20, "Tokenizer__StringMaker.aStrings offset mismatch");
static_assert(offsetof(Tokenizer__StringMaker, _outIndex) == 0x28, "Tokenizer__StringMaker._outIndex offset mismatch");
static_assert(offsetof(Tokenizer__StringMaker, cStringsUsed) == 0x2C, "Tokenizer__StringMaker.cStringsUsed offset mismatch");
static_assert(offsetof(Tokenizer__StringMaker, cStringsMax) == 0x30, "Tokenizer__StringMaker.cStringsMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Util
