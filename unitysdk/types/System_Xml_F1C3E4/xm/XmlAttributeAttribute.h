#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaForm.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x210AEE60)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_ATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x210AEE70)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x210AEE90)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_SET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x210AEEB0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_FORM_OFFSET UNITYSDK_OFFSET(0x210AEEC0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x210AEED0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlAttributeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2002u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ns = 0x10u;
    static constexpr ::std::size_t kField_dataType = 0x18u;
    static constexpr ::std::size_t kField_attributeName = 0x20u;
    static constexpr ::std::size_t kField_form = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210AEE60u;
    static constexpr ::std::uintptr_t kRva_get_AttributeName = 0x210AEE70u;
    static constexpr ::std::uintptr_t kRva_get_DataType = 0x210AEE90u;
    static constexpr ::std::uintptr_t kRva_set_DataType = 0x210AEEB0u;
    static constexpr ::std::uintptr_t kRva_get_Form = 0x210AEEC0u;
    static constexpr ::std::uintptr_t kRva_get_Namespace = 0x210AEED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlAttributeAttribute_TypeDefinitionIndex = 2002u;
#pragma pack(push, 1)
class XmlAttributeAttribute : public ::System::Attribute {
public:
    ::System::String* ns; // 0x10
    ::System::String* dataType; // 0x18
    ::System::String* attributeName; // 0x20
    ::System::Xml::Schema::XmlSchemaForm form; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210AEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeName { static constexpr ::std::uintptr_t rva = 0x210AEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeName"; using Fn = Fn_get_AttributeName; };
    ::System::String* get_AttributeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_ATTRIBUTENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_ATTRIBUTENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataType { static constexpr ::std::uintptr_t rva = 0x210AEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataType"; using Fn = Fn_get_DataType; };
    ::System::String* get_DataType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_DATATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_DATATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DataType { static constexpr ::std::uintptr_t rva = 0x210AEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataType"; using Fn = Fn_set_DataType; };
    ::System::Void set_DataType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_SET_DATATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_SET_DATATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Form = ::System::Xml::Schema::XmlSchemaForm (*)(void*, const ::MethodInfo*);
    struct Hook_get_Form { static constexpr ::std::uintptr_t rva = 0x210AEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Form"; using Fn = Fn_get_Form; };
    ::System::Xml::Schema::XmlSchemaForm get_Form(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_FORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaForm (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_FORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Namespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Namespace { static constexpr ::std::uintptr_t rva = 0x210AEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Namespace"; using Fn = Fn_get_Namespace; };
    ::System::String* get_Namespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_NAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEATTRIBUTE_GET_NAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlAttributeAttribute) == 0x30, "XmlAttributeAttribute size mismatch");
static_assert(offsetof(XmlAttributeAttribute, ns) == 0x10, "XmlAttributeAttribute.ns offset mismatch");
static_assert(offsetof(XmlAttributeAttribute, dataType) == 0x18, "XmlAttributeAttribute.dataType offset mismatch");
static_assert(offsetof(XmlAttributeAttribute, attributeName) == 0x20, "XmlAttributeAttribute.attributeName offset mismatch");
static_assert(offsetof(XmlAttributeAttribute, form) == 0x28, "XmlAttributeAttribute.form offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
