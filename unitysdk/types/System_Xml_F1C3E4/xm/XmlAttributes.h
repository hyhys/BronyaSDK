#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_CTOR_OFFSET UNITYSDK_OFFSET(0x210AF2B0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x210AF460)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x210AFC70)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLANYELEMENTS_OFFSET UNITYSDK_OFFSET(0x210AFC80)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLARRAY_OFFSET UNITYSDK_OFFSET(0x210AFC90)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLARRAYITEMS_OFFSET UNITYSDK_OFFSET(0x210AFCA0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x210AFCB0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLCHOICEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x210AFCC0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x210AFCD0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLELEMENTS_OFFSET UNITYSDK_OFFSET(0x210AFCE0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLIGNORE_OFFSET UNITYSDK_OFFSET(0x210AFCF0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLNS_OFFSET UNITYSDK_OFFSET(0x210AFD00)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLROOT_OFFSET UNITYSDK_OFFSET(0x210AFD10)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLTEXT_OFFSET UNITYSDK_OFFSET(0x210AFD20)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLTYPE_OFFSET UNITYSDK_OFFSET(0x210AFD30)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x210AFD40)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_SORTABLEORDER_OFFSET UNITYSDK_OFFSET(0x210B0370)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlAttributes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2004u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xmlText = 0x10u;
    static constexpr ::std::size_t kField_xmlArray = 0x18u;
    static constexpr ::std::size_t kField_xmlType = 0x20u;
    static constexpr ::std::size_t kField_xmlArrayItems = 0x28u;
    static constexpr ::std::size_t kField_xmlAnyAttribute = 0x30u;
    static constexpr ::std::size_t kField_xmlAnyElements = 0x38u;
    static constexpr ::std::size_t kField_xmlDefaultValue = 0x40u;
    static constexpr ::std::size_t kField_xmlRoot = 0x48u;
    static constexpr ::std::size_t kField_xmlEnum = 0x50u;
    static constexpr ::std::size_t kField_xmlChoiceIdentifier = 0x58u;
    static constexpr ::std::size_t kField_xmlElements = 0x60u;
    static constexpr ::std::size_t kField_xmlAttribute = 0x68u;
    static constexpr ::std::size_t kField_xmlns = 0x70u;
    static constexpr ::std::size_t kField_xmlIgnore = 0x71u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210AF2B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x210AF460u;
    static constexpr ::std::uintptr_t kRva_get_XmlAnyAttribute = 0x210AFC70u;
    static constexpr ::std::uintptr_t kRva_get_XmlAnyElements = 0x210AFC80u;
    static constexpr ::std::uintptr_t kRva_get_XmlArray = 0x210AFC90u;
    static constexpr ::std::uintptr_t kRva_get_XmlArrayItems = 0x210AFCA0u;
    static constexpr ::std::uintptr_t kRva_get_XmlAttribute = 0x210AFCB0u;
    static constexpr ::std::uintptr_t kRva_get_XmlChoiceIdentifier = 0x210AFCC0u;
    static constexpr ::std::uintptr_t kRva_get_XmlDefaultValue = 0x210AFCD0u;
    static constexpr ::std::uintptr_t kRva_get_XmlElements = 0x210AFCE0u;
    static constexpr ::std::uintptr_t kRva_get_XmlIgnore = 0x210AFCF0u;
    static constexpr ::std::uintptr_t kRva_get_Xmlns = 0x210AFD00u;
    static constexpr ::std::uintptr_t kRva_get_XmlRoot = 0x210AFD10u;
    static constexpr ::std::uintptr_t kRva_get_XmlText = 0x210AFD20u;
    static constexpr ::std::uintptr_t kRva_get_XmlType = 0x210AFD30u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x210AFD40u;
    static constexpr ::std::uintptr_t kRva_get_SortableOrder = 0x210B0370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlAttributes_TypeDefinitionIndex = 2004u;
#pragma pack(push, 1)
class XmlAttributes : public ::Il2CppObject {
public:
    ::System::Xml::Serialization::XmlTextAttribute* xmlText; // 0x10
    ::System::Xml::Serialization::XmlArrayAttribute* xmlArray; // 0x18
    ::System::Xml::Serialization::XmlTypeAttribute* xmlType; // 0x20
    ::System::Xml::Serialization::XmlArrayItemAttributes* xmlArrayItems; // 0x28
    ::System::Xml::Serialization::XmlAnyAttributeAttribute* xmlAnyAttribute; // 0x30
    ::System::Xml::Serialization::XmlAnyElementAttributes* xmlAnyElements; // 0x38
    ::Il2CppObject* xmlDefaultValue; // 0x40
    ::System::Xml::Serialization::XmlRootAttribute* xmlRoot; // 0x48
    ::System::Xml::Serialization::XmlEnumAttribute* xmlEnum; // 0x50
    ::System::Xml::Serialization::XmlChoiceIdentifierAttribute* xmlChoiceIdentifier; // 0x58
    ::System::Xml::Serialization::XmlElementAttributes* xmlElements; // 0x60
    ::System::Xml::Serialization::XmlAttributeAttribute* xmlAttribute; // 0x68
    ::System::Boolean xmlns; // 0x70
    ::System::Boolean xmlIgnore; // 0x71
    ::std::uint8_t _tail_pad_0x72[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210AF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Reflection::ICustomAttributeProvider*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x210AF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Reflection::ICustomAttributeProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::ICustomAttributeProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_XmlAnyAttribute = ::System::Xml::Serialization::XmlAnyAttributeAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlAnyAttribute { static constexpr ::std::uintptr_t rva = 0x210AFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlAnyAttribute"; using Fn = Fn_get_XmlAnyAttribute; };
    ::System::Xml::Serialization::XmlAnyAttributeAttribute* get_XmlAnyAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLANYATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlAnyAttributeAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLANYATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlAnyElements = ::System::Xml::Serialization::XmlAnyElementAttributes* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlAnyElements { static constexpr ::std::uintptr_t rva = 0x210AFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlAnyElements"; using Fn = Fn_get_XmlAnyElements; };
    ::System::Xml::Serialization::XmlAnyElementAttributes* get_XmlAnyElements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLANYELEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlAnyElementAttributes* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLANYELEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlArray = ::System::Xml::Serialization::XmlArrayAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlArray { static constexpr ::std::uintptr_t rva = 0x210AFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlArray"; using Fn = Fn_get_XmlArray; };
    ::System::Xml::Serialization::XmlArrayAttribute* get_XmlArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlArrayAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlArrayItems = ::System::Xml::Serialization::XmlArrayItemAttributes* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlArrayItems { static constexpr ::std::uintptr_t rva = 0x210AFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlArrayItems"; using Fn = Fn_get_XmlArrayItems; };
    ::System::Xml::Serialization::XmlArrayItemAttributes* get_XmlArrayItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLARRAYITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlArrayItemAttributes* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLARRAYITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlAttribute = ::System::Xml::Serialization::XmlAttributeAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlAttribute { static constexpr ::std::uintptr_t rva = 0x210AFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlAttribute"; using Fn = Fn_get_XmlAttribute; };
    ::System::Xml::Serialization::XmlAttributeAttribute* get_XmlAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlAttributeAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlChoiceIdentifier = ::System::Xml::Serialization::XmlChoiceIdentifierAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlChoiceIdentifier { static constexpr ::std::uintptr_t rva = 0x210AFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlChoiceIdentifier"; using Fn = Fn_get_XmlChoiceIdentifier; };
    ::System::Xml::Serialization::XmlChoiceIdentifierAttribute* get_XmlChoiceIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLCHOICEIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlChoiceIdentifierAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLCHOICEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlDefaultValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlDefaultValue { static constexpr ::std::uintptr_t rva = 0x210AFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlDefaultValue"; using Fn = Fn_get_XmlDefaultValue; };
    ::Il2CppObject* get_XmlDefaultValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLDEFAULTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLDEFAULTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlElements = ::System::Xml::Serialization::XmlElementAttributes* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlElements { static constexpr ::std::uintptr_t rva = 0x210AFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlElements"; using Fn = Fn_get_XmlElements; };
    ::System::Xml::Serialization::XmlElementAttributes* get_XmlElements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLELEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlElementAttributes* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLELEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlIgnore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlIgnore { static constexpr ::std::uintptr_t rva = 0x210AFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlIgnore"; using Fn = Fn_get_XmlIgnore; };
    ::System::Boolean get_XmlIgnore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLIGNORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLIGNORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Xmlns = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Xmlns { static constexpr ::std::uintptr_t rva = 0x210AFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Xmlns"; using Fn = Fn_get_Xmlns; };
    ::System::Boolean get_Xmlns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLNS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlRoot = ::System::Xml::Serialization::XmlRootAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlRoot { static constexpr ::std::uintptr_t rva = 0x210AFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlRoot"; using Fn = Fn_get_XmlRoot; };
    ::System::Xml::Serialization::XmlRootAttribute* get_XmlRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlRootAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlText = ::System::Xml::Serialization::XmlTextAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlText { static constexpr ::std::uintptr_t rva = 0x210AFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlText"; using Fn = Fn_get_XmlText; };
    ::System::Xml::Serialization::XmlTextAttribute* get_XmlText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTextAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlType = ::System::Xml::Serialization::XmlTypeAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlType { static constexpr ::std::uintptr_t rva = 0x210AFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlType"; using Fn = Fn_get_XmlType; };
    ::System::Xml::Serialization::XmlTypeAttribute* get_XmlType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_XMLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x210AFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::Il2CppObject* get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_ORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortableOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortableOrder { static constexpr ::std::uintptr_t rva = 0x210B0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortableOrder"; using Fn = Fn_get_SortableOrder; };
    ::System::Int32 get_SortableOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_SORTABLEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTES_GET_SORTABLEORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlAttributes) == 0x78, "XmlAttributes size mismatch");
static_assert(offsetof(XmlAttributes, xmlText) == 0x10, "XmlAttributes.xmlText offset mismatch");
static_assert(offsetof(XmlAttributes, xmlArray) == 0x18, "XmlAttributes.xmlArray offset mismatch");
static_assert(offsetof(XmlAttributes, xmlType) == 0x20, "XmlAttributes.xmlType offset mismatch");
static_assert(offsetof(XmlAttributes, xmlArrayItems) == 0x28, "XmlAttributes.xmlArrayItems offset mismatch");
static_assert(offsetof(XmlAttributes, xmlAnyAttribute) == 0x30, "XmlAttributes.xmlAnyAttribute offset mismatch");
static_assert(offsetof(XmlAttributes, xmlAnyElements) == 0x38, "XmlAttributes.xmlAnyElements offset mismatch");
static_assert(offsetof(XmlAttributes, xmlDefaultValue) == 0x40, "XmlAttributes.xmlDefaultValue offset mismatch");
static_assert(offsetof(XmlAttributes, xmlRoot) == 0x48, "XmlAttributes.xmlRoot offset mismatch");
static_assert(offsetof(XmlAttributes, xmlEnum) == 0x50, "XmlAttributes.xmlEnum offset mismatch");
static_assert(offsetof(XmlAttributes, xmlChoiceIdentifier) == 0x58, "XmlAttributes.xmlChoiceIdentifier offset mismatch");
static_assert(offsetof(XmlAttributes, xmlElements) == 0x60, "XmlAttributes.xmlElements offset mismatch");
static_assert(offsetof(XmlAttributes, xmlAttribute) == 0x68, "XmlAttributes.xmlAttribute offset mismatch");
static_assert(offsetof(XmlAttributes, xmlns) == 0x70, "XmlAttributes.xmlns offset mismatch");
static_assert(offsetof(XmlAttributes, xmlIgnore) == 0x71, "XmlAttributes.xmlIgnore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
