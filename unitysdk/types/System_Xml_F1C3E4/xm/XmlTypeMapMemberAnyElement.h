#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTypeMapMemberExpandable.h"

#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERANYELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x210BB470)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERANYELEMENT_ISELEMENTDEFINED_OFFSET UNITYSDK_OFFSET(0x210E2990)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERANYELEMENT_GET_ISDEFAULTANY_OFFSET UNITYSDK_OFFSET(0x210E5FA0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTypeMapMemberAnyElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2053u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210BB470u;
    static constexpr ::std::uintptr_t kRva_IsElementDefined = 0x210E2990u;
    static constexpr ::std::uintptr_t kRva_get_IsDefaultAny = 0x210E5FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTypeMapMemberAnyElement_TypeDefinitionIndex = 2053u;
#pragma pack(push, 1)
class XmlTypeMapMemberAnyElement : public ::System::Xml::Serialization::XmlTypeMapMemberExpandable {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210BB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERANYELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERANYELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsElementDefined = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsElementDefined { static constexpr ::std::uintptr_t rva = 0x210E2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsElementDefined"; using Fn = Fn_IsElementDefined; };
    ::System::Boolean IsElementDefined(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERANYELEMENT_ISELEMENTDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERANYELEMENT_ISELEMENTDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsDefaultAny = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefaultAny { static constexpr ::std::uintptr_t rva = 0x210E5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefaultAny"; using Fn = Fn_get_IsDefaultAny; };
    ::System::Boolean get_IsDefaultAny(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERANYELEMENT_GET_ISDEFAULTANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERANYELEMENT_GET_ISDEFAULTANY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTypeMapMemberAnyElement) == 0x78, "XmlTypeMapMemberAnyElement size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
