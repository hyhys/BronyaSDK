#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/fa/FacetsChecker.h"

#define SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CTOR_OFFSET UNITYSDK_OFFSET(0x21058E30)
#define SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CHECKVALUEFACETS_OFFSET UNITYSDK_OFFSET(0x2106D420)
#define SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CHECKVALUEFACETS_OFFSET_2 UNITYSDK_OFFSET(0x2106D550)
#define SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CHECKVALUEFACETS_OFFSET_3 UNITYSDK_OFFSET(0x2106DBE0)
#define SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_MATCHENUMERATION_OFFSET UNITYSDK_OFFSET(0x2106DBF0)
#define SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_MATCHENUMERATION_OFFSET_2 UNITYSDK_OFFSET(0x2106DA10)

namespace System::Xml::Schema {
namespace offsets {
struct Numeric2FacetsChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2157u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21058E30u;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets = 0x2106D420u;
    static constexpr int kSlot_CheckValueFacets = 5;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_2 = 0x2106D550u;
    static constexpr int kSlot_CheckValueFacets_2 = 11;
    static constexpr ::std::uintptr_t kRva_CheckValueFacets_3 = 0x2106DBE0u;
    static constexpr int kSlot_CheckValueFacets_3 = 12;
    static constexpr ::std::uintptr_t kRva_MatchEnumeration = 0x2106DBF0u;
    static constexpr int kSlot_MatchEnumeration = 17;
    static constexpr ::std::uintptr_t kRva_MatchEnumeration_2 = 0x2106DA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Numeric2FacetsChecker_TypeDefinitionIndex = 2157u;
#pragma pack(push, 1)
class Numeric2FacetsChecker : public ::System::Xml::Schema::FacetsChecker {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21058E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckValueFacets = ::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets { static constexpr ::std::uintptr_t rva = 0x2106D420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets; };
    ::System::Exception* CheckValueFacets(::Il2CppObject* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CHECKVALUEFACETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CHECKVALUEFACETS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets(::Il2CppObject* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CheckValueFacets_2 = ::System::Exception* (*)(void*, ::System::Double, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_2 { static constexpr ::std::uintptr_t rva = 0x2106D550u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_2; };
    ::System::Exception* CheckValueFacets_2(::System::Double a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CHECKVALUEFACETS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Double, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CHECKVALUEFACETS_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_2(::System::Double a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_CheckValueFacets_3 = ::System::Exception* (*)(void*, ::System::Single, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_CheckValueFacets_3 { static constexpr ::std::uintptr_t rva = 0x2106DBE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CheckValueFacets"; using Fn = Fn_CheckValueFacets_3; };
    ::System::Exception* CheckValueFacets_3(::System::Single a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CHECKVALUEFACETS_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Single, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_CHECKVALUEFACETS_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Exception* CallVirtual_CheckValueFacets_3(::System::Single a1, ::System::Xml::Schema::XmlSchemaDatatype* a2) {
        return ::unitysdk::invoke_virtual<::System::Exception*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_MatchEnumeration = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_MatchEnumeration { static constexpr ::std::uintptr_t rva = 0x2106DBF0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "MatchEnumeration"; using Fn = Fn_MatchEnumeration; };
    ::System::Boolean MatchEnumeration(::Il2CppObject* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_MATCHENUMERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_MATCHENUMERATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MatchEnumeration(::Il2CppObject* a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlSchemaDatatype* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_MatchEnumeration_2 = ::System::Boolean (*)(void*, ::System::Double, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlValueConverter*, const ::MethodInfo*);
    struct Hook_MatchEnumeration_2 { static constexpr ::std::uintptr_t rva = 0x2106DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchEnumeration"; using Fn = Fn_MatchEnumeration_2; };
    ::System::Boolean MatchEnumeration_2(::System::Double a1, ::System::Collections::ArrayList* a2, ::System::Xml::Schema::XmlValueConverter* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_MATCHENUMERATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Double, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlValueConverter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NUMERIC2FACETSCHECKER_MATCHENUMERATION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Numeric2FacetsChecker) == 0x10, "Numeric2FacetsChecker size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
