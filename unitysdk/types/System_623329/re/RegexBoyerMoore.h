#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_CTOR_OFFSET UNITYSDK_OFFSET(0x21268B90)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_MATCHPATTERN_OFFSET UNITYSDK_OFFSET(0x212693F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_ISMATCH_OFFSET UNITYSDK_OFFSET(0x21269680)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_SCAN_OFFSET UNITYSDK_OFFSET(0x212696F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21269A90)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexBoyerMoore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2502u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__pattern = 0x10u;
    static constexpr ::std::size_t kField__negativeUnicode = 0x18u;
    static constexpr ::std::size_t kField__positive = 0x20u;
    static constexpr ::std::size_t kField__culture = 0x28u;
    static constexpr ::std::size_t kField__negativeASCII = 0x30u;
    static constexpr ::std::size_t kField__rightToLeft = 0x38u;
    static constexpr ::std::size_t kField__caseInsensitive = 0x39u;
    static constexpr ::std::size_t kField__lowASCII = 0x3Cu;
    static constexpr ::std::size_t kField__highASCII = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21268B90u;
    static constexpr ::std::uintptr_t kRva_MatchPattern = 0x212693F0u;
    static constexpr ::std::uintptr_t kRva_IsMatch = 0x21269680u;
    static constexpr ::std::uintptr_t kRva_Scan = 0x212696F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21269A90u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexBoyerMoore_TypeDefinitionIndex = 2502u;
#pragma pack(push, 1)
class RegexBoyerMoore : public ::Il2CppObject {
public:
    ::System::String* _pattern; // 0x10
    ::Il2CppArray<::Il2CppArray<::System::Int32>*>* _negativeUnicode; // 0x18
    ::Il2CppArray<::System::Int32>* _positive; // 0x20
    ::System::Globalization::CultureInfo* _culture; // 0x28
    ::Il2CppArray<::System::Int32>* _negativeASCII; // 0x30
    ::System::Boolean _rightToLeft; // 0x38
    ::System::Boolean _caseInsensitive; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Int32 _lowASCII; // 0x3C
    ::System::Int32 _highASCII; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21268B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Globalization::CultureInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MatchPattern = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MatchPattern { static constexpr ::std::uintptr_t rva = 0x212693F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchPattern"; using Fn = Fn_MatchPattern; };
    ::System::Boolean MatchPattern(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_MATCHPATTERN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_MATCHPATTERN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsMatch = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsMatch { static constexpr ::std::uintptr_t rva = 0x21269680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatch"; using Fn = Fn_IsMatch; };
    ::System::Boolean IsMatch(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_ISMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_ISMATCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Scan = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Scan { static constexpr ::std::uintptr_t rva = 0x212696F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scan"; using Fn = Fn_Scan; };
    ::System::Int32 Scan(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_SCAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_SCAN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21269A90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexBoyerMoore) == 0x48, "RegexBoyerMoore size mismatch");
static_assert(offsetof(RegexBoyerMoore, _pattern) == 0x10, "RegexBoyerMoore._pattern offset mismatch");
static_assert(offsetof(RegexBoyerMoore, _negativeUnicode) == 0x18, "RegexBoyerMoore._negativeUnicode offset mismatch");
static_assert(offsetof(RegexBoyerMoore, _positive) == 0x20, "RegexBoyerMoore._positive offset mismatch");
static_assert(offsetof(RegexBoyerMoore, _culture) == 0x28, "RegexBoyerMoore._culture offset mismatch");
static_assert(offsetof(RegexBoyerMoore, _negativeASCII) == 0x30, "RegexBoyerMoore._negativeASCII offset mismatch");
static_assert(offsetof(RegexBoyerMoore, _rightToLeft) == 0x38, "RegexBoyerMoore._rightToLeft offset mismatch");
static_assert(offsetof(RegexBoyerMoore, _caseInsensitive) == 0x39, "RegexBoyerMoore._caseInsensitive offset mismatch");
static_assert(offsetof(RegexBoyerMoore, _lowASCII) == 0x3C, "RegexBoyerMoore._lowASCII offset mismatch");
static_assert(offsetof(RegexBoyerMoore, _highASCII) == 0x40, "RegexBoyerMoore._highASCII offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
