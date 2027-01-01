#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlNode.h"

#define SYSTEM_XML_XMLLINKEDNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x21109B60)
#define SYSTEM_XML_XMLLINKEDNODE_GET_PREVIOUSSIBLING_OFFSET UNITYSDK_OFFSET(0x2111AA20)
#define SYSTEM_XML_XMLLINKEDNODE_GET_NEXTSIBLING_OFFSET UNITYSDK_OFFSET(0x2111ABC0)

namespace System::Xml {
namespace offsets {
struct XmlLinkedNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1907u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_next = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21109B60u;
    static constexpr ::std::uintptr_t kRva_get_PreviousSibling = 0x2111AA20u;
    static constexpr int kSlot_get_PreviousSibling = 12;
    static constexpr ::std::uintptr_t kRva_get_NextSibling = 0x2111ABC0u;
    static constexpr int kSlot_get_NextSibling = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlLinkedNode_TypeDefinitionIndex = 1907u;
#pragma pack(push, 1)
class XmlLinkedNode : public ::System::Xml::XmlNode {
public:
    ::System::Xml::XmlLinkedNode* next; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21109B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlDocument* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLINKEDNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLINKEDNODE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviousSibling = ::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousSibling { static constexpr ::std::uintptr_t rva = 0x2111AA20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_PreviousSibling"; using Fn = Fn_get_PreviousSibling; };
    ::System::Xml::XmlNode* get_PreviousSibling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLINKEDNODE_GET_PREVIOUSSIBLING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLINKEDNODE_GET_PREVIOUSSIBLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_get_PreviousSibling() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_NextSibling = ::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextSibling { static constexpr ::std::uintptr_t rva = 0x2111ABC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_NextSibling"; using Fn = Fn_get_NextSibling; };
    ::System::Xml::XmlNode* get_NextSibling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLINKEDNODE_GET_NEXTSIBLING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLINKEDNODE_GET_NEXTSIBLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_get_NextSibling() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlLinkedNode) == 0x20, "XmlLinkedNode size mismatch");
static_assert(offsetof(XmlLinkedNode, next) == 0x18, "XmlLinkedNode.next offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
