#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaDatatype.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaDatatypeVariety.h"

#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CCTOR_OFFSET UNITYSDK_OFFSET(0x21053C50)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CTOR_OFFSET UNITYSDK_OFFSET(0x2105D870)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_ANYSIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x2105C960)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_UNTYPEDATOMICTYPE_OFFSET UNITYSDK_OFFSET(0x2105C9C0)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_FROMXMLTOKENIZEDTYPE_OFFSET UNITYSDK_OFFSET(0x2105CA20)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_FROMTYPENAME_OFFSET UNITYSDK_OFFSET(0x2105CAB0)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_STARTBUILTINTYPE_OFFSET UNITYSDK_OFFSET(0x2105CB90)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_FINISHBUILTINTYPE_OFFSET UNITYSDK_OFFSET(0x2105CC90)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CREATEBUILTINTYPES_OFFSET UNITYSDK_OFFSET(0x2105B980)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GETSIMPLETYPEFROMTYPECODE_OFFSET UNITYSDK_OFFSET(0x2105D120)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_DERIVEBYLIST_OFFSET UNITYSDK_OFFSET(0x21059AC0)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_ISEQUAL_OFFSET UNITYSDK_OFFSET(0x2105D370)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CREATEVALUECONVERTER_OFFSET UNITYSDK_OFFSET(0x2105D400)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_FACETSCHECKER_OFFSET UNITYSDK_OFFSET(0x2105D410)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_VALUECONVERTER_OFFSET UNITYSDK_OFFSET(0x2105D470)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_TOKENIZEDTYPE_OFFSET UNITYSDK_OFFSET(0x2105D500)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x2105D510)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_VARIETY_OFFSET UNITYSDK_OFFSET(0x2105D540)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x2105D550)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_RESTRICTION_OFFSET UNITYSDK_OFFSET(0x2105D560)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_BUILTINWHITESPACEFACET_OFFSET UNITYSDK_OFFSET(0x2105D570)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_PARSEVALUE_OFFSET UNITYSDK_OFFSET(0x2105D580)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x2105D770)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_COMPARE_OFFSET UNITYSDK_OFFSET(0x2105D810)

namespace System::Xml::Schema {
namespace offsets {
struct DatatypeImplementation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2089u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_valueConverter = 0x10u;
    static constexpr ::std::size_t kField_parentSchemaType = 0x18u;
    static constexpr ::std::size_t kField_baseType = 0x20u;
    static constexpr ::std::size_t kField_restriction = 0x28u;
    static constexpr ::std::size_t kField_variety = 0x30u;
    static constexpr ::std::uint32_t kStatic_c_string = 0x2E170u;
    static constexpr ::std::uint32_t kStatic_c_fixed = 0x2E178u;
    static constexpr ::std::uint32_t kStatic_c_tokenizedTypes = 0x2E180u;
    static constexpr ::std::uint32_t kStatic_c_nonPositiveInteger = 0x2E188u;
    static constexpr ::std::uint32_t kStatic_c_IDREFS = 0x2E190u;
    static constexpr ::std::uint32_t kStatic_builtinTypes = 0x2E198u;
    static constexpr ::std::uint32_t kStatic_c_anyURI = 0x2E1A0u;
    static constexpr ::std::uint32_t kStatic_binaryFacetsChecker = 0x2E1A8u;
    static constexpr ::std::uint32_t kStatic_QnAnySimpleType = 0x2E1B0u;
    static constexpr ::std::uint32_t kStatic_c_doubleXdr = 0x2E1B8u;
    static constexpr ::std::uint32_t kStatic_c_untypedAtomicType = 0x2E1C0u;
    static constexpr ::std::uint32_t kStatic_c_QNameXdr = 0x2E1C8u;
    static constexpr ::std::uint32_t kStatic_c_date = 0x2E1D0u;
    static constexpr ::std::uint32_t kStatic_c_int = 0x2E1D8u;
    static constexpr ::std::uint32_t kStatic_anySimpleType = 0x2E1E0u;
    static constexpr ::std::uint32_t kStatic_c_long = 0x2E1E8u;
    static constexpr ::std::uint32_t kStatic_c_month = 0x2E1F0u;
    static constexpr ::std::uint32_t kStatic_c_boolean = 0x2E1F8u;
    static constexpr ::std::uint32_t kStatic_qnameFacetsChecker = 0x2E200u;
    static constexpr ::std::uint32_t kStatic_c_dayTimeDuration = 0x2E208u;
    static constexpr ::std::uint32_t kStatic_c_tokenizedTypesXsd = 0x2E210u;
    static constexpr ::std::uint32_t kStatic_c_duration = 0x2E218u;
    static constexpr ::std::uint32_t kStatic_c_unsignedByte = 0x2E220u;
    static constexpr ::std::uint32_t kStatic_c_char = 0x2E228u;
    static constexpr ::std::uint32_t kStatic_untypedAtomicType = 0x2E230u;
    static constexpr ::std::uint32_t kStatic_c_language = 0x2E238u;
    static constexpr ::std::uint32_t kStatic_c_year = 0x2E240u;
    static constexpr ::std::uint32_t kStatic_c_floatXdr = 0x2E248u;
    static constexpr ::std::uint32_t kStatic_c_day = 0x2E250u;
    static constexpr ::std::uint32_t kStatic_c_Name = 0x2E258u;
    static constexpr ::std::uint32_t kStatic_c_decimal = 0x2E260u;
    static constexpr ::std::uint32_t kStatic_c_timeNoTz = 0x2E268u;
    static constexpr ::std::uint32_t kStatic_c_unsignedShort = 0x2E270u;
    static constexpr ::std::uint32_t kStatic_c_NMTOKEN = 0x2E278u;
    static constexpr ::std::uint32_t kStatic_numeric2FacetsChecker = 0x2E280u;
    static constexpr ::std::uint32_t kStatic_c_tokenV1Compat = 0x2E288u;
    static constexpr ::std::uint32_t kStatic_c_base64Binary = 0x2E290u;
    static constexpr ::std::uint32_t kStatic_c_ENTITIES = 0x2E298u;
    static constexpr ::std::uint32_t kStatic_c_unsignedLong = 0x2E2A0u;
    static constexpr ::std::uint32_t kStatic_c_XdrTypes = 0x2E2A8u;
    static constexpr ::std::uint32_t kStatic_c_float = 0x2E2B0u;
    static constexpr ::std::uint32_t kStatic_c_anySimpleType = 0x2E2B8u;
    static constexpr ::std::uint32_t kStatic_c_token = 0x2E2C0u;
    static constexpr ::std::uint32_t kStatic_c_ENUMERATION = 0x2E2C8u;
    static constexpr ::std::uint32_t kStatic_c_NCName = 0x2E2D0u;
    static constexpr ::std::uint32_t kStatic_unionFacetsChecker = 0x2E2D8u;
    static constexpr ::std::uint32_t kStatic_c_NMTOKENS = 0x2E2E0u;
    static constexpr ::std::uint32_t kStatic_c_yearMonth = 0x2E2E8u;
    static constexpr ::std::uint32_t kStatic_c_monthDay = 0x2E2F0u;
    static constexpr ::std::uint32_t kStatic_stringFacetsChecker = 0x2E2F8u;
    static constexpr ::std::uint32_t kStatic_c_NOTATION = 0x2E300u;
    static constexpr ::std::uint32_t kStatic_c_ID = 0x2E308u;
    static constexpr ::std::uint32_t kStatic_c_ENTITY = 0x2E310u;
    static constexpr ::std::uint32_t kStatic_c_dateTimeTz = 0x2E318u;
    static constexpr ::std::uint32_t kStatic_c_XsdTypes = 0x2E320u;
    static constexpr ::std::uint32_t kStatic_c_timeTz = 0x2E328u;
    static constexpr ::std::uint32_t kStatic_c_short = 0x2E330u;
    static constexpr ::std::uint32_t kStatic_yearMonthDurationType = 0x2E338u;
    static constexpr ::std::uint32_t kStatic_c_positiveInteger = 0x2E340u;
    static constexpr ::std::uint32_t kStatic_c_hexBinary = 0x2E348u;
    static constexpr ::std::uint32_t kStatic_c_anyAtomicType = 0x2E350u;
    static constexpr ::std::uint32_t kStatic_c_time = 0x2E358u;
    static constexpr ::std::uint32_t kStatic_c_negativeInteger = 0x2E360u;
    static constexpr ::std::uint32_t kStatic_c_uuid = 0x2E368u;
    static constexpr ::std::uint32_t kStatic_c_normalizedString = 0x2E370u;
    static constexpr ::std::uint32_t kStatic_durationFacetsChecker = 0x2E378u;
    static constexpr ::std::uint32_t kStatic_c_double = 0x2E380u;
    static constexpr ::std::uint32_t kStatic_c_normalizedStringV1Compat = 0x2E388u;
    static constexpr ::std::uint32_t kStatic_enumToTypeCode = 0x2E390u;
    static constexpr ::std::uint32_t kStatic_c_IDREF = 0x2E398u;
    static constexpr ::std::uint32_t kStatic_c_dateTimeNoTz = 0x2E3A0u;
    static constexpr ::std::uint32_t kStatic_c_nonNegativeInteger = 0x2E3A8u;
    static constexpr ::std::uint32_t kStatic_c_QName = 0x2E3B0u;
    static constexpr ::std::uint32_t kStatic_QnAnyType = 0x2E3B8u;
    static constexpr ::std::uint32_t kStatic_c_unsignedInt = 0x2E3C0u;
    static constexpr ::std::uint32_t kStatic_listFacetsChecker = 0x2E3C8u;
    static constexpr ::std::uint32_t kStatic_c_yearMonthDuration = 0x2E3D0u;
    static constexpr ::std::uint32_t kStatic_anyAtomicType = 0x2E3D8u;
    static constexpr ::std::uint32_t kStatic_dateTimeFacetsChecker = 0x2E3E0u;
    static constexpr ::std::uint32_t kStatic_c_dateTime = 0x2E3E8u;
    static constexpr ::std::uint32_t kStatic_dayTimeDurationType = 0x2E3F0u;
    static constexpr ::std::uint32_t kStatic_c_byte = 0x2E3F8u;
    static constexpr ::std::uint32_t kStatic_c_integer = 0x2E400u;
    static constexpr ::std::uint32_t kStatic_miscFacetsChecker = 0x2E408u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21053C50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2105D870u;
    static constexpr ::std::uintptr_t kRva_get_AnySimpleType = 0x2105C960u;
    static constexpr ::std::uintptr_t kRva_get_UntypedAtomicType = 0x2105C9C0u;
    static constexpr ::std::uintptr_t kRva_FromXmlTokenizedType = 0x2105CA20u;
    static constexpr ::std::uintptr_t kRva_FromTypeName = 0x2105CAB0u;
    static constexpr ::std::uintptr_t kRva_StartBuiltinType = 0x2105CB90u;
    static constexpr ::std::uintptr_t kRva_FinishBuiltinType = 0x2105CC90u;
    static constexpr ::std::uintptr_t kRva_CreateBuiltinTypes = 0x2105B980u;
    static constexpr ::std::uintptr_t kRva_GetSimpleTypeFromTypeCode = 0x2105D120u;
    static constexpr ::std::uintptr_t kRva_DeriveByList = 0x21059AC0u;
    static constexpr ::std::uintptr_t kRva_IsEqual = 0x2105D370u;
    static constexpr int kSlot_IsEqual = 15;
    static constexpr ::std::uintptr_t kRva_CreateValueConverter = 0x2105D400u;
    static constexpr int kSlot_CreateValueConverter = 16;
    static constexpr ::std::uintptr_t kRva_get_FacetsChecker = 0x2105D410u;
    static constexpr int kSlot_get_FacetsChecker = 13;
    static constexpr ::std::uintptr_t kRva_get_ValueConverter = 0x2105D470u;
    static constexpr int kSlot_get_ValueConverter = 9;
    static constexpr ::std::uintptr_t kRva_get_TokenizedType = 0x2105D500u;
    static constexpr int kSlot_get_TokenizedType = 5;
    static constexpr ::std::uintptr_t kRva_get_ValueType = 0x2105D510u;
    static constexpr int kSlot_get_ValueType = 4;
    static constexpr ::std::uintptr_t kRva_get_Variety = 0x2105D540u;
    static constexpr int kSlot_get_Variety = 7;
    static constexpr ::std::uintptr_t kRva_get_TypeCode = 0x2105D550u;
    static constexpr int kSlot_get_TypeCode = 8;
    static constexpr ::std::uintptr_t kRva_get_Restriction = 0x2105D560u;
    static constexpr int kSlot_get_Restriction = 10;
    static constexpr ::std::uintptr_t kRva_get_BuiltInWhitespaceFacet = 0x2105D570u;
    static constexpr int kSlot_get_BuiltInWhitespaceFacet = 14;
    static constexpr ::std::uintptr_t kRva_ParseValue = 0x2105D580u;
    static constexpr int kSlot_ParseValue = 6;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0x2105D770u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x2105D810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DatatypeImplementation_TypeDefinitionIndex = 2089u;
#pragma pack(push, 1)
class DatatypeImplementation : public ::System::Xml::Schema::XmlSchemaDatatype {
public:
    using SchemaDatatypeMap = ::System::Xml::Schema::DatatypeImplementation__SchemaDatatypeMap;
    ::System::Xml::Schema::XmlValueConverter* valueConverter; // 0x10
    ::System::Xml::Schema::XmlSchemaType* parentSchemaType; // 0x18
    ::System::Xml::Schema::DatatypeImplementation* baseType; // 0x20
    ::System::Xml::Schema::RestrictionFacets* restriction; // 0x28
    ::System::Xml::Schema::XmlSchemaDatatypeVariety variety; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_string() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E170u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_fixed() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E178u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Xml::Schema::DatatypeImplementation*>** StaticGet_c_tokenizedTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Xml::Schema::DatatypeImplementation*>**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E180u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_nonPositiveInteger() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E188u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_IDREFS() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E190u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_builtinTypes() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E198u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_anyURI() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1A0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::FacetsChecker** StaticGet_binaryFacetsChecker() noexcept {
        return reinterpret_cast<::System::Xml::Schema::FacetsChecker**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1A8u));
    }
    [[nodiscard]] static ::System::Xml::XmlQualifiedName** StaticGet_QnAnySimpleType() noexcept {
        return reinterpret_cast<::System::Xml::XmlQualifiedName**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1B0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_doubleXdr() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1B8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_untypedAtomicType() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1C0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_QNameXdr() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1C8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_date() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1D0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_int() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1D8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::XmlSchemaSimpleType** StaticGet_anySimpleType() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1E0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_long() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1E8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_month() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1F0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_boolean() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E1F8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::FacetsChecker** StaticGet_qnameFacetsChecker() noexcept {
        return reinterpret_cast<::System::Xml::Schema::FacetsChecker**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E200u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_dayTimeDuration() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E208u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Xml::Schema::DatatypeImplementation*>** StaticGet_c_tokenizedTypesXsd() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Xml::Schema::DatatypeImplementation*>**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E210u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_duration() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E218u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_unsignedByte() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E220u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_char() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E228u));
    }
    [[nodiscard]] static ::System::Xml::Schema::XmlSchemaSimpleType** StaticGet_untypedAtomicType() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E230u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_language() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E238u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_year() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E240u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_floatXdr() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E248u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_day() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E250u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_Name() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E258u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_decimal() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E260u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_timeNoTz() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E268u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_unsignedShort() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E270u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_NMTOKEN() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E278u));
    }
    [[nodiscard]] static ::System::Xml::Schema::FacetsChecker** StaticGet_numeric2FacetsChecker() noexcept {
        return reinterpret_cast<::System::Xml::Schema::FacetsChecker**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E280u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_tokenV1Compat() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E288u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_base64Binary() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E290u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_ENTITIES() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E298u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_unsignedLong() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Xml::Schema::DatatypeImplementation__SchemaDatatypeMap*>** StaticGet_c_XdrTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Xml::Schema::DatatypeImplementation__SchemaDatatypeMap*>**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2A8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_float() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2B0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_anySimpleType() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2B8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_token() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2C0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_ENUMERATION() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2C8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_NCName() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2D0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::FacetsChecker** StaticGet_unionFacetsChecker() noexcept {
        return reinterpret_cast<::System::Xml::Schema::FacetsChecker**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2D8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_NMTOKENS() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2E0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_yearMonth() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2E8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_monthDay() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2F0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::FacetsChecker** StaticGet_stringFacetsChecker() noexcept {
        return reinterpret_cast<::System::Xml::Schema::FacetsChecker**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E2F8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_NOTATION() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E300u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_ID() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E308u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_ENTITY() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E310u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_dateTimeTz() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E318u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Xml::Schema::DatatypeImplementation__SchemaDatatypeMap*>** StaticGet_c_XsdTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Xml::Schema::DatatypeImplementation__SchemaDatatypeMap*>**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E320u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_timeTz() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E328u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_short() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E330u));
    }
    [[nodiscard]] static ::System::Xml::Schema::XmlSchemaSimpleType** StaticGet_yearMonthDurationType() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E338u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_positiveInteger() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E340u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_hexBinary() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E348u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_anyAtomicType() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E350u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_time() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E358u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_negativeInteger() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E360u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_uuid() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E368u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_normalizedString() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E370u));
    }
    [[nodiscard]] static ::System::Xml::Schema::FacetsChecker** StaticGet_durationFacetsChecker() noexcept {
        return reinterpret_cast<::System::Xml::Schema::FacetsChecker**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E378u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_double() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E380u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_normalizedStringV1Compat() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E388u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Xml::Schema::XmlSchemaSimpleType*>** StaticGet_enumToTypeCode() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Xml::Schema::XmlSchemaSimpleType*>**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E390u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_IDREF() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E398u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_dateTimeNoTz() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3A0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_nonNegativeInteger() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3A8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_QName() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3B0u));
    }
    [[nodiscard]] static ::System::Xml::XmlQualifiedName** StaticGet_QnAnyType() noexcept {
        return reinterpret_cast<::System::Xml::XmlQualifiedName**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3B8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_unsignedInt() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3C0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::FacetsChecker** StaticGet_listFacetsChecker() noexcept {
        return reinterpret_cast<::System::Xml::Schema::FacetsChecker**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3C8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_yearMonthDuration() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3D0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::XmlSchemaSimpleType** StaticGet_anyAtomicType() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3D8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::FacetsChecker** StaticGet_dateTimeFacetsChecker() noexcept {
        return reinterpret_cast<::System::Xml::Schema::FacetsChecker**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3E0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_dateTime() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3E8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::XmlSchemaSimpleType** StaticGet_dayTimeDurationType() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3F0u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_byte() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E3F8u));
    }
    [[nodiscard]] static ::System::Xml::Schema::DatatypeImplementation** StaticGet_c_integer() noexcept {
        return reinterpret_cast<::System::Xml::Schema::DatatypeImplementation**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E400u));
    }
    [[nodiscard]] static ::System::Xml::Schema::FacetsChecker** StaticGet_miscFacetsChecker() noexcept {
        return reinterpret_cast<::System::Xml::Schema::FacetsChecker**>(::Il2CppClass::GetStaticFieldFromIndex(DatatypeImplementation_TypeDefinitionIndex, 0x2E408u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21053C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2105D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnySimpleType = ::System::Xml::Schema::XmlSchemaSimpleType* (*)(const ::MethodInfo*);
    struct Hook_get_AnySimpleType { static constexpr ::std::uintptr_t rva = 0x2105C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnySimpleType"; using Fn = Fn_get_AnySimpleType; };
    static ::System::Xml::Schema::XmlSchemaSimpleType* get_AnySimpleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_ANYSIMPLETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_ANYSIMPLETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UntypedAtomicType = ::System::Xml::Schema::XmlSchemaSimpleType* (*)(const ::MethodInfo*);
    struct Hook_get_UntypedAtomicType { static constexpr ::std::uintptr_t rva = 0x2105C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UntypedAtomicType"; using Fn = Fn_get_UntypedAtomicType; };
    static ::System::Xml::Schema::XmlSchemaSimpleType* get_UntypedAtomicType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_UNTYPEDATOMICTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_UNTYPEDATOMICTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FromXmlTokenizedType = ::System::Xml::Schema::DatatypeImplementation* (*)(::System::Xml::XmlTokenizedType, const ::MethodInfo*);
    struct Hook_FromXmlTokenizedType { static constexpr ::std::uintptr_t rva = 0x2105CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromXmlTokenizedType"; using Fn = Fn_FromXmlTokenizedType; };
    static ::System::Xml::Schema::DatatypeImplementation* FromXmlTokenizedType(::System::Xml::XmlTokenizedType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_FROMXMLTOKENIZEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::DatatypeImplementation* (*)(::System::Xml::XmlTokenizedType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_FROMXMLTOKENIZEDTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromTypeName = ::System::Xml::Schema::DatatypeImplementation* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromTypeName { static constexpr ::std::uintptr_t rva = 0x2105CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromTypeName"; using Fn = Fn_FromTypeName; };
    static ::System::Xml::Schema::DatatypeImplementation* FromTypeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_FROMTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::DatatypeImplementation* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_FROMTYPENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartBuiltinType = ::System::Xml::Schema::XmlSchemaSimpleType* (*)(::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_StartBuiltinType { static constexpr ::std::uintptr_t rva = 0x2105CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBuiltinType"; using Fn = Fn_StartBuiltinType; };
    static ::System::Xml::Schema::XmlSchemaSimpleType* StartBuiltinType(::System::Xml::XmlQualifiedName* a1, ::System::Xml::Schema::XmlSchemaDatatype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_STARTBUILTINTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType* (*)(::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_STARTBUILTINTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FinishBuiltinType = ::System::Void (*)(::System::Xml::Schema::XmlSchemaSimpleType*, ::System::Xml::Schema::XmlSchemaSimpleType*, const ::MethodInfo*);
    struct Hook_FinishBuiltinType { static constexpr ::std::uintptr_t rva = 0x2105CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishBuiltinType"; using Fn = Fn_FinishBuiltinType; };
    static ::System::Void FinishBuiltinType(::System::Xml::Schema::XmlSchemaSimpleType* a1, ::System::Xml::Schema::XmlSchemaSimpleType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_FINISHBUILTINTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Xml::Schema::XmlSchemaSimpleType*, ::System::Xml::Schema::XmlSchemaSimpleType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_FINISHBUILTINTYPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateBuiltinTypes = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreateBuiltinTypes { static constexpr ::std::uintptr_t rva = 0x2105B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBuiltinTypes"; using Fn = Fn_CreateBuiltinTypes; };
    static ::System::Void CreateBuiltinTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CREATEBUILTINTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CREATEBUILTINTYPES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetSimpleTypeFromTypeCode = ::System::Xml::Schema::XmlSchemaSimpleType* (*)(::System::Xml::Schema::XmlTypeCode, const ::MethodInfo*);
    struct Hook_GetSimpleTypeFromTypeCode { static constexpr ::std::uintptr_t rva = 0x2105D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimpleTypeFromTypeCode"; using Fn = Fn_GetSimpleTypeFromTypeCode; };
    static ::System::Xml::Schema::XmlSchemaSimpleType* GetSimpleTypeFromTypeCode(::System::Xml::Schema::XmlTypeCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GETSIMPLETYPEFROMTYPECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType* (*)(::System::Xml::Schema::XmlTypeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GETSIMPLETYPEFROMTYPECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeriveByList = ::System::Xml::Schema::XmlSchemaDatatype* (*)(void*, ::System::Int32, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook_DeriveByList { static constexpr ::std::uintptr_t rva = 0x21059AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeriveByList"; using Fn = Fn_DeriveByList; };
    ::System::Xml::Schema::XmlSchemaDatatype* DeriveByList(::System::Int32 a1, ::System::Xml::Schema::XmlSchemaType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_DERIVEBYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaDatatype* (*)(void*, ::System::Int32, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_DERIVEBYLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsEqual = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsEqual { static constexpr ::std::uintptr_t rva = 0x2105D370u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsEqual"; using Fn = Fn_IsEqual; };
    ::System::Boolean IsEqual(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_ISEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_ISEQUAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEqual(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_CreateValueConverter = ::System::Xml::Schema::XmlValueConverter* (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook_CreateValueConverter { static constexpr ::std::uintptr_t rva = 0x2105D400u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CreateValueConverter"; using Fn = Fn_CreateValueConverter; };
    ::System::Xml::Schema::XmlValueConverter* CreateValueConverter(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CREATEVALUECONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlValueConverter* (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_CREATEVALUECONVERTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::Schema::XmlValueConverter* CallVirtual_CreateValueConverter(::System::Xml::Schema::XmlSchemaType* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlValueConverter*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_FacetsChecker = ::System::Xml::Schema::FacetsChecker* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FacetsChecker { static constexpr ::std::uintptr_t rva = 0x2105D410u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_FacetsChecker"; using Fn = Fn_get_FacetsChecker; };
    ::System::Xml::Schema::FacetsChecker* get_FacetsChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_FACETSCHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::FacetsChecker* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_FACETSCHECKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::FacetsChecker* CallVirtual_get_FacetsChecker() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::FacetsChecker*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ValueConverter = ::System::Xml::Schema::XmlValueConverter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueConverter { static constexpr ::std::uintptr_t rva = 0x2105D470u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ValueConverter"; using Fn = Fn_get_ValueConverter; };
    ::System::Xml::Schema::XmlValueConverter* get_ValueConverter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_VALUECONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlValueConverter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_VALUECONVERTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlValueConverter* CallVirtual_get_ValueConverter() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlValueConverter*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TokenizedType = ::System::Xml::XmlTokenizedType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TokenizedType { static constexpr ::std::uintptr_t rva = 0x2105D500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TokenizedType"; using Fn = Fn_get_TokenizedType; };
    ::System::Xml::XmlTokenizedType get_TokenizedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_TOKENIZEDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTokenizedType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_TOKENIZEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlTokenizedType CallVirtual_get_TokenizedType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlTokenizedType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ValueType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueType { static constexpr ::std::uintptr_t rva = 0x2105D510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ValueType"; using Fn = Fn_get_ValueType; };
    ::System::Type* get_ValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_VALUETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_VALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ValueType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Variety = ::System::Xml::Schema::XmlSchemaDatatypeVariety (*)(void*, const ::MethodInfo*);
    struct Hook_get_Variety { static constexpr ::std::uintptr_t rva = 0x2105D540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Variety"; using Fn = Fn_get_Variety; };
    ::System::Xml::Schema::XmlSchemaDatatypeVariety get_Variety(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_VARIETY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaDatatypeVariety (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_VARIETY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaDatatypeVariety CallVirtual_get_Variety() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaDatatypeVariety>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TypeCode = ::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCode { static constexpr ::std::uintptr_t rva = 0x2105D550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TypeCode"; using Fn = Fn_get_TypeCode; };
    ::System::Xml::Schema::XmlTypeCode get_TypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_TYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlTypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_TYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlTypeCode CallVirtual_get_TypeCode() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlTypeCode>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Restriction = ::System::Xml::Schema::RestrictionFacets* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Restriction { static constexpr ::std::uintptr_t rva = 0x2105D560u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Restriction"; using Fn = Fn_get_Restriction; };
    ::System::Xml::Schema::RestrictionFacets* get_Restriction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_RESTRICTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::RestrictionFacets* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_RESTRICTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::RestrictionFacets* CallVirtual_get_Restriction() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::RestrictionFacets*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_BuiltInWhitespaceFacet = ::System::Xml::Schema::XmlSchemaWhiteSpace (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuiltInWhitespaceFacet { static constexpr ::std::uintptr_t rva = 0x2105D570u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_BuiltInWhitespaceFacet"; using Fn = Fn_get_BuiltInWhitespaceFacet; };
    ::System::Xml::Schema::XmlSchemaWhiteSpace get_BuiltInWhitespaceFacet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_BUILTINWHITESPACEFACET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaWhiteSpace (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GET_BUILTINWHITESPACEFACET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaWhiteSpace CallVirtual_get_BuiltInWhitespaceFacet() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaWhiteSpace>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_ParseValue = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Xml::XmlNameTable*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ParseValue { static constexpr ::std::uintptr_t rva = 0x2105D580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ParseValue"; using Fn = Fn_ParseValue; };
    ::Il2CppObject* ParseValue(::System::String* a1, ::System::Xml::XmlNameTable* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_PARSEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Xml::XmlNameTable*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_PARSEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ParseValue(::System::String* a1, ::System::Xml::XmlNameTable* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0x2105D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x2105D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DatatypeImplementation) == 0x38, "DatatypeImplementation size mismatch");
static_assert(offsetof(DatatypeImplementation, valueConverter) == 0x10, "DatatypeImplementation.valueConverter offset mismatch");
static_assert(offsetof(DatatypeImplementation, parentSchemaType) == 0x18, "DatatypeImplementation.parentSchemaType offset mismatch");
static_assert(offsetof(DatatypeImplementation, baseType) == 0x20, "DatatypeImplementation.baseType offset mismatch");
static_assert(offsetof(DatatypeImplementation, restriction) == 0x28, "DatatypeImplementation.restriction offset mismatch");
static_assert(offsetof(DatatypeImplementation, variety) == 0x30, "DatatypeImplementation.variety offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
