#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_XML_SERIALIZATION_XMLINCLUDEATTRIBUTE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x210B2030)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlIncludeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2011u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x210B2030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlIncludeAttribute_TypeDefinitionIndex = 2011u;
#pragma pack(push, 1)
class XmlIncludeAttribute : public ::System::Attribute {
public:
    ::System::Type* type; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x210B2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLINCLUDEATTRIBUTE_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLINCLUDEATTRIBUTE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlIncludeAttribute) == 0x18, "XmlIncludeAttribute size mismatch");
static_assert(offsetof(XmlIncludeAttribute, type) == 0x10, "XmlIncludeAttribute.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
