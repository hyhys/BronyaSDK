#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaAnnotated.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPECONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x210948D0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaSimpleTypeContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2212u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210948D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaSimpleTypeContent_TypeDefinitionIndex = 2212u;
#pragma pack(push, 1)
class XmlSchemaSimpleTypeContent : public ::System::Xml::Schema::XmlSchemaAnnotated {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210948D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPECONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPECONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaSimpleTypeContent) == 0x10, "XmlSchemaSimpleTypeContent size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
