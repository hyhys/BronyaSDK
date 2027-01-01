#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CCTOR_OFFSET UNITYSDK_OFFSET(0x21269AA0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CTOR_OFFSET UNITYSDK_OFFSET(0x2126EDF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2126EEF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_GET_CANMERGE_OFFSET UNITYSDK_OFFSET(0x2126EF10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SET_NEGATE_OFFSET UNITYSDK_OFFSET(0x2126EF30)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCHAR_OFFSET UNITYSDK_OFFSET(0x2126EF40)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCHARCLASS_OFFSET UNITYSDK_OFFSET(0x2126F050)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDSET_OFFSET UNITYSDK_OFFSET(0x2126F2D0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDSUBTRACTION_OFFSET UNITYSDK_OFFSET(0x2126F5C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDRANGE_OFFSET UNITYSDK_OFFSET(0x2126EF50)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCATEGORYFROMNAME_OFFSET UNITYSDK_OFFSET(0x2126F5D0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCATEGORY_OFFSET UNITYSDK_OFFSET(0x2126FB30)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDLOWERCASE_OFFSET UNITYSDK_OFFSET(0x2126FB50)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDLOWERCASERANGE_OFFSET UNITYSDK_OFFSET(0x2126FC10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDWORD_OFFSET UNITYSDK_OFFSET(0x2126FDE0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDSPACE_OFFSET UNITYSDK_OFFSET(0x2126FE60)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDDIGIT_OFFSET UNITYSDK_OFFSET(0x2126FEE0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLETONCHAR_OFFSET UNITYSDK_OFFSET(0x2126FF60)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISMERGEABLE_OFFSET UNITYSDK_OFFSET(0x2126FFB0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x21270150)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISSINGLETON_OFFSET UNITYSDK_OFFSET(0x212701C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISSINGLETONINVERSE_OFFSET UNITYSDK_OFFSET(0x212702C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISSUBTRACTION_OFFSET UNITYSDK_OFFSET(0x212700C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISNEGATED_OFFSET UNITYSDK_OFFSET(0x21270070)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISECMAWORDCHAR_OFFSET UNITYSDK_OFFSET(0x212703C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISWORDCHAR_OFFSET UNITYSDK_OFFSET(0x212703E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCLASS_OFFSET UNITYSDK_OFFSET(0x212703D0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCLASSRECURSIVE_OFFSET UNITYSDK_OFFSET(0x21270420)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCLASSINTERNAL_OFFSET UNITYSDK_OFFSET(0x21270610)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCATEGORY_OFFSET UNITYSDK_OFFSET(0x21270710)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCATEGORYGROUP_OFFSET UNITYSDK_OFFSET(0x212708C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_NEGATECATEGORY_OFFSET UNITYSDK_OFFSET(0x2126EB30)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_PARSE_OFFSET UNITYSDK_OFFSET(0x21270A10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_PARSERECURSIVE_OFFSET UNITYSDK_OFFSET(0x21270A20)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_RANGECOUNT_OFFSET UNITYSDK_OFFSET(0x2126F260)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_TOSTRINGCLASS_OFFSET UNITYSDK_OFFSET(0x21270D70)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_GETRANGEAT_OFFSET UNITYSDK_OFFSET(0x2126F280)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CANONICALIZE_OFFSET UNITYSDK_OFFSET(0x21271480)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SETFROMPROPERTY_OFFSET UNITYSDK_OFFSET(0x2126F850)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexCharClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2506u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__subtractor = 0x10u;
    static constexpr ::std::size_t kField__categories = 0x18u;
    static constexpr ::std::size_t kField__rangelist = 0x20u;
    static constexpr ::std::size_t kField__negate = 0x28u;
    static constexpr ::std::size_t kField__canonical = 0x29u;
    static constexpr ::std::uint32_t kStatic_Word = 0x49710u;
    static constexpr ::std::uint32_t kStatic_Space = 0x49718u;
    static constexpr ::std::uint32_t kStatic_WordClass = 0x49720u;
    static constexpr ::std::uint32_t kStatic_DigitClass = 0x49728u;
    static constexpr ::std::uint32_t kStatic_NotWord = 0x49730u;
    static constexpr ::std::uint32_t kStatic_InternalRegexIgnoreCase = 0x49738u;
    static constexpr ::std::uint32_t kStatic__definedCategories = 0x49740u;
    static constexpr ::std::uint32_t kStatic_NotSpaceClass = 0x49748u;
    static constexpr ::std::uint32_t kStatic__lcTable = 0x49750u;
    static constexpr ::std::uint32_t kStatic__propTable = 0x49758u;
    static constexpr ::std::uint32_t kStatic_SpaceClass = 0x49760u;
    static constexpr ::std::uint32_t kStatic_NotDigitClass = 0x49768u;
    static constexpr ::std::uint32_t kStatic_NotWordClass = 0x49770u;
    static constexpr ::std::uint32_t kStatic_NotSpace = 0x49778u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21269AA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2126EDF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2126EEF0u;
    static constexpr ::std::uintptr_t kRva_get_CanMerge = 0x2126EF10u;
    static constexpr ::std::uintptr_t kRva_set_Negate = 0x2126EF30u;
    static constexpr ::std::uintptr_t kRva_AddChar = 0x2126EF40u;
    static constexpr ::std::uintptr_t kRva_AddCharClass = 0x2126F050u;
    static constexpr ::std::uintptr_t kRva_AddSet = 0x2126F2D0u;
    static constexpr ::std::uintptr_t kRva_AddSubtraction = 0x2126F5C0u;
    static constexpr ::std::uintptr_t kRva_AddRange = 0x2126EF50u;
    static constexpr ::std::uintptr_t kRva_AddCategoryFromName = 0x2126F5D0u;
    static constexpr ::std::uintptr_t kRva_AddCategory = 0x2126FB30u;
    static constexpr ::std::uintptr_t kRva_AddLowercase = 0x2126FB50u;
    static constexpr ::std::uintptr_t kRva_AddLowercaseRange = 0x2126FC10u;
    static constexpr ::std::uintptr_t kRva_AddWord = 0x2126FDE0u;
    static constexpr ::std::uintptr_t kRva_AddSpace = 0x2126FE60u;
    static constexpr ::std::uintptr_t kRva_AddDigit = 0x2126FEE0u;
    static constexpr ::std::uintptr_t kRva_SingletonChar = 0x2126FF60u;
    static constexpr ::std::uintptr_t kRva_IsMergeable = 0x2126FFB0u;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0x21270150u;
    static constexpr ::std::uintptr_t kRva_IsSingleton = 0x212701C0u;
    static constexpr ::std::uintptr_t kRva_IsSingletonInverse = 0x212702C0u;
    static constexpr ::std::uintptr_t kRva_IsSubtraction = 0x212700C0u;
    static constexpr ::std::uintptr_t kRva_IsNegated = 0x21270070u;
    static constexpr ::std::uintptr_t kRva_IsECMAWordChar = 0x212703C0u;
    static constexpr ::std::uintptr_t kRva_IsWordChar = 0x212703E0u;
    static constexpr ::std::uintptr_t kRva_CharInClass = 0x212703D0u;
    static constexpr ::std::uintptr_t kRva_CharInClassRecursive = 0x21270420u;
    static constexpr ::std::uintptr_t kRva_CharInClassInternal = 0x21270610u;
    static constexpr ::std::uintptr_t kRva_CharInCategory = 0x21270710u;
    static constexpr ::std::uintptr_t kRva_CharInCategoryGroup = 0x212708C0u;
    static constexpr ::std::uintptr_t kRva_NegateCategory = 0x2126EB30u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x21270A10u;
    static constexpr ::std::uintptr_t kRva_ParseRecursive = 0x21270A20u;
    static constexpr ::std::uintptr_t kRva_RangeCount = 0x2126F260u;
    static constexpr ::std::uintptr_t kRva_ToStringClass = 0x21270D70u;
    static constexpr ::std::uintptr_t kRva_GetRangeAt = 0x2126F280u;
    static constexpr ::std::uintptr_t kRva_Canonicalize = 0x21271480u;
    static constexpr ::std::uintptr_t kRva_SetFromProperty = 0x2126F850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexCharClass_TypeDefinitionIndex = 2506u;
#pragma pack(push, 1)
class RegexCharClass : public ::Il2CppObject {
public:
    using LowerCaseMapping = ::System::Text::RegularExpressions::RegexCharClass__LowerCaseMapping;
    using SingleRangeComparer = ::System::Text::RegularExpressions::RegexCharClass__SingleRangeComparer;
    using SingleRange = ::System::Text::RegularExpressions::RegexCharClass__SingleRange;
    ::System::Text::RegularExpressions::RegexCharClass* _subtractor; // 0x10
    ::System::Text::StringBuilder* _categories; // 0x18
    ::Il2CppList<::System::Text::RegularExpressions::RegexCharClass__SingleRange*>* _rangelist; // 0x20
    ::System::Boolean _negate; // 0x28
    ::System::Boolean _canonical; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_Word() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49710u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Space() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49718u));
    }
    [[nodiscard]] static ::System::String** StaticGet_WordClass() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49720u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DigitClass() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49728u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NotWord() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49730u));
    }
    [[nodiscard]] static ::System::String** StaticGet_InternalRegexIgnoreCase() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49738u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet__definedCategories() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49740u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NotSpaceClass() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49748u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Text::RegularExpressions::RegexCharClass__LowerCaseMapping>** StaticGet__lcTable() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Text::RegularExpressions::RegexCharClass__LowerCaseMapping>**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49750u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet__propTable() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49758u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SpaceClass() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49760u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NotDigitClass() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49768u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NotWordClass() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49770u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NotSpace() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RegexCharClass_TypeDefinitionIndex, 0x49778u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21269AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2126EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppList<::System::Text::RegularExpressions::RegexCharClass__SingleRange*>*, ::System::Text::StringBuilder*, ::System::Text::RegularExpressions::RegexCharClass*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2126EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, ::Il2CppList<::System::Text::RegularExpressions::RegexCharClass__SingleRange*>* a2, ::System::Text::StringBuilder* a3, ::System::Text::RegularExpressions::RegexCharClass* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppList<::System::Text::RegularExpressions::RegexCharClass__SingleRange*>*, ::System::Text::StringBuilder*, ::System::Text::RegularExpressions::RegexCharClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_CanMerge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanMerge { static constexpr ::std::uintptr_t rva = 0x2126EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanMerge"; using Fn = Fn_get_CanMerge; };
    ::System::Boolean get_CanMerge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_GET_CANMERGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_GET_CANMERGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Negate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Negate { static constexpr ::std::uintptr_t rva = 0x2126EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Negate"; using Fn = Fn_set_Negate; };
    ::System::Void set_Negate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SET_NEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SET_NEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddChar = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_AddChar { static constexpr ::std::uintptr_t rva = 0x2126EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChar"; using Fn = Fn_AddChar; };
    ::System::Void AddChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCHAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCharClass = ::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexCharClass*, const ::MethodInfo*);
    struct Hook_AddCharClass { static constexpr ::std::uintptr_t rva = 0x2126F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCharClass"; using Fn = Fn_AddCharClass; };
    ::System::Void AddCharClass(::System::Text::RegularExpressions::RegexCharClass* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCHARCLASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexCharClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCHARCLASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSet = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddSet { static constexpr ::std::uintptr_t rva = 0x2126F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSet"; using Fn = Fn_AddSet; };
    ::System::Void AddSet(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSubtraction = ::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexCharClass*, const ::MethodInfo*);
    struct Hook_AddSubtraction { static constexpr ::std::uintptr_t rva = 0x2126F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubtraction"; using Fn = Fn_AddSubtraction; };
    ::System::Void AddSubtraction(::System::Text::RegularExpressions::RegexCharClass* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDSUBTRACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexCharClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDSUBTRACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRange = ::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_AddRange { static constexpr ::std::uintptr_t rva = 0x2126EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRange"; using Fn = Fn_AddRange; };
    ::System::Void AddRange(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDRANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddCategoryFromName = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_AddCategoryFromName { static constexpr ::std::uintptr_t rva = 0x2126F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCategoryFromName"; using Fn = Fn_AddCategoryFromName; };
    ::System::Void AddCategoryFromName(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCATEGORYFROMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCATEGORYFROMNAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddCategory = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddCategory { static constexpr ::std::uintptr_t rva = 0x2126FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCategory"; using Fn = Fn_AddCategory; };
    ::System::Void AddCategory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDCATEGORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLowercase = ::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_AddLowercase { static constexpr ::std::uintptr_t rva = 0x2126FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLowercase"; using Fn = Fn_AddLowercase; };
    ::System::Void AddLowercase(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDLOWERCASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDLOWERCASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLowercaseRange = ::System::Void (*)(void*, ::System::Char, ::System::Char, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_AddLowercaseRange { static constexpr ::std::uintptr_t rva = 0x2126FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLowercaseRange"; using Fn = Fn_AddLowercaseRange; };
    ::System::Void AddLowercaseRange(::System::Char a1, ::System::Char a2, ::System::Globalization::CultureInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDLOWERCASERANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDLOWERCASERANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddWord = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddWord { static constexpr ::std::uintptr_t rva = 0x2126FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddWord"; using Fn = Fn_AddWord; };
    ::System::Void AddWord(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDWORD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddSpace = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddSpace { static constexpr ::std::uintptr_t rva = 0x2126FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSpace"; using Fn = Fn_AddSpace; };
    ::System::Void AddSpace(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDSPACE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddDigit = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_AddDigit { static constexpr ::std::uintptr_t rva = 0x2126FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDigit"; using Fn = Fn_AddDigit; };
    ::System::Void AddDigit(::System::Boolean a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDDIGIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ADDDIGIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SingletonChar = ::System::Char (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SingletonChar { static constexpr ::std::uintptr_t rva = 0x2126FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SingletonChar"; using Fn = Fn_SingletonChar; };
    static ::System::Char SingletonChar(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLETONCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLETONCHAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMergeable = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsMergeable { static constexpr ::std::uintptr_t rva = 0x2126FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMergeable"; using Fn = Fn_IsMergeable; };
    static ::System::Boolean IsMergeable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISMERGEABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISMERGEABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0x21270150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    static ::System::Boolean IsEmpty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISEMPTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSingleton = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsSingleton { static constexpr ::std::uintptr_t rva = 0x212701C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSingleton"; using Fn = Fn_IsSingleton; };
    static ::System::Boolean IsSingleton(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISSINGLETON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISSINGLETON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSingletonInverse = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsSingletonInverse { static constexpr ::std::uintptr_t rva = 0x212702C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSingletonInverse"; using Fn = Fn_IsSingletonInverse; };
    static ::System::Boolean IsSingletonInverse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISSINGLETONINVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISSINGLETONINVERSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSubtraction = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsSubtraction { static constexpr ::std::uintptr_t rva = 0x212700C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSubtraction"; using Fn = Fn_IsSubtraction; };
    static ::System::Boolean IsSubtraction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISSUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISSUBTRACTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNegated = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsNegated { static constexpr ::std::uintptr_t rva = 0x21270070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNegated"; using Fn = Fn_IsNegated; };
    static ::System::Boolean IsNegated(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISNEGATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISNEGATED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsECMAWordChar = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsECMAWordChar { static constexpr ::std::uintptr_t rva = 0x212703C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsECMAWordChar"; using Fn = Fn_IsECMAWordChar; };
    static ::System::Boolean IsECMAWordChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISECMAWORDCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISECMAWORDCHAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWordChar = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsWordChar { static constexpr ::std::uintptr_t rva = 0x212703E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWordChar"; using Fn = Fn_IsWordChar; };
    static ::System::Boolean IsWordChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISWORDCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_ISWORDCHAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CharInClass = ::System::Boolean (*)(::System::Char, ::System::String*, const ::MethodInfo*);
    struct Hook_CharInClass { static constexpr ::std::uintptr_t rva = 0x212703D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharInClass"; using Fn = Fn_CharInClass; };
    static ::System::Boolean CharInClass(::System::Char a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCLASS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CharInClassRecursive = ::System::Boolean (*)(::System::Char, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CharInClassRecursive { static constexpr ::std::uintptr_t rva = 0x21270420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharInClassRecursive"; using Fn = Fn_CharInClassRecursive; };
    static ::System::Boolean CharInClassRecursive(::System::Char a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCLASSRECURSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCLASSRECURSIVE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CharInClassInternal = ::System::Boolean (*)(::System::Char, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CharInClassInternal { static constexpr ::std::uintptr_t rva = 0x21270610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharInClassInternal"; using Fn = Fn_CharInClassInternal; };
    static ::System::Boolean CharInClassInternal(::System::Char a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCLASSINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCLASSINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CharInCategory = ::System::Boolean (*)(::System::Char, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CharInCategory { static constexpr ::std::uintptr_t rva = 0x21270710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharInCategory"; using Fn = Fn_CharInCategory; };
    static ::System::Boolean CharInCategory(::System::Char a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCATEGORY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CharInCategoryGroup = ::System::Boolean (*)(::System::Char, ::System::Globalization::UnicodeCategory, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CharInCategoryGroup { static constexpr ::std::uintptr_t rva = 0x212708C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharInCategoryGroup"; using Fn = Fn_CharInCategoryGroup; };
    static ::System::Boolean CharInCategoryGroup(::System::Char a1, ::System::Globalization::UnicodeCategory a2, ::System::String* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCATEGORYGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::Globalization::UnicodeCategory, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CHARINCATEGORYGROUP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NegateCategory = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NegateCategory { static constexpr ::std::uintptr_t rva = 0x2126EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NegateCategory"; using Fn = Fn_NegateCategory; };
    static ::System::String* NegateCategory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_NEGATECATEGORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_NEGATECATEGORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Parse = ::System::Text::RegularExpressions::RegexCharClass* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x21270A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::Text::RegularExpressions::RegexCharClass* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexCharClass* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseRecursive = ::System::Text::RegularExpressions::RegexCharClass* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseRecursive { static constexpr ::std::uintptr_t rva = 0x21270A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseRecursive"; using Fn = Fn_ParseRecursive; };
    static ::System::Text::RegularExpressions::RegexCharClass* ParseRecursive(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_PARSERECURSIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexCharClass* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_PARSERECURSIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RangeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_RangeCount { static constexpr ::std::uintptr_t rva = 0x2126F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RangeCount"; using Fn = Fn_RangeCount; };
    ::System::Int32 RangeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_RANGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_RANGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToStringClass = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToStringClass { static constexpr ::std::uintptr_t rva = 0x21270D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringClass"; using Fn = Fn_ToStringClass; };
    ::System::String* ToStringClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_TOSTRINGCLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_TOSTRINGCLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRangeAt = ::System::Text::RegularExpressions::RegexCharClass__SingleRange* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRangeAt { static constexpr ::std::uintptr_t rva = 0x2126F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRangeAt"; using Fn = Fn_GetRangeAt; };
    ::System::Text::RegularExpressions::RegexCharClass__SingleRange* GetRangeAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_GETRANGEAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexCharClass__SingleRange* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_GETRANGEAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Canonicalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Canonicalize { static constexpr ::std::uintptr_t rva = 0x21271480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Canonicalize"; using Fn = Fn_Canonicalize; };
    ::System::Void Canonicalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CANONICALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_CANONICALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFromProperty = ::System::String* (*)(::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFromProperty { static constexpr ::std::uintptr_t rva = 0x2126F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFromProperty"; using Fn = Fn_SetFromProperty; };
    static ::System::String* SetFromProperty(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SETFROMPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SETFROMPROPERTY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexCharClass) == 0x30, "RegexCharClass size mismatch");
static_assert(offsetof(RegexCharClass, _subtractor) == 0x10, "RegexCharClass._subtractor offset mismatch");
static_assert(offsetof(RegexCharClass, _categories) == 0x18, "RegexCharClass._categories offset mismatch");
static_assert(offsetof(RegexCharClass, _rangelist) == 0x20, "RegexCharClass._rangelist offset mismatch");
static_assert(offsetof(RegexCharClass, _negate) == 0x28, "RegexCharClass._negate offset mismatch");
static_assert(offsetof(RegexCharClass, _canonical) == 0x29, "RegexCharClass._canonical offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
