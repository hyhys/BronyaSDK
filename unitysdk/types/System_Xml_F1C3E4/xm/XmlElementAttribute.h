#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaForm.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x210B1C40)
#define SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x210B1C50)
#define SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_ELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x210B1C70)
#define SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_FORM_OFFSET UNITYSDK_OFFSET(0x210B1C90)
#define SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x210B1CA0)
#define SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x210B1CB0)
#define SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x210B1CC0)
#define SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x210B1CD0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlElementAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2007u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ns = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::size_t kField_dataType = 0x20u;
    static constexpr ::std::size_t kField_elementName = 0x28u;
    static constexpr ::std::size_t kField_order = 0x30u;
    static constexpr ::std::size_t kField_form = 0x34u;
    static constexpr ::std::size_t kField_isNullable = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210B1C40u;
    static constexpr ::std::uintptr_t kRva_get_DataType = 0x210B1C50u;
    static constexpr ::std::uintptr_t kRva_get_ElementName = 0x210B1C70u;
    static constexpr ::std::uintptr_t kRva_get_Form = 0x210B1C90u;
    static constexpr ::std::uintptr_t kRva_get_Namespace = 0x210B1CA0u;
    static constexpr ::std::uintptr_t kRva_get_IsNullable = 0x210B1CB0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x210B1CC0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x210B1CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlElementAttribute_TypeDefinitionIndex = 2007u;
#pragma pack(push, 1)
class XmlElementAttribute : public ::System::Attribute {
public:
    ::System::String* ns; // 0x10
    ::System::Type* type; // 0x18
    ::System::String* dataType; // 0x20
    ::System::String* elementName; // 0x28
    ::System::Int32 order; // 0x30
    ::System::Xml::Schema::XmlSchemaForm form; // 0x34
    ::System::Boolean isNullable; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210B1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DataType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataType { static constexpr ::std::uintptr_t rva = 0x210B1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataType"; using Fn = Fn_get_DataType; };
    ::System::String* get_DataType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_DATATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_DATATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElementName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementName { static constexpr ::std::uintptr_t rva = 0x210B1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementName"; using Fn = Fn_get_ElementName; };
    ::System::String* get_ElementName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_ELEMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_ELEMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Form = ::System::Xml::Schema::XmlSchemaForm (*)(void*, const ::MethodInfo*);
    struct Hook_get_Form { static constexpr ::std::uintptr_t rva = 0x210B1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Form"; using Fn = Fn_get_Form; };
    ::System::Xml::Schema::XmlSchemaForm get_Form(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_FORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaForm (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_FORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Namespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Namespace { static constexpr ::std::uintptr_t rva = 0x210B1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Namespace"; using Fn = Fn_get_Namespace; };
    ::System::String* get_Namespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_NAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_NAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNullable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNullable { static constexpr ::std::uintptr_t rva = 0x210B1CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNullable"; using Fn = Fn_get_IsNullable; };
    ::System::Boolean get_IsNullable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_ISNULLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x210B1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x210B1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLELEMENTATTRIBUTE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlElementAttribute) == 0x40, "XmlElementAttribute size mismatch");
static_assert(offsetof(XmlElementAttribute, ns) == 0x10, "XmlElementAttribute.ns offset mismatch");
static_assert(offsetof(XmlElementAttribute, type) == 0x18, "XmlElementAttribute.type offset mismatch");
static_assert(offsetof(XmlElementAttribute, dataType) == 0x20, "XmlElementAttribute.dataType offset mismatch");
static_assert(offsetof(XmlElementAttribute, elementName) == 0x28, "XmlElementAttribute.elementName offset mismatch");
static_assert(offsetof(XmlElementAttribute, order) == 0x30, "XmlElementAttribute.order offset mismatch");
static_assert(offsetof(XmlElementAttribute, form) == 0x34, "XmlElementAttribute.form offset mismatch");
static_assert(offsetof(XmlElementAttribute, isNullable) == 0x38, "XmlElementAttribute.isNullable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
