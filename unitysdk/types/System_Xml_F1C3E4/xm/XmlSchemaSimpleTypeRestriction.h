#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaSimpleTypeContent.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_CTOR_OFFSET UNITYSDK_OFFSET(0x21094A20)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_SET_BASETYPENAME_OFFSET UNITYSDK_OFFSET(0x21094980)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaSimpleTypeRestriction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2214u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_baseTypeName = 0x10u;
    static constexpr ::std::size_t kField_facets = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21094A20u;
    static constexpr ::std::uintptr_t kRva_set_BaseTypeName = 0x21094980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaSimpleTypeRestriction_TypeDefinitionIndex = 2214u;
#pragma pack(push, 1)
class XmlSchemaSimpleTypeRestriction : public ::System::Xml::Schema::XmlSchemaSimpleTypeContent {
public:
    ::System::Xml::XmlQualifiedName* baseTypeName; // 0x10
    ::System::Xml::Schema::XmlSchemaObjectCollection* facets; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21094A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseTypeName = ::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*);
    struct Hook_set_BaseTypeName { static constexpr ::std::uintptr_t rva = 0x21094980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseTypeName"; using Fn = Fn_set_BaseTypeName; };
    ::System::Void set_BaseTypeName(::System::Xml::XmlQualifiedName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_SET_BASETYPENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_SET_BASETYPENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaSimpleTypeRestriction) == 0x20, "XmlSchemaSimpleTypeRestriction size mismatch");
static_assert(offsetof(XmlSchemaSimpleTypeRestriction, baseTypeName) == 0x10, "XmlSchemaSimpleTypeRestriction.baseTypeName offset mismatch");
static_assert(offsetof(XmlSchemaSimpleTypeRestriction, facets) == 0x18, "XmlSchemaSimpleTypeRestriction.facets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
