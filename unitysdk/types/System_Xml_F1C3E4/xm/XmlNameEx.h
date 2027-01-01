#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlName.h"

#define SYSTEM_XML_XMLNAMEEX_CTOR_OFFSET UNITYSDK_OFFSET(0x21124D70)
#define SYSTEM_XML_XMLNAMEEX_GET_VALIDITY_OFFSET UNITYSDK_OFFSET(0x21125640)
#define SYSTEM_XML_XMLNAMEEX_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x21125670)
#define SYSTEM_XML_XMLNAMEEX_GET_ISNIL_OFFSET UNITYSDK_OFFSET(0x21125680)
#define SYSTEM_XML_XMLNAMEEX_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x21125690)
#define SYSTEM_XML_XMLNAMEEX_GET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x211256A0)
#define SYSTEM_XML_XMLNAMEEX_GET_SCHEMAELEMENT_OFFSET UNITYSDK_OFFSET(0x211256B0)
#define SYSTEM_XML_XMLNAMEEX_GET_SCHEMAATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21125730)
#define SYSTEM_XML_XMLNAMEEX_SETVALIDITY_OFFSET UNITYSDK_OFFSET(0x21125610)
#define SYSTEM_XML_XMLNAMEEX_SETISDEFAULT_OFFSET UNITYSDK_OFFSET(0x21125620)
#define SYSTEM_XML_XMLNAMEEX_SETISNIL_OFFSET UNITYSDK_OFFSET(0x21125630)
#define SYSTEM_XML_XMLNAMEEX_EQUALS_OFFSET UNITYSDK_OFFSET(0x211257B0)

namespace System::Xml {
namespace offsets {
struct XmlNameEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1910u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_schemaType = 0x48u;
    static constexpr ::std::size_t kField_memberType = 0x50u;
    static constexpr ::std::size_t kField_decl = 0x58u;
    static constexpr ::std::size_t kField_flags = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21124D70u;
    static constexpr ::std::uintptr_t kRva_get_Validity = 0x21125640u;
    static constexpr int kSlot_get_Validity = 11;
    static constexpr ::std::uintptr_t kRva_get_IsDefault = 0x21125670u;
    static constexpr int kSlot_get_IsDefault = 12;
    static constexpr ::std::uintptr_t kRva_get_IsNil = 0x21125680u;
    static constexpr int kSlot_get_IsNil = 13;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0x21125690u;
    static constexpr int kSlot_get_MemberType = 14;
    static constexpr ::std::uintptr_t kRva_get_SchemaType = 0x211256A0u;
    static constexpr int kSlot_get_SchemaType = 15;
    static constexpr ::std::uintptr_t kRva_get_SchemaElement = 0x211256B0u;
    static constexpr int kSlot_get_SchemaElement = 16;
    static constexpr ::std::uintptr_t kRva_get_SchemaAttribute = 0x21125730u;
    static constexpr int kSlot_get_SchemaAttribute = 17;
    static constexpr ::std::uintptr_t kRva_SetValidity = 0x21125610u;
    static constexpr ::std::uintptr_t kRva_SetIsDefault = 0x21125620u;
    static constexpr ::std::uintptr_t kRva_SetIsNil = 0x21125630u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x211257B0u;
    static constexpr int kSlot_Equals = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlNameEx_TypeDefinitionIndex = 1910u;
#pragma pack(push, 1)
class XmlNameEx : public ::System::Xml::XmlName {
public:
    ::System::Xml::Schema::XmlSchemaType* schemaType; // 0x48
    ::System::Xml::Schema::XmlSchemaSimpleType* memberType; // 0x50
    ::Il2CppObject* decl; // 0x58
    ::System::Byte flags; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Xml::XmlDocument*, ::System::Xml::XmlName*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21124D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::Xml::XmlDocument* a5, ::System::Xml::XmlName* a6, ::System::Xml::Schema::IXmlSchemaInfo* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Xml::XmlDocument*, ::System::Xml::XmlName*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_Validity = ::System::Xml::Schema::XmlSchemaValidity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Validity { static constexpr ::std::uintptr_t rva = 0x21125640u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Validity"; using Fn = Fn_get_Validity; };
    ::System::Xml::Schema::XmlSchemaValidity get_Validity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_GET_VALIDITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaValidity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_GET_VALIDITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaValidity CallVirtual_get_Validity() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaValidity>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefault { static constexpr ::std::uintptr_t rva = 0x21125670u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsDefault"; using Fn = Fn_get_IsDefault; };
    ::System::Boolean get_IsDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_GET_ISDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_GET_ISDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDefault() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsNil = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNil { static constexpr ::std::uintptr_t rva = 0x21125680u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsNil"; using Fn = Fn_get_IsNil; };
    ::System::Boolean get_IsNil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_GET_ISNIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_GET_ISNIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNil() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_MemberType = ::System::Xml::Schema::XmlSchemaSimpleType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0x21125690u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::System::Xml::Schema::XmlSchemaSimpleType* get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_GET_MEMBERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaSimpleType* CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaSimpleType*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_SchemaType = ::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaType { static constexpr ::std::uintptr_t rva = 0x211256A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_SchemaType"; using Fn = Fn_get_SchemaType; };
    ::System::Xml::Schema::XmlSchemaType* get_SchemaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_GET_SCHEMATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_GET_SCHEMATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaType* CallVirtual_get_SchemaType() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaType*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_SchemaElement = ::System::Xml::Schema::XmlSchemaElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaElement { static constexpr ::std::uintptr_t rva = 0x211256B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_SchemaElement"; using Fn = Fn_get_SchemaElement; };
    ::System::Xml::Schema::XmlSchemaElement* get_SchemaElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_GET_SCHEMAELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_GET_SCHEMAELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaElement* CallVirtual_get_SchemaElement() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaElement*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_SchemaAttribute = ::System::Xml::Schema::XmlSchemaAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaAttribute { static constexpr ::std::uintptr_t rva = 0x21125730u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_SchemaAttribute"; using Fn = Fn_get_SchemaAttribute; };
    ::System::Xml::Schema::XmlSchemaAttribute* get_SchemaAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_GET_SCHEMAATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_GET_SCHEMAATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaAttribute* CallVirtual_get_SchemaAttribute() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaAttribute*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_SetValidity = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaValidity, const ::MethodInfo*);
    struct Hook_SetValidity { static constexpr ::std::uintptr_t rva = 0x21125610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValidity"; using Fn = Fn_SetValidity; };
    ::System::Void SetValidity(::System::Xml::Schema::XmlSchemaValidity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_SETVALIDITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaValidity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_SETVALIDITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsDefault = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsDefault { static constexpr ::std::uintptr_t rva = 0x21125620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsDefault"; using Fn = Fn_SetIsDefault; };
    ::System::Void SetIsDefault(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_SETISDEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_SETISDEFAULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsNil = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsNil { static constexpr ::std::uintptr_t rva = 0x21125630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsNil"; using Fn = Fn_SetIsNil; };
    ::System::Void SetIsNil(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_SETISNIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_SETISNIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x211257B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::Xml::Schema::IXmlSchemaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEEX_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::Schema::IXmlSchemaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEEX_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::Xml::Schema::IXmlSchemaInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlNameEx) == 0x68, "XmlNameEx size mismatch");
static_assert(offsetof(XmlNameEx, schemaType) == 0x48, "XmlNameEx.schemaType offset mismatch");
static_assert(offsetof(XmlNameEx, memberType) == 0x50, "XmlNameEx.memberType offset mismatch");
static_assert(offsetof(XmlNameEx, decl) == 0x58, "XmlNameEx.decl offset mismatch");
static_assert(offsetof(XmlNameEx, flags) == 0x60, "XmlNameEx.flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
