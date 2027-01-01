#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaAnnotated.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaContentProcessing.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMAANYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21091730)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANYATTRIBUTE_SET_PROCESSCONTENTS_OFFSET UNITYSDK_OFFSET(0x210916C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANYATTRIBUTE_BUILDNAMESPACELIST_OFFSET UNITYSDK_OFFSET(0x210916D0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaAnyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2186u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_namespaceList = 0x10u;
    static constexpr ::std::size_t kField_ns = 0x18u;
    static constexpr ::std::size_t kField_processContents = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21091730u;
    static constexpr ::std::uintptr_t kRva_set_ProcessContents = 0x210916C0u;
    static constexpr ::std::uintptr_t kRva_BuildNamespaceList = 0x210916D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaAnyAttribute_TypeDefinitionIndex = 2186u;
#pragma pack(push, 1)
class XmlSchemaAnyAttribute : public ::System::Xml::Schema::XmlSchemaAnnotated {
public:
    ::System::Xml::Schema::NamespaceList* namespaceList; // 0x10
    ::System::String* ns; // 0x18
    ::System::Xml::Schema::XmlSchemaContentProcessing processContents; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21091730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAANYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAANYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProcessContents = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentProcessing, const ::MethodInfo*);
    struct Hook_set_ProcessContents { static constexpr ::std::uintptr_t rva = 0x210916C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProcessContents"; using Fn = Fn_set_ProcessContents; };
    ::System::Void set_ProcessContents(::System::Xml::Schema::XmlSchemaContentProcessing a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAANYATTRIBUTE_SET_PROCESSCONTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentProcessing, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAANYATTRIBUTE_SET_PROCESSCONTENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildNamespaceList = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildNamespaceList { static constexpr ::std::uintptr_t rva = 0x210916D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNamespaceList"; using Fn = Fn_BuildNamespaceList; };
    ::System::Void BuildNamespaceList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAANYATTRIBUTE_BUILDNAMESPACELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAANYATTRIBUTE_BUILDNAMESPACELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaAnyAttribute) == 0x28, "XmlSchemaAnyAttribute size mismatch");
static_assert(offsetof(XmlSchemaAnyAttribute, namespaceList) == 0x10, "XmlSchemaAnyAttribute.namespaceList offset mismatch");
static_assert(offsetof(XmlSchemaAnyAttribute, ns) == 0x18, "XmlSchemaAnyAttribute.ns offset mismatch");
static_assert(offsetof(XmlSchemaAnyAttribute, processContents) == 0x20, "XmlSchemaAnyAttribute.processContents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
