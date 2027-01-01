#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaForm.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_ELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x210AEC00)
#define SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_FORM_OFFSET UNITYSDK_OFFSET(0x210AEC20)
#define SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x210AEC30)
#define SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x210AEC40)
#define SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x210AEC50)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlArrayAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1999u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_elementName = 0x10u;
    static constexpr ::std::size_t kField_ns = 0x18u;
    static constexpr ::std::size_t kField_order = 0x20u;
    static constexpr ::std::size_t kField_form = 0x24u;
    static constexpr ::std::size_t kField_isNullable = 0x28u;
    static constexpr ::std::uintptr_t kRva_get_ElementName = 0x210AEC00u;
    static constexpr ::std::uintptr_t kRva_get_Form = 0x210AEC20u;
    static constexpr ::std::uintptr_t kRva_get_IsNullable = 0x210AEC30u;
    static constexpr ::std::uintptr_t kRva_get_Namespace = 0x210AEC40u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x210AEC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlArrayAttribute_TypeDefinitionIndex = 1999u;
#pragma pack(push, 1)
class XmlArrayAttribute : public ::System::Attribute {
public:
    ::System::String* elementName; // 0x10
    ::System::String* ns; // 0x18
    ::System::Int32 order; // 0x20
    ::System::Xml::Schema::XmlSchemaForm form; // 0x24
    ::System::Boolean isNullable; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_ElementName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementName { static constexpr ::std::uintptr_t rva = 0x210AEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementName"; using Fn = Fn_get_ElementName; };
    ::System::String* get_ElementName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_ELEMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_ELEMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Form = ::System::Xml::Schema::XmlSchemaForm (*)(void*, const ::MethodInfo*);
    struct Hook_get_Form { static constexpr ::std::uintptr_t rva = 0x210AEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Form"; using Fn = Fn_get_Form; };
    ::System::Xml::Schema::XmlSchemaForm get_Form(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_FORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaForm (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_FORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNullable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNullable { static constexpr ::std::uintptr_t rva = 0x210AEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNullable"; using Fn = Fn_get_IsNullable; };
    ::System::Boolean get_IsNullable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_ISNULLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Namespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Namespace { static constexpr ::std::uintptr_t rva = 0x210AEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Namespace"; using Fn = Fn_get_Namespace; };
    ::System::String* get_Namespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_NAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_NAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x210AEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLARRAYATTRIBUTE_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlArrayAttribute) == 0x30, "XmlArrayAttribute size mismatch");
static_assert(offsetof(XmlArrayAttribute, elementName) == 0x10, "XmlArrayAttribute.elementName offset mismatch");
static_assert(offsetof(XmlArrayAttribute, ns) == 0x18, "XmlArrayAttribute.ns offset mismatch");
static_assert(offsetof(XmlArrayAttribute, order) == 0x20, "XmlArrayAttribute.order offset mismatch");
static_assert(offsetof(XmlArrayAttribute, form) == 0x24, "XmlArrayAttribute.form offset mismatch");
static_assert(offsetof(XmlArrayAttribute, isNullable) == 0x28, "XmlArrayAttribute.isNullable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
