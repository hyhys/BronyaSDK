#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlMapping.h"

#define SYSTEM_XML_SERIALIZATION_XMLMEMBERSMAPPING_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x210B20E0)
#define SYSTEM_XML_SERIALIZATION_XMLMEMBERSMAPPING_GET_HASWRAPPERELEMENT_OFFSET UNITYSDK_OFFSET(0x210B2100)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlMembersMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2016u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__mapping = 0x40u;
    static constexpr ::std::size_t kField__hasWrapperElement = 0x48u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x210B20E0u;
    static constexpr ::std::uintptr_t kRva_get_HasWrapperElement = 0x210B2100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlMembersMapping_TypeDefinitionIndex = 2016u;
#pragma pack(push, 1)
class XmlMembersMapping : public ::System::Xml::Serialization::XmlMapping {
public:
    ::Il2CppArray<::System::Xml::Serialization::XmlMemberMapping*>* _mapping; // 0x40
    ::System::Boolean _hasWrapperElement; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x210B20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMEMBERSMAPPING_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMEMBERSMAPPING_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasWrapperElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasWrapperElement { static constexpr ::std::uintptr_t rva = 0x210B2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasWrapperElement"; using Fn = Fn_get_HasWrapperElement; };
    ::System::Boolean get_HasWrapperElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLMEMBERSMAPPING_GET_HASWRAPPERELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLMEMBERSMAPPING_GET_HASWRAPPERELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlMembersMapping) == 0x50, "XmlMembersMapping size mismatch");
static_assert(offsetof(XmlMembersMapping, _mapping) == 0x40, "XmlMembersMapping._mapping offset mismatch");
static_assert(offsetof(XmlMembersMapping, _hasWrapperElement) == 0x48, "XmlMembersMapping._hasWrapperElement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
