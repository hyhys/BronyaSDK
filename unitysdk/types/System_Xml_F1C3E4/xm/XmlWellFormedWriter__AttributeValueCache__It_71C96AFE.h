#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlWellFormedWriter__AttributeValueCache__It.h"

#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_ITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x211626D0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_ITEM_SET_OFFSET UNITYSDK_OFFSET(0x211626E0)

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__AttributeValueCache__Item_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1882u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211626D0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x211626E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlWellFormedWriter__AttributeValueCache__Item_TypeDefinitionIndex = 1882u;
#pragma pack(push, 1)
class XmlWellFormedWriter__AttributeValueCache__Item : public ::Il2CppObject {
public:
    ::Il2CppObject* data; // 0x10
    ::System::Xml::XmlWellFormedWriter__AttributeValueCache__ItemType type; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211626D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_ITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_ITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter__AttributeValueCache__ItemType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x211626E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Xml::XmlWellFormedWriter__AttributeValueCache__ItemType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_ITEM_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter__AttributeValueCache__ItemType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_ITEM_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlWellFormedWriter__AttributeValueCache__Item) == 0x20, "XmlWellFormedWriter__AttributeValueCache__Item size mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttributeValueCache__Item, data) == 0x10, "XmlWellFormedWriter__AttributeValueCache__Item.data offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttributeValueCache__Item, type) == 0x18, "XmlWellFormedWriter__AttributeValueCache__Item.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
