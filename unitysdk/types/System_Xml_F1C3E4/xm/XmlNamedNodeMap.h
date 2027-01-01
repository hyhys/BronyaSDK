#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlNamedNodeMap__SmallXmlNodeList.h"

#define SYSTEM_XML_XMLNAMEDNODEMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x21106030)
#define SYSTEM_XML_XMLNAMEDNODEMAP_GETNAMEDITEM_OFFSET UNITYSDK_OFFSET(0x21125D40)
#define SYSTEM_XML_XMLNAMEDNODEMAP_SETNAMEDITEM_OFFSET UNITYSDK_OFFSET(0x21126110)
#define SYSTEM_XML_XMLNAMEDNODEMAP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x21105BA0)
#define SYSTEM_XML_XMLNAMEDNODEMAP_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x2110CDD0)
#define SYSTEM_XML_XMLNAMEDNODEMAP_FINDNODEOFFSET_OFFSET UNITYSDK_OFFSET(0x21125DD0)
#define SYSTEM_XML_XMLNAMEDNODEMAP_FINDNODEOFFSET_OFFSET_2 UNITYSDK_OFFSET(0x211262B0)
#define SYSTEM_XML_XMLNAMEDNODEMAP_ADDNODE_OFFSET UNITYSDK_OFFSET(0x21126840)
#define SYSTEM_XML_XMLNAMEDNODEMAP_ADDNODEFORLOAD_OFFSET UNITYSDK_OFFSET(0x21127050)
#define SYSTEM_XML_XMLNAMEDNODEMAP_REMOVENODEAT_OFFSET UNITYSDK_OFFSET(0x21127250)
#define SYSTEM_XML_XMLNAMEDNODEMAP_REPLACENODEAT_OFFSET UNITYSDK_OFFSET(0x21126560)
#define SYSTEM_XML_XMLNAMEDNODEMAP_INSERTNODEAT_OFFSET UNITYSDK_OFFSET(0x21127790)

namespace System::Xml {
namespace offsets {
struct XmlNamedNodeMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1911u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parent = 0x10u;
    static constexpr ::std::size_t kField_nodes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21106030u;
    static constexpr ::std::uintptr_t kRva_GetNamedItem = 0x21125D40u;
    static constexpr int kSlot_GetNamedItem = 5;
    static constexpr ::std::uintptr_t kRva_SetNamedItem = 0x21126110u;
    static constexpr int kSlot_SetNamedItem = 6;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x21105BA0u;
    static constexpr int kSlot_get_Count = 7;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x2110CDD0u;
    static constexpr int kSlot_GetEnumerator = 8;
    static constexpr ::std::uintptr_t kRva_FindNodeOffset = 0x21125DD0u;
    static constexpr ::std::uintptr_t kRva_FindNodeOffset_2 = 0x211262B0u;
    static constexpr ::std::uintptr_t kRva_AddNode = 0x21126840u;
    static constexpr int kSlot_AddNode = 9;
    static constexpr ::std::uintptr_t kRva_AddNodeForLoad = 0x21127050u;
    static constexpr int kSlot_AddNodeForLoad = 10;
    static constexpr ::std::uintptr_t kRva_RemoveNodeAt = 0x21127250u;
    static constexpr int kSlot_RemoveNodeAt = 11;
    static constexpr ::std::uintptr_t kRva_ReplaceNodeAt = 0x21126560u;
    static constexpr ::std::uintptr_t kRva_InsertNodeAt = 0x21127790u;
    static constexpr int kSlot_InsertNodeAt = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlNamedNodeMap_TypeDefinitionIndex = 1911u;
#pragma pack(push, 1)
class XmlNamedNodeMap : public ::Il2CppObject {
public:
    using SmallXmlNodeList = ::System::Xml::XmlNamedNodeMap__SmallXmlNodeList;
    ::System::Xml::XmlNode* parent; // 0x10
    ::System::Xml::XmlNamedNodeMap__SmallXmlNodeList nodes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21106030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNamedItem = ::System::Xml::XmlNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetNamedItem { static constexpr ::std::uintptr_t rva = 0x21125D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetNamedItem"; using Fn = Fn_GetNamedItem; };
    ::System::Xml::XmlNode* GetNamedItem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_GETNAMEDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_GETNAMEDITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_GetNamedItem(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetNamedItem = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_SetNamedItem { static constexpr ::std::uintptr_t rva = 0x21126110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetNamedItem"; using Fn = Fn_SetNamedItem; };
    ::System::Xml::XmlNode* SetNamedItem(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_SETNAMEDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_SETNAMEDITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_SetNamedItem(::System::Xml::XmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x21105BA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x2110CDD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FindNodeOffset = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindNodeOffset { static constexpr ::std::uintptr_t rva = 0x21125DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNodeOffset"; using Fn = Fn_FindNodeOffset; };
    ::System::Int32 FindNodeOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_FINDNODEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_FINDNODEOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindNodeOffset_2 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindNodeOffset_2 { static constexpr ::std::uintptr_t rva = 0x211262B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNodeOffset"; using Fn = Fn_FindNodeOffset_2; };
    ::System::Int32 FindNodeOffset_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_FINDNODEOFFSET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_FINDNODEOFFSET_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddNode = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_AddNode { static constexpr ::std::uintptr_t rva = 0x21126840u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AddNode"; using Fn = Fn_AddNode; };
    ::System::Xml::XmlNode* AddNode(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_ADDNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_ADDNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_AddNode(::System::Xml::XmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_AddNodeForLoad = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook_AddNodeForLoad { static constexpr ::std::uintptr_t rva = 0x21127050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AddNodeForLoad"; using Fn = Fn_AddNodeForLoad; };
    ::System::Xml::XmlNode* AddNodeForLoad(::System::Xml::XmlNode* a1, ::System::Xml::XmlDocument* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_ADDNODEFORLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_ADDNODEFORLOAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_AddNodeForLoad(::System::Xml::XmlNode* a1, ::System::Xml::XmlDocument* a2) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_RemoveNodeAt = ::System::Xml::XmlNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveNodeAt { static constexpr ::std::uintptr_t rva = 0x21127250u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RemoveNodeAt"; using Fn = Fn_RemoveNodeAt; };
    ::System::Xml::XmlNode* RemoveNodeAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_REMOVENODEAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_REMOVENODEAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_RemoveNodeAt(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ReplaceNodeAt = ::System::Xml::XmlNode* (*)(void*, ::System::Int32, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_ReplaceNodeAt { static constexpr ::std::uintptr_t rva = 0x21126560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceNodeAt"; using Fn = Fn_ReplaceNodeAt; };
    ::System::Xml::XmlNode* ReplaceNodeAt(::System::Int32 a1, ::System::Xml::XmlNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_REPLACENODEAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Int32, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_REPLACENODEAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InsertNodeAt = ::System::Xml::XmlNode* (*)(void*, ::System::Int32, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_InsertNodeAt { static constexpr ::std::uintptr_t rva = 0x21127790u; static constexpr int slot = 12; static constexpr ::std::string_view name = "InsertNodeAt"; using Fn = Fn_InsertNodeAt; };
    ::System::Xml::XmlNode* InsertNodeAt(::System::Int32 a1, ::System::Xml::XmlNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMEDNODEMAP_INSERTNODEAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Int32, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMEDNODEMAP_INSERTNODEAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_InsertNodeAt(::System::Int32 a1, ::System::Xml::XmlNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlNamedNodeMap) == 0x20, "XmlNamedNodeMap size mismatch");
static_assert(offsetof(XmlNamedNodeMap, parent) == 0x10, "XmlNamedNodeMap.parent offset mismatch");
static_assert(offsetof(XmlNamedNodeMap, nodes) == 0x18, "XmlNamedNodeMap.nodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
