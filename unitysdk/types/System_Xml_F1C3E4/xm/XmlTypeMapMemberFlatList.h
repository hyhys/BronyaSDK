#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTypeMapMemberExpandable.h"

#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERFLATLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x210BBE20)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERFLATLIST_GET_LISTMAP_OFFSET UNITYSDK_OFFSET(0x210E66B0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERFLATLIST_SET_LISTMAP_OFFSET UNITYSDK_OFFSET(0x210E66C0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTypeMapMemberFlatList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2052u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__listMap = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210BBE20u;
    static constexpr ::std::uintptr_t kRva_get_ListMap = 0x210E66B0u;
    static constexpr ::std::uintptr_t kRva_set_ListMap = 0x210E66C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTypeMapMemberFlatList_TypeDefinitionIndex = 2052u;
#pragma pack(push, 1)
class XmlTypeMapMemberFlatList : public ::System::Xml::Serialization::XmlTypeMapMemberExpandable {
public:
    ::System::Xml::Serialization::ListMap* _listMap; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210BBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERFLATLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERFLATLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListMap = ::System::Xml::Serialization::ListMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListMap { static constexpr ::std::uintptr_t rva = 0x210E66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListMap"; using Fn = Fn_get_ListMap; };
    ::System::Xml::Serialization::ListMap* get_ListMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERFLATLIST_GET_LISTMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::ListMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERFLATLIST_GET_LISTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ListMap = ::System::Void (*)(void*, ::System::Xml::Serialization::ListMap*, const ::MethodInfo*);
    struct Hook_set_ListMap { static constexpr ::std::uintptr_t rva = 0x210E66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ListMap"; using Fn = Fn_set_ListMap; };
    ::System::Void set_ListMap(::System::Xml::Serialization::ListMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERFLATLIST_SET_LISTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::ListMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERFLATLIST_SET_LISTMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTypeMapMemberFlatList) == 0x80, "XmlTypeMapMemberFlatList size mismatch");
static_assert(offsetof(XmlTypeMapMemberFlatList, _listMap) == 0x78, "XmlTypeMapMemberFlatList._listMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
