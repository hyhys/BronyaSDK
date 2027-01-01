#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlNamedNodeMap.h"

#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x210F2100)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_GET_ITEMOF_OFFSET UNITYSDK_OFFSET(0x210F2110)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_SETNAMEDITEM_OFFSET UNITYSDK_OFFSET(0x210F2230)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_APPEND_OFFSET UNITYSDK_OFFSET(0x210F2630)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x210F2DA0)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x210F32E0)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEALL_OFFSET UNITYSDK_OFFSET(0x210F3420)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x210F3640)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x210F3750)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x210F3760)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x210F3770)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_ADDNODE_OFFSET UNITYSDK_OFFSET(0x210F29C0)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_INSERTNODEAT_OFFSET UNITYSDK_OFFSET(0x210F25A0)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVENODEAT_OFFSET UNITYSDK_OFFSET(0x210F2F50)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_DETACH_OFFSET UNITYSDK_OFFSET(0x210F2810)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_INSERTPARENTINTOELEMENTIDATTRMAP_OFFSET UNITYSDK_OFFSET(0x210F2A90)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEPARENTFROMELEMENTIDATTRMAP_OFFSET UNITYSDK_OFFSET(0x210F39A0)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEDUPLICATEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x210F38D0)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_PREPAREPARENTINELEMENTIDATTRMAP_OFFSET UNITYSDK_OFFSET(0x210F1560)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_RESETPARENTINELEMENTIDATTRMAP_OFFSET UNITYSDK_OFFSET(0x210F16F0)
#define SYSTEM_XML_XMLATTRIBUTECOLLECTION_INTERNALAPPENDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x210F2510)

namespace System::Xml {
namespace offsets {
struct XmlAttributeCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1892u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210F2100u;
    static constexpr ::std::uintptr_t kRva_get_ItemOf = 0x210F2110u;
    static constexpr ::std::uintptr_t kRva_SetNamedItem = 0x210F2230u;
    static constexpr int kSlot_SetNamedItem = 6;
    static constexpr ::std::uintptr_t kRva_Append = 0x210F2630u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x210F2DA0u;
    static constexpr ::std::uintptr_t kRva_RemoveAt = 0x210F32E0u;
    static constexpr ::std::uintptr_t kRva_RemoveAll = 0x210F3420u;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_CopyTo = 0x210F3640u;
    static constexpr int kSlot_System_Collections_ICollection_CopyTo = 13;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_get_IsSynchronized = 0x210F3750u;
    static constexpr int kSlot_System_Collections_ICollection_get_IsSynchronized = 16;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_get_SyncRoot = 0x210F3760u;
    static constexpr int kSlot_System_Collections_ICollection_get_SyncRoot = 15;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_get_Count = 0x210F3770u;
    static constexpr int kSlot_System_Collections_ICollection_get_Count = 14;
    static constexpr ::std::uintptr_t kRva_AddNode = 0x210F29C0u;
    static constexpr int kSlot_AddNode = 9;
    static constexpr ::std::uintptr_t kRva_InsertNodeAt = 0x210F25A0u;
    static constexpr int kSlot_InsertNodeAt = 12;
    static constexpr ::std::uintptr_t kRva_RemoveNodeAt = 0x210F2F50u;
    static constexpr int kSlot_RemoveNodeAt = 11;
    static constexpr ::std::uintptr_t kRva_Detach = 0x210F2810u;
    static constexpr ::std::uintptr_t kRva_InsertParentIntoElementIdAttrMap = 0x210F2A90u;
    static constexpr ::std::uintptr_t kRva_RemoveParentFromElementIdAttrMap = 0x210F39A0u;
    static constexpr ::std::uintptr_t kRva_RemoveDuplicateAttribute = 0x210F38D0u;
    static constexpr ::std::uintptr_t kRva_PrepareParentInElementIdAttrMap = 0x210F1560u;
    static constexpr ::std::uintptr_t kRva_ResetParentInElementIdAttrMap = 0x210F16F0u;
    static constexpr ::std::uintptr_t kRva_InternalAppendAttribute = 0x210F2510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlAttributeCollection_TypeDefinitionIndex = 1892u;
#pragma pack(push, 1)
class XmlAttributeCollection : public ::System::Xml::XmlNamedNodeMap {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210F2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemOf = ::System::Xml::XmlAttribute* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_ItemOf { static constexpr ::std::uintptr_t rva = 0x210F2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemOf"; using Fn = Fn_get_ItemOf; };
    ::System::Xml::XmlAttribute* get_ItemOf(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_GET_ITEMOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_GET_ITEMOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNamedItem = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_SetNamedItem { static constexpr ::std::uintptr_t rva = 0x210F2230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetNamedItem"; using Fn = Fn_SetNamedItem; };
    ::System::Xml::XmlNode* SetNamedItem(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_SETNAMEDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_SETNAMEDITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_SetNamedItem(::System::Xml::XmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Append = ::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x210F2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Xml::XmlAttribute* Append(::System::Xml::XmlAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_APPEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_APPEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x210F2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Xml::XmlAttribute* Remove(::System::Xml::XmlAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAt = ::System::Xml::XmlAttribute* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAt { static constexpr ::std::uintptr_t rva = 0x210F32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAt"; using Fn = Fn_RemoveAt; };
    ::System::Xml::XmlAttribute* RemoveAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAll { static constexpr ::std::uintptr_t rva = 0x210F3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAll"; using Fn = Fn_RemoveAll; };
    ::System::Void RemoveAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_ICollection_CopyTo = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_CopyTo { static constexpr ::std::uintptr_t rva = 0x210F3640u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.Collections.ICollection.CopyTo"; using Fn = Fn_System_Collections_ICollection_CopyTo; };
    ::System::Void System_Collections_ICollection_CopyTo(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_ICollection_CopyTo(::System::Array* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_System_Collections_ICollection_get_IsSynchronized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_get_IsSynchronized { static constexpr ::std::uintptr_t rva = 0x210F3750u; static constexpr int slot = 16; static constexpr ::std::string_view name = "System.Collections.ICollection.get_IsSynchronized"; using Fn = Fn_System_Collections_ICollection_get_IsSynchronized; };
    ::System::Boolean System_Collections_ICollection_get_IsSynchronized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_ICollection_get_IsSynchronized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_System_Collections_ICollection_get_SyncRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_get_SyncRoot { static constexpr ::std::uintptr_t rva = 0x210F3760u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.Collections.ICollection.get_SyncRoot"; using Fn = Fn_System_Collections_ICollection_get_SyncRoot; };
    ::Il2CppObject* System_Collections_ICollection_get_SyncRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_ICollection_get_SyncRoot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_System_Collections_ICollection_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_get_Count { static constexpr ::std::uintptr_t rva = 0x210F3770u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.Collections.ICollection.get_Count"; using Fn = Fn_System_Collections_ICollection_get_Count; };
    ::System::Int32 System_Collections_ICollection_get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_ICollection_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_AddNode = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_AddNode { static constexpr ::std::uintptr_t rva = 0x210F29C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AddNode"; using Fn = Fn_AddNode; };
    ::System::Xml::XmlNode* AddNode(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_ADDNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_ADDNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_AddNode(::System::Xml::XmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_InsertNodeAt = ::System::Xml::XmlNode* (*)(void*, ::System::Int32, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_InsertNodeAt { static constexpr ::std::uintptr_t rva = 0x210F25A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "InsertNodeAt"; using Fn = Fn_InsertNodeAt; };
    ::System::Xml::XmlNode* InsertNodeAt(::System::Int32 a1, ::System::Xml::XmlNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_INSERTNODEAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Int32, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_INSERTNODEAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_InsertNodeAt(::System::Int32 a1, ::System::Xml::XmlNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_RemoveNodeAt = ::System::Xml::XmlNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveNodeAt { static constexpr ::std::uintptr_t rva = 0x210F2F50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RemoveNodeAt"; using Fn = Fn_RemoveNodeAt; };
    ::System::Xml::XmlNode* RemoveNodeAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVENODEAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVENODEAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_RemoveNodeAt(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Detach = ::System::Void (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*);
    struct Hook_Detach { static constexpr ::std::uintptr_t rva = 0x210F2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Detach"; using Fn = Fn_Detach; };
    ::System::Void Detach(::System::Xml::XmlAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_DETACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_DETACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InsertParentIntoElementIdAttrMap = ::System::Void (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*);
    struct Hook_InsertParentIntoElementIdAttrMap { static constexpr ::std::uintptr_t rva = 0x210F2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertParentIntoElementIdAttrMap"; using Fn = Fn_InsertParentIntoElementIdAttrMap; };
    ::System::Void InsertParentIntoElementIdAttrMap(::System::Xml::XmlAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_INSERTPARENTINTOELEMENTIDATTRMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_INSERTPARENTINTOELEMENTIDATTRMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveParentFromElementIdAttrMap = ::System::Void (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*);
    struct Hook_RemoveParentFromElementIdAttrMap { static constexpr ::std::uintptr_t rva = 0x210F39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveParentFromElementIdAttrMap"; using Fn = Fn_RemoveParentFromElementIdAttrMap; };
    ::System::Void RemoveParentFromElementIdAttrMap(::System::Xml::XmlAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEPARENTFROMELEMENTIDATTRMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEPARENTFROMELEMENTIDATTRMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveDuplicateAttribute = ::System::Int32 (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*);
    struct Hook_RemoveDuplicateAttribute { static constexpr ::std::uintptr_t rva = 0x210F38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDuplicateAttribute"; using Fn = Fn_RemoveDuplicateAttribute; };
    ::System::Int32 RemoveDuplicateAttribute(::System::Xml::XmlAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEDUPLICATEATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_REMOVEDUPLICATEATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareParentInElementIdAttrMap = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PrepareParentInElementIdAttrMap { static constexpr ::std::uintptr_t rva = 0x210F1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareParentInElementIdAttrMap"; using Fn = Fn_PrepareParentInElementIdAttrMap; };
    ::System::Boolean PrepareParentInElementIdAttrMap(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_PREPAREPARENTINELEMENTIDATTRMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_PREPAREPARENTINELEMENTIDATTRMAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetParentInElementIdAttrMap = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ResetParentInElementIdAttrMap { static constexpr ::std::uintptr_t rva = 0x210F16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetParentInElementIdAttrMap"; using Fn = Fn_ResetParentInElementIdAttrMap; };
    ::System::Void ResetParentInElementIdAttrMap(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_RESETPARENTINELEMENTIDATTRMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_RESETPARENTINELEMENTIDATTRMAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalAppendAttribute = ::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*);
    struct Hook_InternalAppendAttribute { static constexpr ::std::uintptr_t rva = 0x210F2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalAppendAttribute"; using Fn = Fn_InternalAppendAttribute; };
    ::System::Xml::XmlAttribute* InternalAppendAttribute(::System::Xml::XmlAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTECOLLECTION_INTERNALAPPENDATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTECOLLECTION_INTERNALAPPENDATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlAttributeCollection) == 0x20, "XmlAttributeCollection size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
