#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_XML_SERIALIZATION_XMLTEXTATTRIBUTE_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x210BDCF0)
#define SYSTEM_XML_SERIALIZATION_XMLTEXTATTRIBUTE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x210E54E0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTextAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2043u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_dataType = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_DataType = 0x210BDCF0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x210E54E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextAttribute_TypeDefinitionIndex = 2043u;
#pragma pack(push, 1)
class XmlTextAttribute : public ::System::Attribute {
public:
    ::System::Type* type; // 0x10
    ::System::String* dataType; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_DataType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataType { static constexpr ::std::uintptr_t rva = 0x210BDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataType"; using Fn = Fn_get_DataType; };
    ::System::String* get_DataType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTEXTATTRIBUTE_GET_DATATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTEXTATTRIBUTE_GET_DATATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x210E54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTEXTATTRIBUTE_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTEXTATTRIBUTE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextAttribute) == 0x20, "XmlTextAttribute size mismatch");
static_assert(offsetof(XmlTextAttribute, type) == 0x10, "XmlTextAttribute.type offset mismatch");
static_assert(offsetof(XmlTextAttribute, dataType) == 0x18, "XmlTextAttribute.dataType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
