#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTypeMapMemberElement.h"

#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBEREXPANDABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x210E6570)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBEREXPANDABLE_GET_FLATARRAYINDEX_OFFSET UNITYSDK_OFFSET(0x210E6690)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBEREXPANDABLE_SET_FLATARRAYINDEX_OFFSET UNITYSDK_OFFSET(0x210E66A0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTypeMapMemberExpandable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2051u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__flatArrayIndex = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210E6570u;
    static constexpr ::std::uintptr_t kRva_get_FlatArrayIndex = 0x210E6690u;
    static constexpr ::std::uintptr_t kRva_set_FlatArrayIndex = 0x210E66A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTypeMapMemberExpandable_TypeDefinitionIndex = 2051u;
#pragma pack(push, 1)
class XmlTypeMapMemberExpandable : public ::System::Xml::Serialization::XmlTypeMapMemberElement {
public:
    ::System::Int32 _flatArrayIndex; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210E6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBEREXPANDABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBEREXPANDABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlatArrayIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlatArrayIndex { static constexpr ::std::uintptr_t rva = 0x210E6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlatArrayIndex"; using Fn = Fn_get_FlatArrayIndex; };
    ::System::Int32 get_FlatArrayIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBEREXPANDABLE_GET_FLATARRAYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBEREXPANDABLE_GET_FLATARRAYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FlatArrayIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FlatArrayIndex { static constexpr ::std::uintptr_t rva = 0x210E66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FlatArrayIndex"; using Fn = Fn_set_FlatArrayIndex; };
    ::System::Void set_FlatArrayIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBEREXPANDABLE_SET_FLATARRAYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBEREXPANDABLE_SET_FLATARRAYINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTypeMapMemberExpandable) == 0x78, "XmlTypeMapMemberExpandable size mismatch");
static_assert(offsetof(XmlTypeMapMemberExpandable, _flatArrayIndex) == 0x70, "XmlTypeMapMemberExpandable._flatArrayIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
