#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCODE_CTOR_OFFSET UNITYSDK_OFFSET(0x212716B0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCODE_OPCODEBACKTRACKS_OFFSET UNITYSDK_OFFSET(0x21271770)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2510u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__caps = 0x10u;
    static constexpr ::std::size_t kField__strings = 0x18u;
    static constexpr ::std::size_t kField__fcPrefix = 0x20u;
    static constexpr ::std::size_t kField__bmPrefix = 0x28u;
    static constexpr ::std::size_t kField__codes = 0x30u;
    static constexpr ::std::size_t kField__capsize = 0x38u;
    static constexpr ::std::size_t kField__trackcount = 0x3Cu;
    static constexpr ::std::size_t kField__rightToLeft = 0x40u;
    static constexpr ::std::size_t kField__anchors = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212716B0u;
    static constexpr ::std::uintptr_t kRva_OpcodeBacktracks = 0x21271770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexCode_TypeDefinitionIndex = 2510u;
#pragma pack(push, 1)
class RegexCode : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* _caps; // 0x10
    ::Il2CppArray<::System::String*>* _strings; // 0x18
    ::System::Text::RegularExpressions::RegexPrefix* _fcPrefix; // 0x20
    ::System::Text::RegularExpressions::RegexBoyerMoore* _bmPrefix; // 0x28
    ::Il2CppArray<::System::Int32>* _codes; // 0x30
    ::System::Int32 _capsize; // 0x38
    ::System::Int32 _trackcount; // 0x3C
    ::System::Boolean _rightToLeft; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 _anchors; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppList<::System::String*>*, ::System::Int32, ::System::Collections::Hashtable*, ::System::Int32, ::System::Text::RegularExpressions::RegexBoyerMoore*, ::System::Text::RegularExpressions::RegexPrefix*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212716B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Int32>* a1, ::Il2CppList<::System::String*>* a2, ::System::Int32 a3, ::System::Collections::Hashtable* a4, ::System::Int32 a5, ::System::Text::RegularExpressions::RegexBoyerMoore* a6, ::System::Text::RegularExpressions::RegexPrefix* a7, ::System::Int32 a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppList<::System::String*>*, ::System::Int32, ::System::Collections::Hashtable*, ::System::Int32, ::System::Text::RegularExpressions::RegexBoyerMoore*, ::System::Text::RegularExpressions::RegexPrefix*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCODE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_OpcodeBacktracks = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OpcodeBacktracks { static constexpr ::std::uintptr_t rva = 0x21271770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpcodeBacktracks"; using Fn = Fn_OpcodeBacktracks; };
    static ::System::Boolean OpcodeBacktracks(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCODE_OPCODEBACKTRACKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCODE_OPCODEBACKTRACKS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexCode) == 0x48, "RegexCode size mismatch");
static_assert(offsetof(RegexCode, _caps) == 0x10, "RegexCode._caps offset mismatch");
static_assert(offsetof(RegexCode, _strings) == 0x18, "RegexCode._strings offset mismatch");
static_assert(offsetof(RegexCode, _fcPrefix) == 0x20, "RegexCode._fcPrefix offset mismatch");
static_assert(offsetof(RegexCode, _bmPrefix) == 0x28, "RegexCode._bmPrefix offset mismatch");
static_assert(offsetof(RegexCode, _codes) == 0x30, "RegexCode._codes offset mismatch");
static_assert(offsetof(RegexCode, _capsize) == 0x38, "RegexCode._capsize offset mismatch");
static_assert(offsetof(RegexCode, _trackcount) == 0x3C, "RegexCode._trackcount offset mismatch");
static_assert(offsetof(RegexCode, _rightToLeft) == 0x40, "RegexCode._rightToLeft offset mismatch");
static_assert(offsetof(RegexCode, _anchors) == 0x44, "RegexCode._anchors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
