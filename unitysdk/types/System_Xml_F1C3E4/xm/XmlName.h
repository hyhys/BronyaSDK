#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLNAME_CTOR_OFFSET UNITYSDK_OFFSET(0x21124D40)
#define SYSTEM_XML_XMLNAME_CREATE_OFFSET UNITYSDK_OFFSET(0x21124C60)
#define SYSTEM_XML_XMLNAME_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x211254C0)
#define SYSTEM_XML_XMLNAME_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x211254D0)
#define SYSTEM_XML_XMLNAME_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x211254E0)
#define SYSTEM_XML_XMLNAME_GET_HASHCODE_OFFSET UNITYSDK_OFFSET(0x211254F0)
#define SYSTEM_XML_XMLNAME_GET_OWNERDOCUMENT_OFFSET UNITYSDK_OFFSET(0x21125500)
#define SYSTEM_XML_XMLNAME_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2110CE00)
#define SYSTEM_XML_XMLNAME_GET_VALIDITY_OFFSET UNITYSDK_OFFSET(0x21125510)
#define SYSTEM_XML_XMLNAME_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x21125520)
#define SYSTEM_XML_XMLNAME_GET_ISNIL_OFFSET UNITYSDK_OFFSET(0x21125530)
#define SYSTEM_XML_XMLNAME_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x21125540)
#define SYSTEM_XML_XMLNAME_GET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x21125550)
#define SYSTEM_XML_XMLNAME_GET_SCHEMAELEMENT_OFFSET UNITYSDK_OFFSET(0x21125560)
#define SYSTEM_XML_XMLNAME_GET_SCHEMAATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21125570)
#define SYSTEM_XML_XMLNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x21125580)
#define SYSTEM_XML_XMLNAME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21125590)

namespace System::Xml {
namespace offsets {
struct XmlName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1909u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_localName = 0x10u;
    static constexpr ::std::size_t kField_ownerDoc = 0x18u;
    static constexpr ::std::size_t kField_name = 0x20u;
    static constexpr ::std::size_t kField_prefix = 0x28u;
    static constexpr ::std::size_t kField_ns = 0x30u;
    static constexpr ::std::size_t kField_next = 0x38u;
    static constexpr ::std::size_t kField_hashCode = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21124D40u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21124C60u;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x211254C0u;
    static constexpr ::std::uintptr_t kRva_get_NamespaceURI = 0x211254D0u;
    static constexpr ::std::uintptr_t kRva_get_Prefix = 0x211254E0u;
    static constexpr ::std::uintptr_t kRva_get_HashCode = 0x211254F0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerDocument = 0x21125500u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x2110CE00u;
    static constexpr ::std::uintptr_t kRva_get_Validity = 0x21125510u;
    static constexpr int kSlot_get_Validity = 11;
    static constexpr ::std::uintptr_t kRva_get_IsDefault = 0x21125520u;
    static constexpr int kSlot_get_IsDefault = 12;
    static constexpr ::std::uintptr_t kRva_get_IsNil = 0x21125530u;
    static constexpr int kSlot_get_IsNil = 13;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0x21125540u;
    static constexpr int kSlot_get_MemberType = 14;
    static constexpr ::std::uintptr_t kRva_get_SchemaType = 0x21125550u;
    static constexpr int kSlot_get_SchemaType = 15;
    static constexpr ::std::uintptr_t kRva_get_SchemaElement = 0x21125560u;
    static constexpr int kSlot_get_SchemaElement = 16;
    static constexpr ::std::uintptr_t kRva_get_SchemaAttribute = 0x21125570u;
    static constexpr int kSlot_get_SchemaAttribute = 17;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21125580u;
    static constexpr int kSlot_Equals = 18;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21125590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlName_TypeDefinitionIndex = 1909u;
#pragma pack(push, 1)
class XmlName : public ::Il2CppObject {
public:
    ::System::String* localName; // 0x10
    ::System::Xml::XmlDocument* ownerDoc; // 0x18
    ::System::String* name; // 0x20
    ::System::String* prefix; // 0x28
    ::System::String* ns; // 0x30
    ::System::Xml::XmlName* next; // 0x38
    ::System::Int32 hashCode; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Xml::XmlDocument*, ::System::Xml::XmlName*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21124D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::Xml::XmlDocument* a5, ::System::Xml::XmlName* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Xml::XmlDocument*, ::System::Xml::XmlName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Create = ::System::Xml::XmlName* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Xml::XmlDocument*, ::System::Xml::XmlName*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21124C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Xml::XmlName* Create(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::Xml::XmlDocument* a5, ::System::Xml::XmlName* a6, ::System::Xml::Schema::IXmlSchemaInfo* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlName* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Xml::XmlDocument*, ::System::Xml::XmlName*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x211254C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NamespaceURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceURI { static constexpr ::std::uintptr_t rva = 0x211254D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NamespaceURI"; using Fn = Fn_get_NamespaceURI; };
    ::System::String* get_NamespaceURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_NAMESPACEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_NAMESPACEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefix { static constexpr ::std::uintptr_t rva = 0x211254E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prefix"; using Fn = Fn_get_Prefix; };
    ::System::String* get_Prefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_PREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HashCode { static constexpr ::std::uintptr_t rva = 0x211254F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HashCode"; using Fn = Fn_get_HashCode; };
    ::System::Int32 get_HashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_HASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_HASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerDocument = ::System::Xml::XmlDocument* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerDocument { static constexpr ::std::uintptr_t rva = 0x21125500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerDocument"; using Fn = Fn_get_OwnerDocument; };
    ::System::Xml::XmlDocument* get_OwnerDocument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_OWNERDOCUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDocument* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_OWNERDOCUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x2110CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Validity = ::System::Xml::Schema::XmlSchemaValidity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Validity { static constexpr ::std::uintptr_t rva = 0x21125510u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Validity"; using Fn = Fn_get_Validity; };
    ::System::Xml::Schema::XmlSchemaValidity get_Validity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_VALIDITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaValidity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_VALIDITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaValidity CallVirtual_get_Validity() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaValidity>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefault { static constexpr ::std::uintptr_t rva = 0x21125520u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsDefault"; using Fn = Fn_get_IsDefault; };
    ::System::Boolean get_IsDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_ISDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_ISDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDefault() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsNil = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNil { static constexpr ::std::uintptr_t rva = 0x21125530u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsNil"; using Fn = Fn_get_IsNil; };
    ::System::Boolean get_IsNil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_ISNIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_ISNIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNil() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_MemberType = ::System::Xml::Schema::XmlSchemaSimpleType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0x21125540u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::System::Xml::Schema::XmlSchemaSimpleType* get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_MEMBERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaSimpleType* CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaSimpleType*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_SchemaType = ::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaType { static constexpr ::std::uintptr_t rva = 0x21125550u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_SchemaType"; using Fn = Fn_get_SchemaType; };
    ::System::Xml::Schema::XmlSchemaType* get_SchemaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_SCHEMATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_SCHEMATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaType* CallVirtual_get_SchemaType() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaType*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_SchemaElement = ::System::Xml::Schema::XmlSchemaElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaElement { static constexpr ::std::uintptr_t rva = 0x21125560u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_SchemaElement"; using Fn = Fn_get_SchemaElement; };
    ::System::Xml::Schema::XmlSchemaElement* get_SchemaElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_SCHEMAELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_SCHEMAELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaElement* CallVirtual_get_SchemaElement() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaElement*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_SchemaAttribute = ::System::Xml::Schema::XmlSchemaAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaAttribute { static constexpr ::std::uintptr_t rva = 0x21125570u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_SchemaAttribute"; using Fn = Fn_get_SchemaAttribute; };
    ::System::Xml::Schema::XmlSchemaAttribute* get_SchemaAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GET_SCHEMAATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GET_SCHEMAATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaAttribute* CallVirtual_get_SchemaAttribute() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaAttribute*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21125580u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::Xml::Schema::IXmlSchemaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::Xml::Schema::IXmlSchemaInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21125590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    static ::System::Int32 GetHashCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAME_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAME_GETHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlName) == 0x48, "XmlName size mismatch");
static_assert(offsetof(XmlName, localName) == 0x10, "XmlName.localName offset mismatch");
static_assert(offsetof(XmlName, ownerDoc) == 0x18, "XmlName.ownerDoc offset mismatch");
static_assert(offsetof(XmlName, name) == 0x20, "XmlName.name offset mismatch");
static_assert(offsetof(XmlName, prefix) == 0x28, "XmlName.prefix offset mismatch");
static_assert(offsetof(XmlName, ns) == 0x30, "XmlName.ns offset mismatch");
static_assert(offsetof(XmlName, next) == 0x38, "XmlName.next offset mismatch");
static_assert(offsetof(XmlName, hashCode) == 0x40, "XmlName.hashCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
