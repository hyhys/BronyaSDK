#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaType.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21094830)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPE_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x210948B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPE_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x210948C0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaSimpleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2211u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21094830u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0x210948B0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0x210948C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaSimpleType_TypeDefinitionIndex = 2211u;
#pragma pack(push, 1)
class XmlSchemaSimpleType : public ::System::Xml::Schema::XmlSchemaType {
public:
    ::System::Xml::Schema::XmlSchemaSimpleTypeContent* content; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21094830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::System::Xml::Schema::XmlSchemaSimpleTypeContent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0x210948B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::System::Xml::Schema::XmlSchemaSimpleTypeContent* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPE_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaSimpleTypeContent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPE_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaSimpleTypeContent*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0x210948C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::System::Xml::Schema::XmlSchemaSimpleTypeContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPE_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaSimpleTypeContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPE_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaSimpleType) == 0x48, "XmlSchemaSimpleType size mismatch");
static_assert(offsetof(XmlSchemaSimpleType, content) == 0x40, "XmlSchemaSimpleType.content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
