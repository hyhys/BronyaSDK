#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_XML_SERIALIZATION_XMLCHOICEIDENTIFIERATTRIBUTE_GET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0x210B03E0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlChoiceIdentifierAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2005u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_memberName = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_MemberName = 0x210B03E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlChoiceIdentifierAttribute_TypeDefinitionIndex = 2005u;
#pragma pack(push, 1)
class XmlChoiceIdentifierAttribute : public ::System::Attribute {
public:
    ::System::String* memberName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_MemberName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberName { static constexpr ::std::uintptr_t rva = 0x210B03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberName"; using Fn = Fn_get_MemberName; };
    ::System::String* get_MemberName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLCHOICEIDENTIFIERATTRIBUTE_GET_MEMBERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLCHOICEIDENTIFIERATTRIBUTE_GET_MEMBERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlChoiceIdentifierAttribute) == 0x18, "XmlChoiceIdentifierAttribute size mismatch");
static_assert(offsetof(XmlChoiceIdentifierAttribute, memberName) == 0x10, "XmlChoiceIdentifierAttribute.memberName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
