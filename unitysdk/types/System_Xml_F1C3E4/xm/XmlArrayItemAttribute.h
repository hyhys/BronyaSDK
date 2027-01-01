#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaForm.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x210AEC60)
#define SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_ELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x210AEC80)
#define SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_FORM_OFFSET UNITYSDK_OFFSET(0x210AECA0)
#define SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x210AECB0)
#define SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x210AECC0)
#define SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_ISNULLABLESPECIFIED_OFFSET UNITYSDK_OFFSET(0x210AECD0)
#define SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x210AECE0)
#define SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_NESTINGLEVEL_OFFSET UNITYSDK_OFFSET(0x210AECF0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlArrayItemAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2000u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_ns = 0x18u;
    static constexpr ::std::size_t kField_elementName = 0x20u;
    static constexpr ::std::size_t kField_dataType = 0x28u;
    static constexpr ::std::size_t kField_isNullableSpecified = 0x30u;
    static constexpr ::std::size_t kField_isNullable = 0x31u;
    static constexpr ::std::size_t kField_nestingLevel = 0x34u;
    static constexpr ::std::size_t kField_form = 0x38u;
    static constexpr ::std::uintptr_t kRva_get_DataType = 0x210AEC60u;
    static constexpr ::std::uintptr_t kRva_get_ElementName = 0x210AEC80u;
    static constexpr ::std::uintptr_t kRva_get_Form = 0x210AECA0u;
    static constexpr ::std::uintptr_t kRva_get_Namespace = 0x210AECB0u;
    static constexpr ::std::uintptr_t kRva_get_IsNullable = 0x210AECC0u;
    static constexpr ::std::uintptr_t kRva_get_IsNullableSpecified = 0x210AECD0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x210AECE0u;
    static constexpr ::std::uintptr_t kRva_get_NestingLevel = 0x210AECF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlArrayItemAttribute_TypeDefinitionIndex = 2000u;
#pragma pack(push, 1)
class XmlArrayItemAttribute : public ::System::Attribute {
public:
    ::System::Type* type; // 0x10
    ::System::String* ns; // 0x18
    ::System::String* elementName; // 0x20
    ::System::String* dataType; // 0x28
    ::System::Boolean isNullableSpecified; // 0x30
    ::System::Boolean isNullable; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 nestingLevel; // 0x34
    ::System::Xml::Schema::XmlSchemaForm form; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_DataType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataType { static constexpr ::std::uintptr_t rva = 0x210AEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataType"; using Fn = Fn_get_DataType; };
    ::System::String* get_DataType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_DATATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_DATATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElementName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementName { static constexpr ::std::uintptr_t rva = 0x210AEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementName"; using Fn = Fn_get_ElementName; };
    ::System::String* get_ElementName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_ELEMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_ELEMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Form = ::System::Xml::Schema::XmlSchemaForm (*)(void*, const ::MethodInfo*);
    struct Hook_get_Form { static constexpr ::std::uintptr_t rva = 0x210AECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Form"; using Fn = Fn_get_Form; };
    ::System::Xml::Schema::XmlSchemaForm get_Form(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_FORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaForm (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_FORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Namespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Namespace { static constexpr ::std::uintptr_t rva = 0x210AECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Namespace"; using Fn = Fn_get_Namespace; };
    ::System::String* get_Namespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_NAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_NAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNullable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNullable { static constexpr ::std::uintptr_t rva = 0x210AECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNullable"; using Fn = Fn_get_IsNullable; };
    ::System::Boolean get_IsNullable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_ISNULLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNullableSpecified = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNullableSpecified { static constexpr ::std::uintptr_t rva = 0x210AECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNullableSpecified"; using Fn = Fn_get_IsNullableSpecified; };
    ::System::Boolean get_IsNullableSpecified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_ISNULLABLESPECIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_ISNULLABLESPECIFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x210AECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NestingLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NestingLevel { static constexpr ::std::uintptr_t rva = 0x210AECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NestingLevel"; using Fn = Fn_get_NestingLevel; };
    ::System::Int32 get_NestingLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_NESTINGLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYITEMATTRIBUTE_GET_NESTINGLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlArrayItemAttribute) == 0x40, "XmlArrayItemAttribute size mismatch");
static_assert(offsetof(XmlArrayItemAttribute, type) == 0x10, "XmlArrayItemAttribute.type offset mismatch");
static_assert(offsetof(XmlArrayItemAttribute, ns) == 0x18, "XmlArrayItemAttribute.ns offset mismatch");
static_assert(offsetof(XmlArrayItemAttribute, elementName) == 0x20, "XmlArrayItemAttribute.elementName offset mismatch");
static_assert(offsetof(XmlArrayItemAttribute, dataType) == 0x28, "XmlArrayItemAttribute.dataType offset mismatch");
static_assert(offsetof(XmlArrayItemAttribute, isNullableSpecified) == 0x30, "XmlArrayItemAttribute.isNullableSpecified offset mismatch");
static_assert(offsetof(XmlArrayItemAttribute, isNullable) == 0x31, "XmlArrayItemAttribute.isNullable offset mismatch");
static_assert(offsetof(XmlArrayItemAttribute, nestingLevel) == 0x34, "XmlArrayItemAttribute.nestingLevel offset mismatch");
static_assert(offsetof(XmlArrayItemAttribute, form) == 0x38, "XmlArrayItemAttribute.form offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
