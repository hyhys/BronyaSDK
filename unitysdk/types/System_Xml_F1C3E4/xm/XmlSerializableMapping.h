#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTypeMapping.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZABLEMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0x210B6BE0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializableMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2057u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__schemaTypeName = 0x70u;
    static constexpr ::std::size_t kField__schema = 0x78u;
    static constexpr ::std::size_t kField__schemaType = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210B6BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializableMapping_TypeDefinitionIndex = 2057u;
#pragma pack(push, 1)
class XmlSerializableMapping : public ::System::Xml::Serialization::XmlTypeMapping {
public:
    ::System::Xml::XmlQualifiedName* _schemaTypeName; // 0x70
    ::System::Xml::Schema::XmlSchema* _schema; // 0x78
    ::System::Xml::Schema::XmlSchemaComplexType* _schemaType; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::String*, ::System::Xml::Serialization::TypeData*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210B6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Serialization::XmlRootAttribute* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::Serialization::TypeData* a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZABLEMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::String*, ::System::Xml::Serialization::TypeData*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZABLEMAPPING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializableMapping) == 0x88, "XmlSerializableMapping size mismatch");
static_assert(offsetof(XmlSerializableMapping, _schemaTypeName) == 0x70, "XmlSerializableMapping._schemaTypeName offset mismatch");
static_assert(offsetof(XmlSerializableMapping, _schema) == 0x78, "XmlSerializableMapping._schema offset mismatch");
static_assert(offsetof(XmlSerializableMapping, _schemaType) == 0x80, "XmlSerializableMapping._schemaType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
