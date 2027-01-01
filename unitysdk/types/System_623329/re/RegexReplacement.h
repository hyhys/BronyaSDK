#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2127B7F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENTIMPL_OFFSET UNITYSDK_OFFSET(0x21281F70)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENTIMPLRTL_OFFSET UNITYSDK_OFFSET(0x212822C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_GET_PATTERN_OFFSET UNITYSDK_OFFSET(0x21282670)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENT_OFFSET UNITYSDK_OFFSET(0x212631F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACE_OFFSET UNITYSDK_OFFSET(0x21266D90)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACE_OFFSET_2 UNITYSDK_OFFSET(0x212674C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_SPLIT_OFFSET UNITYSDK_OFFSET(0x21267CC0)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexReplacement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2526u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rep = 0x10u;
    static constexpr ::std::size_t kField__strings = 0x18u;
    static constexpr ::std::size_t kField__rules = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2127B7F0u;
    static constexpr ::std::uintptr_t kRva_ReplacementImpl = 0x21281F70u;
    static constexpr ::std::uintptr_t kRva_ReplacementImplRTL = 0x212822C0u;
    static constexpr ::std::uintptr_t kRva_get_Pattern = 0x21282670u;
    static constexpr ::std::uintptr_t kRva_Replacement = 0x212631F0u;
    static constexpr ::std::uintptr_t kRva_Replace = 0x21266D90u;
    static constexpr ::std::uintptr_t kRva_Replace_2 = 0x212674C0u;
    static constexpr ::std::uintptr_t kRva_Split = 0x21267CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexReplacement_TypeDefinitionIndex = 2526u;
#pragma pack(push, 1)
class RegexReplacement : public ::Il2CppObject {
public:
    ::System::String* _rep; // 0x10
    ::Il2CppList<::System::String*>* _strings; // 0x18
    ::Il2CppList<::System::Int32>* _rules; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Text::RegularExpressions::RegexNode*, ::System::Collections::Hashtable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2127B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Text::RegularExpressions::RegexNode* a2, ::System::Collections::Hashtable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Text::RegularExpressions::RegexNode*, ::System::Collections::Hashtable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReplacementImpl = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*);
    struct Hook_ReplacementImpl { static constexpr ::std::uintptr_t rva = 0x21281F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplacementImpl"; using Fn = Fn_ReplacementImpl; };
    ::System::Void ReplacementImpl(::System::Text::StringBuilder* a1, ::System::Text::RegularExpressions::Match* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENTIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENTIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplacementImplRTL = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*);
    struct Hook_ReplacementImplRTL { static constexpr ::std::uintptr_t rva = 0x212822C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplacementImplRTL"; using Fn = Fn_ReplacementImplRTL; };
    ::System::Void ReplacementImplRTL(::Il2CppList<::System::String*>* a1, ::System::Text::RegularExpressions::Match* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENTIMPLRTL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENTIMPLRTL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Pattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pattern { static constexpr ::std::uintptr_t rva = 0x21282670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pattern"; using Fn = Fn_get_Pattern; };
    ::System::String* get_Pattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_GET_PATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_GET_PATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Replacement = ::System::String* (*)(void*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*);
    struct Hook_Replacement { static constexpr ::std::uintptr_t rva = 0x212631F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replacement"; using Fn = Fn_Replacement; };
    ::System::String* Replacement(::System::Text::RegularExpressions::Match* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Replace = ::System::String* (*)(void*, ::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Replace { static constexpr ::std::uintptr_t rva = 0x21266D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace; };
    ::System::String* Replace(::System::Text::RegularExpressions::Regex* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Replace_2 = ::System::String* (*)(::System::Text::RegularExpressions::MatchEvaluator*, ::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Replace_2 { static constexpr ::std::uintptr_t rva = 0x212674C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace_2; };
    static ::System::String* Replace_2(::System::Text::RegularExpressions::MatchEvaluator* a1, ::System::Text::RegularExpressions::Regex* a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Text::RegularExpressions::MatchEvaluator*, ::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Split = ::Il2CppArray<::System::String*>* (*)(::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Split { static constexpr ::std::uintptr_t rva = 0x21267CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Split"; using Fn = Fn_Split; };
    static ::Il2CppArray<::System::String*>* Split(::System::Text::RegularExpressions::Regex* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_SPLIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_SPLIT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexReplacement) == 0x28, "RegexReplacement size mismatch");
static_assert(offsetof(RegexReplacement, _rep) == 0x10, "RegexReplacement._rep offset mismatch");
static_assert(offsetof(RegexReplacement, _strings) == 0x18, "RegexReplacement._strings offset mismatch");
static_assert(offsetof(RegexReplacement, _rules) == 0x20, "RegexReplacement._rules offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
