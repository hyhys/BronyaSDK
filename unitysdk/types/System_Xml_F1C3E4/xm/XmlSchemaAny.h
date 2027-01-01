#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaContentProcessing.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaParticle.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMAANY_CTOR_OFFSET UNITYSDK_OFFSET(0x210915F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANY_SET_PROCESSCONTENTS_OFFSET UNITYSDK_OFFSET(0x21091570)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANY_GET_NAMESPACELIST_OFFSET UNITYSDK_OFFSET(0x21091580)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANY_BUILDNAMESPACELIST_OFFSET UNITYSDK_OFFSET(0x21091590)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaAny_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2185u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ns = 0x38u;
    static constexpr ::std::size_t kField_namespaceList = 0x40u;
    static constexpr ::std::size_t kField_processContents = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210915F0u;
    static constexpr ::std::uintptr_t kRva_set_ProcessContents = 0x21091570u;
    static constexpr ::std::uintptr_t kRva_get_NamespaceList = 0x21091580u;
    static constexpr ::std::uintptr_t kRva_BuildNamespaceList = 0x21091590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaAny_TypeDefinitionIndex = 2185u;
#pragma pack(push, 1)
class XmlSchemaAny : public ::System::Xml::Schema::XmlSchemaParticle {
public:
    ::System::String* ns; // 0x38
    ::System::Xml::Schema::NamespaceList* namespaceList; // 0x40
    ::System::Xml::Schema::XmlSchemaContentProcessing processContents; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210915F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAANY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAANY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProcessContents = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentProcessing, const ::MethodInfo*);
    struct Hook_set_ProcessContents { static constexpr ::std::uintptr_t rva = 0x21091570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProcessContents"; using Fn = Fn_set_ProcessContents; };
    ::System::Void set_ProcessContents(::System::Xml::Schema::XmlSchemaContentProcessing a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAANY_SET_PROCESSCONTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentProcessing, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAANY_SET_PROCESSCONTENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NamespaceList = ::System::Xml::Schema::NamespaceList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceList { static constexpr ::std::uintptr_t rva = 0x21091580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NamespaceList"; using Fn = Fn_get_NamespaceList; };
    ::System::Xml::Schema::NamespaceList* get_NamespaceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAANY_GET_NAMESPACELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::NamespaceList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAANY_GET_NAMESPACELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildNamespaceList = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildNamespaceList { static constexpr ::std::uintptr_t rva = 0x21091590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNamespaceList"; using Fn = Fn_BuildNamespaceList; };
    ::System::Void BuildNamespaceList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAANY_BUILDNAMESPACELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAANY_BUILDNAMESPACELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaAny) == 0x50, "XmlSchemaAny size mismatch");
static_assert(offsetof(XmlSchemaAny, ns) == 0x38, "XmlSchemaAny.ns offset mismatch");
static_assert(offsetof(XmlSchemaAny, namespaceList) == 0x40, "XmlSchemaAny.namespaceList offset mismatch");
static_assert(offsetof(XmlSchemaAny, processContents) == 0x48, "XmlSchemaAny.processContents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
