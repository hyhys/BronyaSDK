#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlReader.h"

#define SYSTEM_XML_XMLTEXTREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x21133D90)
#define SYSTEM_XML_XMLTEXTREADER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211070D0)
#define SYSTEM_XML_XMLTEXTREADER_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x21133FF0)
#define SYSTEM_XML_XMLTEXTREADER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21134040)
#define SYSTEM_XML_XMLTEXTREADER_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x21134130)
#define SYSTEM_XML_XMLTEXTREADER_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x21134180)
#define SYSTEM_XML_XMLTEXTREADER_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x211341D0)
#define SYSTEM_XML_XMLTEXTREADER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x21134220)
#define SYSTEM_XML_XMLTEXTREADER_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x211342A0)
#define SYSTEM_XML_XMLTEXTREADER_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x211342F0)
#define SYSTEM_XML_XMLTEXTREADER_GET_ISEMPTYELEMENT_OFFSET UNITYSDK_OFFSET(0x21134310)
#define SYSTEM_XML_XMLTEXTREADER_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x21134380)
#define SYSTEM_XML_XMLTEXTREADER_GETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x211343F0)
#define SYSTEM_XML_XMLTEXTREADER_GETATTRIBUTE_OFFSET_2 UNITYSDK_OFFSET(0x211344B0)
#define SYSTEM_XML_XMLTEXTREADER_MOVETOATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x211345E0)
#define SYSTEM_XML_XMLTEXTREADER_MOVETOFIRSTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21134600)
#define SYSTEM_XML_XMLTEXTREADER_MOVETONEXTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x211346F0)
#define SYSTEM_XML_XMLTEXTREADER_MOVETOELEMENT_OFFSET UNITYSDK_OFFSET(0x21134810)
#define SYSTEM_XML_XMLTEXTREADER_READATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x21134920)
#define SYSTEM_XML_XMLTEXTREADER_READ_OFFSET UNITYSDK_OFFSET(0x21134D30)
#define SYSTEM_XML_XMLTEXTREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x21107170)
#define SYSTEM_XML_XMLTEXTREADER_GET_READSTATE_OFFSET UNITYSDK_OFFSET(0x21134D50)
#define SYSTEM_XML_XMLTEXTREADER_SKIP_OFFSET UNITYSDK_OFFSET(0x21134D70)
#define SYSTEM_XML_XMLTEXTREADER_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x21135130)
#define SYSTEM_XML_XMLTEXTREADER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x21135150)
#define SYSTEM_XML_XMLTEXTREADER_GET_CANRESOLVEENTITY_OFFSET UNITYSDK_OFFSET(0x211352D0)
#define SYSTEM_XML_XMLTEXTREADER_RESOLVEENTITY_OFFSET UNITYSDK_OFFSET(0x211352E0)
#define SYSTEM_XML_XMLTEXTREADER_READSTRING_OFFSET UNITYSDK_OFFSET(0x21135300)
#define SYSTEM_XML_XMLTEXTREADER_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x211354B0)
#define SYSTEM_XML_XMLTEXTREADER_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x211354C0)
#define SYSTEM_XML_XMLTEXTREADER_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x21135510)
#define SYSTEM_XML_XMLTEXTREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x21135560)
#define SYSTEM_XML_XMLTEXTREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x21135620)
#define SYSTEM_XML_XMLTEXTREADER_SET_NORMALIZATION_OFFSET UNITYSDK_OFFSET(0x21135770)
#define SYSTEM_XML_XMLTEXTREADER_SET_WHITESPACEHANDLING_OFFSET UNITYSDK_OFFSET(0x211358B0)
#define SYSTEM_XML_XMLTEXTREADER_SET_ENTITYHANDLING_OFFSET UNITYSDK_OFFSET(0x211065E0)
#define SYSTEM_XML_XMLTEXTREADER_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x21106670)
#define SYSTEM_XML_XMLTEXTREADER_GET_IMPL_OFFSET UNITYSDK_OFFSET(0x21135A20)
#define SYSTEM_XML_XMLTEXTREADER_SET_XMLVALIDATINGREADERCOMPATIBILITYMODE_OFFSET UNITYSDK_OFFSET(0x211065C0)
#define SYSTEM_XML_XMLTEXTREADER_GET_DTDINFO_OFFSET UNITYSDK_OFFSET(0x21135A30)

namespace System::Xml {
namespace offsets {
struct XmlTextReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1845u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_impl = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21133D90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211070D0u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x21133FF0u;
    static constexpr int kSlot_get_NodeType = 6;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x21134040u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x21134130u;
    static constexpr int kSlot_get_LocalName = 8;
    static constexpr ::std::uintptr_t kRva_get_NamespaceURI = 0x21134180u;
    static constexpr int kSlot_get_NamespaceURI = 9;
    static constexpr ::std::uintptr_t kRva_get_Prefix = 0x211341D0u;
    static constexpr int kSlot_get_Prefix = 10;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x21134220u;
    static constexpr int kSlot_get_Value = 11;
    static constexpr ::std::uintptr_t kRva_get_Depth = 0x211342A0u;
    static constexpr int kSlot_get_Depth = 12;
    static constexpr ::std::uintptr_t kRva_get_BaseURI = 0x211342F0u;
    static constexpr int kSlot_get_BaseURI = 13;
    static constexpr ::std::uintptr_t kRva_get_IsEmptyElement = 0x21134310u;
    static constexpr int kSlot_get_IsEmptyElement = 14;
    static constexpr ::std::uintptr_t kRva_get_IsDefault = 0x21134380u;
    static constexpr int kSlot_get_IsDefault = 15;
    static constexpr ::std::uintptr_t kRva_GetAttribute = 0x211343F0u;
    static constexpr int kSlot_GetAttribute = 17;
    static constexpr ::std::uintptr_t kRva_GetAttribute_2 = 0x211344B0u;
    static constexpr int kSlot_GetAttribute_2 = 18;
    static constexpr ::std::uintptr_t kRva_MoveToAttribute = 0x211345E0u;
    static constexpr int kSlot_MoveToAttribute = 19;
    static constexpr ::std::uintptr_t kRva_MoveToFirstAttribute = 0x21134600u;
    static constexpr int kSlot_MoveToFirstAttribute = 20;
    static constexpr ::std::uintptr_t kRva_MoveToNextAttribute = 0x211346F0u;
    static constexpr int kSlot_MoveToNextAttribute = 21;
    static constexpr ::std::uintptr_t kRva_MoveToElement = 0x21134810u;
    static constexpr int kSlot_MoveToElement = 22;
    static constexpr ::std::uintptr_t kRva_ReadAttributeValue = 0x21134920u;
    static constexpr int kSlot_ReadAttributeValue = 23;
    static constexpr ::std::uintptr_t kRva_Read = 0x21134D30u;
    static constexpr int kSlot_Read = 24;
    static constexpr ::std::uintptr_t kRva_Close = 0x21107170u;
    static constexpr int kSlot_Close = 25;
    static constexpr ::std::uintptr_t kRva_get_ReadState = 0x21134D50u;
    static constexpr int kSlot_get_ReadState = 26;
    static constexpr ::std::uintptr_t kRva_Skip = 0x21134D70u;
    static constexpr int kSlot_Skip = 27;
    static constexpr ::std::uintptr_t kRva_get_NameTable = 0x21135130u;
    static constexpr int kSlot_get_NameTable = 28;
    static constexpr ::std::uintptr_t kRva_LookupNamespace = 0x21135150u;
    static constexpr int kSlot_LookupNamespace = 29;
    static constexpr ::std::uintptr_t kRva_get_CanResolveEntity = 0x211352D0u;
    static constexpr int kSlot_get_CanResolveEntity = 30;
    static constexpr ::std::uintptr_t kRva_ResolveEntity = 0x211352E0u;
    static constexpr int kSlot_ResolveEntity = 31;
    static constexpr ::std::uintptr_t kRva_ReadString = 0x21135300u;
    static constexpr int kSlot_ReadString = 32;
    static constexpr ::std::uintptr_t kRva_HasLineInfo = 0x211354B0u;
    static constexpr int kSlot_HasLineInfo = 40;
    static constexpr ::std::uintptr_t kRva_get_LineNumber = 0x211354C0u;
    static constexpr int kSlot_get_LineNumber = 41;
    static constexpr ::std::uintptr_t kRva_get_LinePosition = 0x21135510u;
    static constexpr int kSlot_get_LinePosition = 42;
    static constexpr ::std::uintptr_t kRva_System_Xml_IXmlNamespaceResolver_LookupNamespace = 0x21135560u;
    static constexpr int kSlot_System_Xml_IXmlNamespaceResolver_LookupNamespace = 43;
    static constexpr ::std::uintptr_t kRva_System_Xml_IXmlNamespaceResolver_LookupPrefix = 0x21135620u;
    static constexpr int kSlot_System_Xml_IXmlNamespaceResolver_LookupPrefix = 44;
    static constexpr ::std::uintptr_t kRva_set_Normalization = 0x21135770u;
    static constexpr ::std::uintptr_t kRva_set_WhitespaceHandling = 0x211358B0u;
    static constexpr ::std::uintptr_t kRva_set_EntityHandling = 0x211065E0u;
    static constexpr ::std::uintptr_t kRva_set_XmlResolver = 0x21106670u;
    static constexpr ::std::uintptr_t kRva_get_Impl = 0x21135A20u;
    static constexpr ::std::uintptr_t kRva_set_XmlValidatingReaderCompatibilityMode = 0x211065C0u;
    static constexpr ::std::uintptr_t kRva_get_DtdInfo = 0x21135A30u;
    static constexpr int kSlot_get_DtdInfo = 39;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextReader_TypeDefinitionIndex = 1845u;
#pragma pack(push, 1)
class XmlTextReader : public ::System::Xml::XmlReader {
public:
    ::System::Xml::XmlTextReaderImpl* impl; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21133D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::TextReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::TextReader*, ::System::Xml::XmlNameTable*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211070D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::TextReader* a1, ::System::Xml::XmlNameTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextReader*, ::System::Xml::XmlNameTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x21133FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x21134040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x21134130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_NamespaceURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceURI { static constexpr ::std::uintptr_t rva = 0x21134180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NamespaceURI"; using Fn = Fn_get_NamespaceURI; };
    ::System::String* get_NamespaceURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_NAMESPACEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_NAMESPACEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NamespaceURI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Prefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefix { static constexpr ::std::uintptr_t rva = 0x211341D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Prefix"; using Fn = Fn_get_Prefix; };
    ::System::String* get_Prefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_PREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Prefix() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x21134220u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Depth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Depth { static constexpr ::std::uintptr_t rva = 0x211342A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Depth"; using Fn = Fn_get_Depth; };
    ::System::Int32 get_Depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_DEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Depth() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_BaseURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseURI { static constexpr ::std::uintptr_t rva = 0x211342F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_BaseURI"; using Fn = Fn_get_BaseURI; };
    ::System::String* get_BaseURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_BASEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_BASEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BaseURI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsEmptyElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmptyElement { static constexpr ::std::uintptr_t rva = 0x21134310u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsEmptyElement"; using Fn = Fn_get_IsEmptyElement; };
    ::System::Boolean get_IsEmptyElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_ISEMPTYELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_ISEMPTYELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEmptyElement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefault { static constexpr ::std::uintptr_t rva = 0x21134380u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsDefault"; using Fn = Fn_get_IsDefault; };
    ::System::Boolean get_IsDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_ISDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_ISDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDefault() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetAttribute = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttribute { static constexpr ::std::uintptr_t rva = 0x211343F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetAttribute"; using Fn = Fn_GetAttribute; };
    ::System::String* GetAttribute(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GETATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GETATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAttribute(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_GetAttribute_2 = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttribute_2 { static constexpr ::std::uintptr_t rva = 0x211344B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetAttribute"; using Fn = Fn_GetAttribute_2; };
    ::System::String* GetAttribute_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GETATTRIBUTE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GETATTRIBUTE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAttribute_2(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_MoveToAttribute = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MoveToAttribute { static constexpr ::std::uintptr_t rva = 0x211345E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "MoveToAttribute"; using Fn = Fn_MoveToAttribute; };
    ::System::Boolean MoveToAttribute(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_MOVETOATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_MOVETOATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToAttribute(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_MoveToFirstAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToFirstAttribute { static constexpr ::std::uintptr_t rva = 0x21134600u; static constexpr int slot = 20; static constexpr ::std::string_view name = "MoveToFirstAttribute"; using Fn = Fn_MoveToFirstAttribute; };
    ::System::Boolean MoveToFirstAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_MOVETOFIRSTATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_MOVETOFIRSTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToFirstAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_MoveToNextAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToNextAttribute { static constexpr ::std::uintptr_t rva = 0x211346F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "MoveToNextAttribute"; using Fn = Fn_MoveToNextAttribute; };
    ::System::Boolean MoveToNextAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_MOVETONEXTATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_MOVETONEXTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToNextAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MoveToElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToElement { static constexpr ::std::uintptr_t rva = 0x21134810u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MoveToElement"; using Fn = Fn_MoveToElement; };
    ::System::Boolean MoveToElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_MOVETOELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_MOVETOELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToElement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_ReadAttributeValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAttributeValue { static constexpr ::std::uintptr_t rva = 0x21134920u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ReadAttributeValue"; using Fn = Fn_ReadAttributeValue; };
    ::System::Boolean ReadAttributeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_READATTRIBUTEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_READATTRIBUTEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReadAttributeValue() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Read = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x21134D30u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Boolean Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x21107170u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_ReadState = ::System::Xml::ReadState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadState { static constexpr ::std::uintptr_t rva = 0x21134D50u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_ReadState"; using Fn = Fn_get_ReadState; };
    ::System::Xml::ReadState get_ReadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_READSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::ReadState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_READSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::ReadState CallVirtual_get_ReadState() {
        return ::unitysdk::invoke_virtual<::System::Xml::ReadState>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_Skip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Skip { static constexpr ::std::uintptr_t rva = 0x21134D70u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Skip"; using Fn = Fn_Skip; };
    ::System::Void Skip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_SKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_SKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Skip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_NameTable = ::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTable { static constexpr ::std::uintptr_t rva = 0x21135130u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_NameTable"; using Fn = Fn_get_NameTable; };
    ::System::Xml::XmlNameTable* get_NameTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_NAMETABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_NAMETABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNameTable* CallVirtual_get_NameTable() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNameTable*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_LookupNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupNamespace { static constexpr ::std::uintptr_t rva = 0x21135150u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LookupNamespace"; using Fn = Fn_LookupNamespace; };
    ::System::String* LookupNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_LOOKUPNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_LOOKUPNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LookupNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_get_CanResolveEntity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanResolveEntity { static constexpr ::std::uintptr_t rva = 0x211352D0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_CanResolveEntity"; using Fn = Fn_get_CanResolveEntity; };
    ::System::Boolean get_CanResolveEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_CANRESOLVEENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_CANRESOLVEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanResolveEntity() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_ResolveEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResolveEntity { static constexpr ::std::uintptr_t rva = 0x211352E0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "ResolveEntity"; using Fn = Fn_ResolveEntity; };
    ::System::Void ResolveEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_RESOLVEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_RESOLVEENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResolveEntity() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_ReadString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadString { static constexpr ::std::uintptr_t rva = 0x21135300u; static constexpr int slot = 32; static constexpr ::std::string_view name = "ReadString"; using Fn = Fn_ReadString; };
    ::System::String* ReadString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_READSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_READSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_HasLineInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasLineInfo { static constexpr ::std::uintptr_t rva = 0x211354B0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "HasLineInfo"; using Fn = Fn_HasLineInfo; };
    ::System::Boolean HasLineInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_HASLINEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_HASLINEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasLineInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x211354C0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_LineNumber"; using Fn = Fn_get_LineNumber; };
    ::System::Int32 get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_LineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x21135510u; static constexpr int slot = 42; static constexpr ::std::string_view name = "get_LinePosition"; using Fn = Fn_get_LinePosition; };
    ::System::Int32 get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_LinePosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_System_Xml_IXmlNamespaceResolver_LookupNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Xml_IXmlNamespaceResolver_LookupNamespace { static constexpr ::std::uintptr_t rva = 0x21135560u; static constexpr int slot = 43; static constexpr ::std::string_view name = "System.Xml.IXmlNamespaceResolver.LookupNamespace"; using Fn = Fn_System_Xml_IXmlNamespaceResolver_LookupNamespace; };
    ::System::String* System_Xml_IXmlNamespaceResolver_LookupNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IXmlNamespaceResolver_LookupNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_System_Xml_IXmlNamespaceResolver_LookupPrefix = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Xml_IXmlNamespaceResolver_LookupPrefix { static constexpr ::std::uintptr_t rva = 0x21135620u; static constexpr int slot = 44; static constexpr ::std::string_view name = "System.Xml.IXmlNamespaceResolver.LookupPrefix"; using Fn = Fn_System_Xml_IXmlNamespaceResolver_LookupPrefix; };
    ::System::String* System_Xml_IXmlNamespaceResolver_LookupPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IXmlNamespaceResolver_LookupPrefix(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_set_Normalization = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Normalization { static constexpr ::std::uintptr_t rva = 0x21135770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Normalization"; using Fn = Fn_set_Normalization; };
    ::System::Void set_Normalization(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_SET_NORMALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_SET_NORMALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_WhitespaceHandling = ::System::Void (*)(void*, ::System::Xml::WhitespaceHandling, const ::MethodInfo*);
    struct Hook_set_WhitespaceHandling { static constexpr ::std::uintptr_t rva = 0x211358B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WhitespaceHandling"; using Fn = Fn_set_WhitespaceHandling; };
    ::System::Void set_WhitespaceHandling(::System::Xml::WhitespaceHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_SET_WHITESPACEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::WhitespaceHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_SET_WHITESPACEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_EntityHandling = ::System::Void (*)(void*, ::System::Xml::EntityHandling, const ::MethodInfo*);
    struct Hook_set_EntityHandling { static constexpr ::std::uintptr_t rva = 0x211065E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityHandling"; using Fn = Fn_set_EntityHandling; };
    ::System::Void set_EntityHandling(::System::Xml::EntityHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_SET_ENTITYHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::EntityHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_SET_ENTITYHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_XmlResolver = ::System::Void (*)(void*, ::System::Xml::XmlResolver*, const ::MethodInfo*);
    struct Hook_set_XmlResolver { static constexpr ::std::uintptr_t rva = 0x21106670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XmlResolver"; using Fn = Fn_set_XmlResolver; };
    ::System::Void set_XmlResolver(::System::Xml::XmlResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_SET_XMLRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_SET_XMLRESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Impl = ::System::Xml::XmlTextReaderImpl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Impl { static constexpr ::std::uintptr_t rva = 0x21135A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Impl"; using Fn = Fn_get_Impl; };
    ::System::Xml::XmlTextReaderImpl* get_Impl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_IMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTextReaderImpl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_IMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_XmlValidatingReaderCompatibilityMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_XmlValidatingReaderCompatibilityMode { static constexpr ::std::uintptr_t rva = 0x211065C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XmlValidatingReaderCompatibilityMode"; using Fn = Fn_set_XmlValidatingReaderCompatibilityMode; };
    ::System::Void set_XmlValidatingReaderCompatibilityMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_SET_XMLVALIDATINGREADERCOMPATIBILITYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_SET_XMLVALIDATINGREADERCOMPATIBILITYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DtdInfo = ::System::Xml::IDtdInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdInfo { static constexpr ::std::uintptr_t rva = 0x21135A30u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_DtdInfo"; using Fn = Fn_get_DtdInfo; };
    ::System::Xml::IDtdInfo* get_DtdInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADER_GET_DTDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::IDtdInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADER_GET_DTDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::IDtdInfo* CallVirtual_get_DtdInfo() {
        return ::unitysdk::invoke_virtual<::System::Xml::IDtdInfo*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextReader) == 0x18, "XmlTextReader size mismatch");
static_assert(offsetof(XmlTextReader, impl) == 0x10, "XmlTextReader.impl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
