#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/fa/FacetType.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaAnnotated.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_CTOR_OFFSET UNITYSDK_OFFSET(0x21093A70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x21093A50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_FACETTYPE_OFFSET UNITYSDK_OFFSET(0x21093A60)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaFacet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2198u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x10u;
    static constexpr ::std::size_t kField_facetType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21093A70u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x21093A50u;
    static constexpr ::std::uintptr_t kRva_set_FacetType = 0x21093A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaFacet_TypeDefinitionIndex = 2198u;
#pragma pack(push, 1)
class XmlSchemaFacet : public ::System::Xml::Schema::XmlSchemaAnnotated {
public:
    ::System::String* value; // 0x10
    ::System::Xml::Schema::FacetType facetType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21093A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x21093A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_FacetType = ::System::Void (*)(void*, ::System::Xml::Schema::FacetType, const ::MethodInfo*);
    struct Hook_set_FacetType { static constexpr ::std::uintptr_t rva = 0x21093A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FacetType"; using Fn = Fn_set_FacetType; };
    ::System::Void set_FacetType(::System::Xml::Schema::FacetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_FACETTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::FacetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_FACETTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaFacet) == 0x20, "XmlSchemaFacet size mismatch");
static_assert(offsetof(XmlSchemaFacet, value) == 0x10, "XmlSchemaFacet.value offset mismatch");
static_assert(offsetof(XmlSchemaFacet, facetType) == 0x18, "XmlSchemaFacet.facetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
