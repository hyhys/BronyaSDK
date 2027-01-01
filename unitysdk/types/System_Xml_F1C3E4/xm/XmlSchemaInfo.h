#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaContentType.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaValidity.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x21093B10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21093B50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_VALIDITY_OFFSET UNITYSDK_OFFSET(0x21093B70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x21093B80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_ISNIL_OFFSET UNITYSDK_OFFSET(0x21093B90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x21093BA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x21093BB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_SCHEMAELEMENT_OFFSET UNITYSDK_OFFSET(0x21093BC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_SCHEMAATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21093BD0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x21093B30)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2203u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_schemaAttribute = 0x10u;
    static constexpr ::std::size_t kField_memberType = 0x18u;
    static constexpr ::std::size_t kField_schemaElement = 0x20u;
    static constexpr ::std::size_t kField_schemaType = 0x28u;
    static constexpr ::std::size_t kField_validity = 0x30u;
    static constexpr ::std::size_t kField_contentType = 0x34u;
    static constexpr ::std::size_t kField_isNil = 0x38u;
    static constexpr ::std::size_t kField_isDefault = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21093B10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21093B50u;
    static constexpr ::std::uintptr_t kRva_get_Validity = 0x21093B70u;
    static constexpr int kSlot_get_Validity = 4;
    static constexpr ::std::uintptr_t kRva_get_IsDefault = 0x21093B80u;
    static constexpr int kSlot_get_IsDefault = 5;
    static constexpr ::std::uintptr_t kRva_get_IsNil = 0x21093B90u;
    static constexpr int kSlot_get_IsNil = 6;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0x21093BA0u;
    static constexpr int kSlot_get_MemberType = 7;
    static constexpr ::std::uintptr_t kRva_get_SchemaType = 0x21093BB0u;
    static constexpr int kSlot_get_SchemaType = 8;
    static constexpr ::std::uintptr_t kRva_get_SchemaElement = 0x21093BC0u;
    static constexpr int kSlot_get_SchemaElement = 9;
    static constexpr ::std::uintptr_t kRva_get_SchemaAttribute = 0x21093BD0u;
    static constexpr int kSlot_get_SchemaAttribute = 10;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21093B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaInfo_TypeDefinitionIndex = 2203u;
#pragma pack(push, 1)
class XmlSchemaInfo : public ::Il2CppObject {
public:
    ::System::Xml::Schema::XmlSchemaAttribute* schemaAttribute; // 0x10
    ::System::Xml::Schema::XmlSchemaSimpleType* memberType; // 0x18
    ::System::Xml::Schema::XmlSchemaElement* schemaElement; // 0x20
    ::System::Xml::Schema::XmlSchemaType* schemaType; // 0x28
    ::System::Xml::Schema::XmlSchemaValidity validity; // 0x30
    ::System::Xml::Schema::XmlSchemaContentType contentType; // 0x34
    ::System::Boolean isNil; // 0x38
    ::System::Boolean isDefault; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21093B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaValidity, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21093B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Schema::XmlSchemaValidity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaValidity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Validity = ::System::Xml::Schema::XmlSchemaValidity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Validity { static constexpr ::std::uintptr_t rva = 0x21093B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Validity"; using Fn = Fn_get_Validity; };
    ::System::Xml::Schema::XmlSchemaValidity get_Validity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_VALIDITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaValidity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_VALIDITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaValidity CallVirtual_get_Validity() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaValidity>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefault { static constexpr ::std::uintptr_t rva = 0x21093B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsDefault"; using Fn = Fn_get_IsDefault; };
    ::System::Boolean get_IsDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_ISDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_ISDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDefault() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsNil = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNil { static constexpr ::std::uintptr_t rva = 0x21093B90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsNil"; using Fn = Fn_get_IsNil; };
    ::System::Boolean get_IsNil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_ISNIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_ISNIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNil() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MemberType = ::System::Xml::Schema::XmlSchemaSimpleType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0x21093BA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::System::Xml::Schema::XmlSchemaSimpleType* get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_MEMBERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaSimpleType* CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaSimpleType*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SchemaType = ::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaType { static constexpr ::std::uintptr_t rva = 0x21093BB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SchemaType"; using Fn = Fn_get_SchemaType; };
    ::System::Xml::Schema::XmlSchemaType* get_SchemaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_SCHEMATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_SCHEMATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaType* CallVirtual_get_SchemaType() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaType*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_SchemaElement = ::System::Xml::Schema::XmlSchemaElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaElement { static constexpr ::std::uintptr_t rva = 0x21093BC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_SchemaElement"; using Fn = Fn_get_SchemaElement; };
    ::System::Xml::Schema::XmlSchemaElement* get_SchemaElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_SCHEMAELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_SCHEMAELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaElement* CallVirtual_get_SchemaElement() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaElement*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SchemaAttribute = ::System::Xml::Schema::XmlSchemaAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaAttribute { static constexpr ::std::uintptr_t rva = 0x21093BD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SchemaAttribute"; using Fn = Fn_get_SchemaAttribute; };
    ::System::Xml::Schema::XmlSchemaAttribute* get_SchemaAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_SCHEMAATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_GET_SCHEMAATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaAttribute* CallVirtual_get_SchemaAttribute() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaAttribute*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21093B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaInfo) == 0x40, "XmlSchemaInfo size mismatch");
static_assert(offsetof(XmlSchemaInfo, schemaAttribute) == 0x10, "XmlSchemaInfo.schemaAttribute offset mismatch");
static_assert(offsetof(XmlSchemaInfo, memberType) == 0x18, "XmlSchemaInfo.memberType offset mismatch");
static_assert(offsetof(XmlSchemaInfo, schemaElement) == 0x20, "XmlSchemaInfo.schemaElement offset mismatch");
static_assert(offsetof(XmlSchemaInfo, schemaType) == 0x28, "XmlSchemaInfo.schemaType offset mismatch");
static_assert(offsetof(XmlSchemaInfo, validity) == 0x30, "XmlSchemaInfo.validity offset mismatch");
static_assert(offsetof(XmlSchemaInfo, contentType) == 0x34, "XmlSchemaInfo.contentType offset mismatch");
static_assert(offsetof(XmlSchemaInfo, isNil) == 0x38, "XmlSchemaInfo.isNil offset mismatch");
static_assert(offsetof(XmlSchemaInfo, isDefault) == 0x39, "XmlSchemaInfo.isDefault offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
