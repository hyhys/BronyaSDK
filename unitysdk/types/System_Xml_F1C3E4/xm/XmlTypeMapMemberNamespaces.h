#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTypeMapMember.h"

#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERNAMESPACES_CTOR_OFFSET UNITYSDK_OFFSET(0x210BBD30)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTypeMapMemberNamespaces_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2055u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210BBD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTypeMapMemberNamespaces_TypeDefinitionIndex = 2055u;
#pragma pack(push, 1)
class XmlTypeMapMemberNamespaces : public ::System::Xml::Serialization::XmlTypeMapMember {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210BBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERNAMESPACES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERNAMESPACES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTypeMapMemberNamespaces) == 0x50, "XmlTypeMapMemberNamespaces size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
