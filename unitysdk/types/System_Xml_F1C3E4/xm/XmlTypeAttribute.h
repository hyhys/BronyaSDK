#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_XML_SERIALIZATION_XMLTYPEATTRIBUTE_GET_INCLUDEINSCHEMA_OFFSET UNITYSDK_OFFSET(0x210E54F0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEATTRIBUTE_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x210E5500)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEATTRIBUTE_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x210B6B40)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTypeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2044u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_typeName = 0x10u;
    static constexpr ::std::size_t kField_ns = 0x18u;
    static constexpr ::std::size_t kField_includeInSchema = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_IncludeInSchema = 0x210E54F0u;
    static constexpr ::std::uintptr_t kRva_get_Namespace = 0x210E5500u;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0x210B6B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTypeAttribute_TypeDefinitionIndex = 2044u;
#pragma pack(push, 1)
class XmlTypeAttribute : public ::System::Attribute {
public:
    ::System::String* typeName; // 0x10
    ::System::String* ns; // 0x18
    ::System::Boolean includeInSchema; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IncludeInSchema = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncludeInSchema { static constexpr ::std::uintptr_t rva = 0x210E54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncludeInSchema"; using Fn = Fn_get_IncludeInSchema; };
    ::System::Boolean get_IncludeInSchema(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEATTRIBUTE_GET_INCLUDEINSCHEMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEATTRIBUTE_GET_INCLUDEINSCHEMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Namespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Namespace { static constexpr ::std::uintptr_t rva = 0x210E5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Namespace"; using Fn = Fn_get_Namespace; };
    ::System::String* get_Namespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEATTRIBUTE_GET_NAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEATTRIBUTE_GET_NAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0x210B6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::System::String* get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEATTRIBUTE_GET_TYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEATTRIBUTE_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTypeAttribute) == 0x28, "XmlTypeAttribute size mismatch");
static_assert(offsetof(XmlTypeAttribute, typeName) == 0x10, "XmlTypeAttribute.typeName offset mismatch");
static_assert(offsetof(XmlTypeAttribute, ns) == 0x18, "XmlTypeAttribute.ns offset mismatch");
static_assert(offsetof(XmlTypeAttribute, includeInSchema) == 0x20, "XmlTypeAttribute.includeInSchema offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
