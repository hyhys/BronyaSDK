#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/ob/ObjectMap.h"

#define SYSTEM_XML_SERIALIZATION_CLASSMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x210A17B0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_ADDMEMBER_OFFSET UNITYSDK_OFFSET(0x2109E2A0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_REGISTERFLATLIST_OFFSET UNITYSDK_OFFSET(0x2109F540)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2109F6B0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GETELEMENT_OFFSET UNITYSDK_OFFSET(0x2109F810)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GETELEMENT_OFFSET_2 UNITYSDK_OFFSET(0x2109FE30)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_BUILDKEY_OFFSET UNITYSDK_OFFSET(0x2109F4A0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ISORDERDEPENDENTMAP_OFFSET UNITYSDK_OFFSET(0x210A04E0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_DEFAULTANYELEMENTMEMBER_OFFSET UNITYSDK_OFFSET(0x210A0AD0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_DEFAULTANYATTRIBUTEMEMBER_OFFSET UNITYSDK_OFFSET(0x210A0AE0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_NAMESPACEDECLARATIONS_OFFSET UNITYSDK_OFFSET(0x210A0AF0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ATTRIBUTEMEMBERS_OFFSET UNITYSDK_OFFSET(0x210A0B00)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ELEMENTMEMBERS_OFFSET UNITYSDK_OFFSET(0x210A11B0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ALLMEMBERS_OFFSET UNITYSDK_OFFSET(0x210A11C0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_FLATLISTS_OFFSET UNITYSDK_OFFSET(0x210A11D0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_LISTMEMBERS_OFFSET UNITYSDK_OFFSET(0x210A11E0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_XMLTEXTCOLLECTOR_OFFSET UNITYSDK_OFFSET(0x210A11F0)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_RETURNMEMBER_OFFSET UNITYSDK_OFFSET(0x210A1200)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_SIMPLECONTENTBASETYPE_OFFSET UNITYSDK_OFFSET(0x210A1210)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_SETCANBESIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x210A1700)
#define SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_HASSIMPLECONTENT_OFFSET UNITYSDK_OFFSET(0x210A1710)

namespace System::Xml::Serialization {
namespace offsets {
struct ClassMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2058u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__attributeMembersArray = 0x10u;
    static constexpr ::std::size_t kField__xmlTextCollector = 0x18u;
    static constexpr ::std::size_t kField__listMembers = 0x20u;
    static constexpr ::std::size_t kField__allMembers = 0x28u;
    static constexpr ::std::size_t kField__defaultAnyElement = 0x30u;
    static constexpr ::std::size_t kField__elementMembers = 0x38u;
    static constexpr ::std::size_t kField__elements = 0x40u;
    static constexpr ::std::size_t kField__attributeMembers = 0x48u;
    static constexpr ::std::size_t kField__flatLists = 0x50u;
    static constexpr ::std::size_t kField__namespaceDeclarations = 0x58u;
    static constexpr ::std::size_t kField__returnMember = 0x60u;
    static constexpr ::std::size_t kField__membersWithDefault = 0x68u;
    static constexpr ::std::size_t kField__defaultAnyAttribute = 0x70u;
    static constexpr ::std::size_t kField__ignoreMemberNamespace = 0x78u;
    static constexpr ::std::size_t kField__canBeSimpleType = 0x79u;
    static constexpr ::std::size_t kField__isOrderDependentMap = 0x7Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210A17B0u;
    static constexpr ::std::uintptr_t kRva_AddMember = 0x2109E2A0u;
    static constexpr ::std::uintptr_t kRva_RegisterFlatList = 0x2109F540u;
    static constexpr ::std::uintptr_t kRva_GetAttribute = 0x2109F6B0u;
    static constexpr ::std::uintptr_t kRva_GetElement = 0x2109F810u;
    static constexpr ::std::uintptr_t kRva_GetElement_2 = 0x2109FE30u;
    static constexpr ::std::uintptr_t kRva_BuildKey = 0x2109F4A0u;
    static constexpr ::std::uintptr_t kRva_get_IsOrderDependentMap = 0x210A04E0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultAnyElementMember = 0x210A0AD0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultAnyAttributeMember = 0x210A0AE0u;
    static constexpr ::std::uintptr_t kRva_get_NamespaceDeclarations = 0x210A0AF0u;
    static constexpr ::std::uintptr_t kRva_get_AttributeMembers = 0x210A0B00u;
    static constexpr ::std::uintptr_t kRva_get_ElementMembers = 0x210A11B0u;
    static constexpr ::std::uintptr_t kRva_get_AllMembers = 0x210A11C0u;
    static constexpr ::std::uintptr_t kRva_get_FlatLists = 0x210A11D0u;
    static constexpr ::std::uintptr_t kRva_get_ListMembers = 0x210A11E0u;
    static constexpr ::std::uintptr_t kRva_get_XmlTextCollector = 0x210A11F0u;
    static constexpr ::std::uintptr_t kRva_get_ReturnMember = 0x210A1200u;
    static constexpr ::std::uintptr_t kRva_get_SimpleContentBaseType = 0x210A1210u;
    static constexpr ::std::uintptr_t kRva_SetCanBeSimpleType = 0x210A1700u;
    static constexpr ::std::uintptr_t kRva_get_HasSimpleContent = 0x210A1710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClassMap_TypeDefinitionIndex = 2058u;
#pragma pack(push, 1)
class ClassMap : public ::System::Xml::Serialization::ObjectMap {
public:
    ::Il2CppArray<::System::Xml::Serialization::XmlTypeMapMemberAttribute*>* _attributeMembersArray; // 0x10
    ::System::Xml::Serialization::XmlTypeMapMember* _xmlTextCollector; // 0x18
    ::System::Collections::ArrayList* _listMembers; // 0x20
    ::System::Collections::ArrayList* _allMembers; // 0x28
    ::System::Xml::Serialization::XmlTypeMapMemberAnyElement* _defaultAnyElement; // 0x30
    ::System::Collections::ArrayList* _elementMembers; // 0x38
    ::System::Collections::Hashtable* _elements; // 0x40
    ::System::Collections::Hashtable* _attributeMembers; // 0x48
    ::System::Collections::ArrayList* _flatLists; // 0x50
    ::System::Xml::Serialization::XmlTypeMapMemberNamespaces* _namespaceDeclarations; // 0x58
    ::System::Xml::Serialization::XmlTypeMapMember* _returnMember; // 0x60
    ::System::Collections::ArrayList* _membersWithDefault; // 0x68
    ::System::Xml::Serialization::XmlTypeMapMemberAnyAttribute* _defaultAnyAttribute; // 0x70
    ::System::Boolean _ignoreMemberNamespace; // 0x78
    ::System::Boolean _canBeSimpleType; // 0x79
    ::std::uint8_t _isOrderDependentMap[0x2]; // 0x7A (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210A17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddMember = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, const ::MethodInfo*);
    struct Hook_AddMember { static constexpr ::std::uintptr_t rva = 0x2109E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMember"; using Fn = Fn_AddMember; };
    ::System::Void AddMember(::System::Xml::Serialization::XmlTypeMapMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_ADDMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_ADDMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterFlatList = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMemberExpandable*, const ::MethodInfo*);
    struct Hook_RegisterFlatList { static constexpr ::std::uintptr_t rva = 0x2109F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFlatList"; using Fn = Fn_RegisterFlatList; };
    ::System::Void RegisterFlatList(::System::Xml::Serialization::XmlTypeMapMemberExpandable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_REGISTERFLATLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMemberExpandable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_REGISTERFLATLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttribute = ::System::Xml::Serialization::XmlTypeMapMemberAttribute* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttribute { static constexpr ::std::uintptr_t rva = 0x2109F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttribute"; using Fn = Fn_GetAttribute; };
    ::System::Xml::Serialization::XmlTypeMapMemberAttribute* GetAttribute(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GETATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapMemberAttribute* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GETATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetElement = ::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetElement { static constexpr ::std::uintptr_t rva = 0x2109F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElement"; using Fn = Fn_GetElement; };
    ::System::Xml::Serialization::XmlTypeMapElementInfo* GetElement(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GETELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GETELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetElement_2 = ::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetElement_2 { static constexpr ::std::uintptr_t rva = 0x2109FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElement"; using Fn = Fn_GetElement_2; };
    ::System::Xml::Serialization::XmlTypeMapElementInfo* GetElement_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GETELEMENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GETELEMENT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuildKey = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuildKey { static constexpr ::std::uintptr_t rva = 0x2109F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildKey"; using Fn = Fn_BuildKey; };
    ::System::String* BuildKey(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_BUILDKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_BUILDKEY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsOrderDependentMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOrderDependentMap { static constexpr ::std::uintptr_t rva = 0x210A04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOrderDependentMap"; using Fn = Fn_get_IsOrderDependentMap; };
    ::System::Boolean get_IsOrderDependentMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ISORDERDEPENDENTMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ISORDERDEPENDENTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultAnyElementMember = ::System::Xml::Serialization::XmlTypeMapMemberAnyElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAnyElementMember { static constexpr ::std::uintptr_t rva = 0x210A0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultAnyElementMember"; using Fn = Fn_get_DefaultAnyElementMember; };
    ::System::Xml::Serialization::XmlTypeMapMemberAnyElement* get_DefaultAnyElementMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_DEFAULTANYELEMENTMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapMemberAnyElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_DEFAULTANYELEMENTMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultAnyAttributeMember = ::System::Xml::Serialization::XmlTypeMapMemberAnyAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAnyAttributeMember { static constexpr ::std::uintptr_t rva = 0x210A0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultAnyAttributeMember"; using Fn = Fn_get_DefaultAnyAttributeMember; };
    ::System::Xml::Serialization::XmlTypeMapMemberAnyAttribute* get_DefaultAnyAttributeMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_DEFAULTANYATTRIBUTEMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapMemberAnyAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_DEFAULTANYATTRIBUTEMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NamespaceDeclarations = ::System::Xml::Serialization::XmlTypeMapMemberNamespaces* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceDeclarations { static constexpr ::std::uintptr_t rva = 0x210A0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NamespaceDeclarations"; using Fn = Fn_get_NamespaceDeclarations; };
    ::System::Xml::Serialization::XmlTypeMapMemberNamespaces* get_NamespaceDeclarations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_NAMESPACEDECLARATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapMemberNamespaces* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_NAMESPACEDECLARATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttributeMembers = ::System::Collections::ICollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeMembers { static constexpr ::std::uintptr_t rva = 0x210A0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeMembers"; using Fn = Fn_get_AttributeMembers; };
    ::System::Collections::ICollection* get_AttributeMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ATTRIBUTEMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ATTRIBUTEMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElementMembers = ::System::Collections::ICollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementMembers { static constexpr ::std::uintptr_t rva = 0x210A11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementMembers"; using Fn = Fn_get_ElementMembers; };
    ::System::Collections::ICollection* get_ElementMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ELEMENTMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ELEMENTMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllMembers = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMembers { static constexpr ::std::uintptr_t rva = 0x210A11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMembers"; using Fn = Fn_get_AllMembers; };
    ::System::Collections::ArrayList* get_AllMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ALLMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_ALLMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlatLists = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlatLists { static constexpr ::std::uintptr_t rva = 0x210A11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlatLists"; using Fn = Fn_get_FlatLists; };
    ::System::Collections::ArrayList* get_FlatLists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_FLATLISTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_FLATLISTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListMembers = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListMembers { static constexpr ::std::uintptr_t rva = 0x210A11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListMembers"; using Fn = Fn_get_ListMembers; };
    ::System::Collections::ArrayList* get_ListMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_LISTMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_LISTMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlTextCollector = ::System::Xml::Serialization::XmlTypeMapMember* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlTextCollector { static constexpr ::std::uintptr_t rva = 0x210A11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlTextCollector"; using Fn = Fn_get_XmlTextCollector; };
    ::System::Xml::Serialization::XmlTypeMapMember* get_XmlTextCollector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_XMLTEXTCOLLECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapMember* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_XMLTEXTCOLLECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReturnMember = ::System::Xml::Serialization::XmlTypeMapMember* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnMember { static constexpr ::std::uintptr_t rva = 0x210A1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReturnMember"; using Fn = Fn_get_ReturnMember; };
    ::System::Xml::Serialization::XmlTypeMapMember* get_ReturnMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_RETURNMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapMember* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_RETURNMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleContentBaseType = ::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleContentBaseType { static constexpr ::std::uintptr_t rva = 0x210A1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleContentBaseType"; using Fn = Fn_get_SimpleContentBaseType; };
    ::System::Xml::XmlQualifiedName* get_SimpleContentBaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_SIMPLECONTENTBASETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_SIMPLECONTENTBASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCanBeSimpleType = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCanBeSimpleType { static constexpr ::std::uintptr_t rva = 0x210A1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanBeSimpleType"; using Fn = Fn_SetCanBeSimpleType; };
    ::System::Void SetCanBeSimpleType(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_SETCANBESIMPLETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_SETCANBESIMPLETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSimpleContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSimpleContent { static constexpr ::std::uintptr_t rva = 0x210A1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSimpleContent"; using Fn = Fn_get_HasSimpleContent; };
    ::System::Boolean get_HasSimpleContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_HASSIMPLECONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CLASSMAP_GET_HASSIMPLECONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClassMap) == 0x80, "ClassMap size mismatch");
static_assert(offsetof(ClassMap, _attributeMembersArray) == 0x10, "ClassMap._attributeMembersArray offset mismatch");
static_assert(offsetof(ClassMap, _xmlTextCollector) == 0x18, "ClassMap._xmlTextCollector offset mismatch");
static_assert(offsetof(ClassMap, _listMembers) == 0x20, "ClassMap._listMembers offset mismatch");
static_assert(offsetof(ClassMap, _allMembers) == 0x28, "ClassMap._allMembers offset mismatch");
static_assert(offsetof(ClassMap, _defaultAnyElement) == 0x30, "ClassMap._defaultAnyElement offset mismatch");
static_assert(offsetof(ClassMap, _elementMembers) == 0x38, "ClassMap._elementMembers offset mismatch");
static_assert(offsetof(ClassMap, _elements) == 0x40, "ClassMap._elements offset mismatch");
static_assert(offsetof(ClassMap, _attributeMembers) == 0x48, "ClassMap._attributeMembers offset mismatch");
static_assert(offsetof(ClassMap, _flatLists) == 0x50, "ClassMap._flatLists offset mismatch");
static_assert(offsetof(ClassMap, _namespaceDeclarations) == 0x58, "ClassMap._namespaceDeclarations offset mismatch");
static_assert(offsetof(ClassMap, _returnMember) == 0x60, "ClassMap._returnMember offset mismatch");
static_assert(offsetof(ClassMap, _membersWithDefault) == 0x68, "ClassMap._membersWithDefault offset mismatch");
static_assert(offsetof(ClassMap, _defaultAnyAttribute) == 0x70, "ClassMap._defaultAnyAttribute offset mismatch");
static_assert(offsetof(ClassMap, _ignoreMemberNamespace) == 0x78, "ClassMap._ignoreMemberNamespace offset mismatch");
static_assert(offsetof(ClassMap, _canBeSimpleType) == 0x79, "ClassMap._canBeSimpleType offset mismatch");
static_assert(offsetof(ClassMap, _isOrderDependentMap) == 0x7A, "ClassMap._isOrderDependentMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
