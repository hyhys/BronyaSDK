#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/fa/FacetsChecker.h"

#define SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CTOR_OFFSET UNITYSDK_OFFSET(0x210758B0)
#define SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_GET_LANGUAGEPATTERN_OFFSET UNITYSDK_OFFSET(0x21074950)
#define SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKVALUEFACETS_OFFSET UNITYSDK_OFFSET(0x21074A10)
#define SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKVALUEFACETS_OFFSET_2 UNITYSDK_OFFSET(0x21074F30)
#define SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKVALUEFACETS_OFFSET_3 UNITYSDK_OFFSET(0x21074BD0)
#define SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_MATCHENUMERATION_OFFSET UNITYSDK_OFFSET(0x21075770)
#define SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_MATCHENUMERATION_OFFSET_2 UNITYSDK_OFFSET(0x21075310)
#define SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKBUILTINFACETS_OFFSET UNITYSDK_OFFSET(0x21074F40)

namespace System::Xml::Schema {
namespace offsets {
struct StringFacetsChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2160u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_languagePattern = 0x30130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210758B0u;
    static constexpr ::std::uintptr_t kRva_get_LanguagePattern = 0x21074950u;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets = 0x21074A10u;
    static constexpr int kSlot_CheckValueFacets = 5;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_2 = 0x21074F30u;
    static constexpr int kSlot_CheckValueFacets_2 = 13;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_3 = 0x21074BD0u;
    static constexpr ::std::uintptr_t kRva_MatchEnumeration = 0x21075770u;
    static constexpr int kSlot_MatchEnumeration = 17;
    static constexpr ::std::uintptr_t kRva_MatchEnumeration_2 = 0x21075310u;
    static constexpr ::std::uintptr_t kRva_CheckBuiltInFacets = 0x21074F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringFacetsChecker_TypeDefinitionIndex = 2160u;
#pragma pack(push, 1)
class StringFacetsChecker : public ::System::Xml::Schema::FacetsChecker {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_languagePattern() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(StringFacetsChecker_TypeDefinitionIndex, 0x30130u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210758B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LanguagePattern = ::System::Text::RegularExpressions::Regex* (*)(const ::MethodInfo*);
    struct Hook_get_LanguagePattern { static constexpr ::std::uintptr_t rva = 0x21074950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LanguagePattern"; using Fn = Fn_get_LanguagePattern; };
    static ::System::Text::RegularExpressions::Regex* get_LanguagePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_GET_LANGUAGEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::Regex* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_GET_LANGUAGEPATTERN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckValueFacets = ::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets { static constexpr ::std::uintptr_t rva = 0x21074A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets; };
    ::System::Exception* CheckValueFacets(::Il2CppObject* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKVALUEFACETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKVALUEFACETS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets(::Il2CppObject* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CheckValueFacets_2 = ::System::Exception* (*)(void*, ::System::String*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_2 { static constexpr ::std::uintptr_t rva = 0x21074F30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_2; };
    ::System::Exception* CheckValueFacets_2(::System::String* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKVALUEFACETS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::String*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKVALUEFACETS_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_2(::System::String* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_CheckValueFacets_3 = ::System::Exception* (*)(void*, ::System::String*, ::System::Xml::Schema::XmlSchemaDatatype*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckValueFacets_3 { static constexpr ::std::uintptr_t rva = 0x21074BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_3; };
    ::System::Exception* CheckValueFacets_3(::System::String* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKVALUEFACETS_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::String*, ::System::Xml::Schema::XmlSchemaDatatype*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKVALUEFACETS_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MatchEnumeration = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_MatchEnumeration { static constexpr ::std::uintptr_t rva = 0x21075770u; static constexpr int slot = 17; static constexpr ::std::string_view name = "MatchEnumeration"; using Fn = Fn_MatchEnumeration; };
    ::System::Boolean MatchEnumeration(::Il2CppObject* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_MATCHENUMERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_MATCHENUMERATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MatchEnumeration(::Il2CppObject* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_MatchEnumeration_2 = ::System::Boolean (*)(void*, ::System::String*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_MatchEnumeration_2 { static constexpr ::std::uintptr_t rva = 0x21075310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchEnumeration"; using Fn = Fn_MatchEnumeration_2; };
    ::System::Boolean MatchEnumeration_2(::System::String* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_MATCHENUMERATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_MATCHENUMERATION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckBuiltInFacets = ::System::Exception* (*)(void*, ::System::String*, ::System::Xml::Schema::XmlTypeCode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckBuiltInFacets { static constexpr ::std::uintptr_t rva = 0x21074F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBuiltInFacets"; using Fn = Fn_CheckBuiltInFacets; };
    ::System::Exception* CheckBuiltInFacets(::System::String* a1, ::System::Xml::Schema::XmlTypeCode a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKBUILTINFACETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::String*, ::System::Xml::Schema::XmlTypeCode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_STRINGFACETSCHECKER_CHECKBUILTINFACETS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringFacetsChecker) == 0x10, "StringFacetsChecker size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
