#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonConverter.h"

#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E35ACA0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_DESERIALIZEROOTELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x1E34C530)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_WRITEARRAYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E34C540)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_OMITROOTOBJECT_OFFSET UNITYSDK_OFFSET(0x1E34C550)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0x1E34C560)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRAPXML_OFFSET UNITYSDK_OFFSET(0x1E34C790)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_PUSHPARENTNAMESPACES_OFFSET UNITYSDK_OFFSET(0x1E34C870)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_RESOLVEFULLNAME_OFFSET UNITYSDK_OFFSET(0x1E350830)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GETPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1E350F20)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISARRAY_OFFSET UNITYSDK_OFFSET(0x1E3514E0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SERIALIZEGROUPEDNODES_OFFSET UNITYSDK_OFFSET(0x1E351B00)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SERIALIZENODE_OFFSET UNITYSDK_OFFSET(0x1E34D4F0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ALLSAMENAME_OFFSET UNITYSDK_OFFSET(0x1E3522F0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0x1E352970)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_DESERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x1E354940)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READELEMENT_OFFSET UNITYSDK_OFFSET(0x1E3533A0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEELEMENT_OFFSET UNITYSDK_OFFSET(0x1E3587D0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E3581D0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CONVERTTOKENTOXMLVALUE_OFFSET UNITYSDK_OFFSET(0x1E359850)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READARRAYELEMENTS_OFFSET UNITYSDK_OFFSET(0x1E356EA0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ADDJSONARRAYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E35A530)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READATTRIBUTEELEMENTS_OFFSET UNITYSDK_OFFSET(0x1E3574C0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x1E355670)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEDOCUMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E356330)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEELEMENT_OFFSET_2 UNITYSDK_OFFSET(0x1E359460)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_DESERIALIZENODE_OFFSET UNITYSDK_OFFSET(0x1E3537C0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISNAMESPACEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E35AA70)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_VALUEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E352710)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CANCONVERT_OFFSET UNITYSDK_OFFSET(0x1E35AB30)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XmlNodeConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9982u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeserializeRootElementName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OmitRootObject_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_WriteArrayAttribute_k_u_BackingField = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E35ACA0u;
    static constexpr ::std::uintptr_t kRva_get_DeserializeRootElementName = 0x1E34C530u;
    static constexpr ::std::uintptr_t kRva_get_WriteArrayAttribute = 0x1E34C540u;
    static constexpr ::std::uintptr_t kRva_get_OmitRootObject = 0x1E34C550u;
    static constexpr ::std::uintptr_t kRva_WriteJson = 0x1E34C560u;
    static constexpr int kSlot_WriteJson = 4;
    static constexpr ::std::uintptr_t kRva_WrapXml = 0x1E34C790u;
    static constexpr ::std::uintptr_t kRva_PushParentNamespaces = 0x1E34C870u;
    static constexpr ::std::uintptr_t kRva_ResolveFullName = 0x1E350830u;
    static constexpr ::std::uintptr_t kRva_GetPropertyName = 0x1E350F20u;
    static constexpr ::std::uintptr_t kRva_IsArray = 0x1E3514E0u;
    static constexpr ::std::uintptr_t kRva_SerializeGroupedNodes = 0x1E351B00u;
    static constexpr ::std::uintptr_t kRva_SerializeNode = 0x1E34D4F0u;
    static constexpr ::std::uintptr_t kRva_AllSameName = 0x1E3522F0u;
    static constexpr ::std::uintptr_t kRva_ReadJson = 0x1E352970u;
    static constexpr int kSlot_ReadJson = 5;
    static constexpr ::std::uintptr_t kRva_DeserializeValue = 0x1E354940u;
    static constexpr ::std::uintptr_t kRva_ReadElement = 0x1E3533A0u;
    static constexpr ::std::uintptr_t kRva_CreateElement = 0x1E3587D0u;
    static constexpr ::std::uintptr_t kRva_AddAttribute = 0x1E3581D0u;
    static constexpr ::std::uintptr_t kRva_ConvertTokenToXmlValue = 0x1E359850u;
    static constexpr ::std::uintptr_t kRva_ReadArrayElements = 0x1E356EA0u;
    static constexpr ::std::uintptr_t kRva_AddJsonArrayAttribute = 0x1E35A530u;
    static constexpr ::std::uintptr_t kRva_ReadAttributeElements = 0x1E3574C0u;
    static constexpr ::std::uintptr_t kRva_CreateInstruction = 0x1E355670u;
    static constexpr ::std::uintptr_t kRva_CreateDocumentType = 0x1E356330u;
    static constexpr ::std::uintptr_t kRva_CreateElement_2 = 0x1E359460u;
    static constexpr ::std::uintptr_t kRva_DeserializeNode = 0x1E3537C0u;
    static constexpr ::std::uintptr_t kRva_IsNamespaceAttribute = 0x1E35AA70u;
    static constexpr ::std::uintptr_t kRva_ValueAttributes = 0x1E352710u;
    static constexpr ::std::uintptr_t kRva_CanConvert = 0x1E35AB30u;
    static constexpr int kSlot_CanConvert = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlNodeConverter_TypeDefinitionIndex = 9982u;
#pragma pack(push, 1)
class XmlNodeConverter : public ::Newtonsoft::Json::JsonConverter {
public:
    ::System::String* m_DeserializeRootElementName_k_u_BackingField; // 0x10
    ::System::Boolean m_OmitRootObject_k_u_BackingField; // 0x18
    ::System::Boolean m_WriteArrayAttribute_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E35ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeserializeRootElementName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeserializeRootElementName { static constexpr ::std::uintptr_t rva = 0x1E34C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeserializeRootElementName"; using Fn = Fn_get_DeserializeRootElementName; };
    ::System::String* get_DeserializeRootElementName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_DESERIALIZEROOTELEMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_DESERIALIZEROOTELEMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WriteArrayAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteArrayAttribute { static constexpr ::std::uintptr_t rva = 0x1E34C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteArrayAttribute"; using Fn = Fn_get_WriteArrayAttribute; };
    ::System::Boolean get_WriteArrayAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_WRITEARRAYATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_WRITEARRAYATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OmitRootObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OmitRootObject { static constexpr ::std::uintptr_t rva = 0x1E34C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OmitRootObject"; using Fn = Fn_get_OmitRootObject; };
    ::System::Boolean get_OmitRootObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_OMITROOTOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_OMITROOTOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteJson = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*);
    struct Hook_WriteJson { static constexpr ::std::uintptr_t rva = 0x1E34C560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "WriteJson"; using Fn = Fn_WriteJson; };
    ::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::JsonSerializer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRITEJSON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRITEJSON_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteJson(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::JsonSerializer* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_WrapXml = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WrapXml { static constexpr ::std::uintptr_t rva = 0x1E34C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WrapXml"; using Fn = Fn_WrapXml; };
    ::Newtonsoft::Json::Converters::IXmlNode* WrapXml(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRAPXML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRAPXML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushParentNamespaces = ::System::Void (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*);
    struct Hook_PushParentNamespaces { static constexpr ::std::uintptr_t rva = 0x1E34C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushParentNamespaces"; using Fn = Fn_PushParentNamespaces; };
    ::System::Void PushParentNamespaces(::Newtonsoft::Json::Converters::IXmlNode* a1, ::System::Xml::XmlNamespaceManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_PUSHPARENTNAMESPACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_PUSHPARENTNAMESPACES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResolveFullName = ::System::String* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*);
    struct Hook_ResolveFullName { static constexpr ::std::uintptr_t rva = 0x1E350830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveFullName"; using Fn = Fn_ResolveFullName; };
    ::System::String* ResolveFullName(::Newtonsoft::Json::Converters::IXmlNode* a1, ::System::Xml::XmlNamespaceManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_RESOLVEFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_RESOLVEFULLNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyName = ::System::String* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*);
    struct Hook_GetPropertyName { static constexpr ::std::uintptr_t rva = 0x1E350F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyName"; using Fn = Fn_GetPropertyName; };
    ::System::String* GetPropertyName(::Newtonsoft::Json::Converters::IXmlNode* a1, ::System::Xml::XmlNamespaceManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GETPROPERTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GETPROPERTYNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsArray = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_IsArray { static constexpr ::std::uintptr_t rva = 0x1E3514E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsArray"; using Fn = Fn_IsArray; };
    ::System::Boolean IsArray(::Newtonsoft::Json::Converters::IXmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeGroupedNodes = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SerializeGroupedNodes { static constexpr ::std::uintptr_t rva = 0x1E351B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeGroupedNodes"; using Fn = Fn_SerializeGroupedNodes; };
    ::System::Void SerializeGroupedNodes(::Newtonsoft::Json::JsonWriter* a1, ::Newtonsoft::Json::Converters::IXmlNode* a2, ::System::Xml::XmlNamespaceManager* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SERIALIZEGROUPEDNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SERIALIZEGROUPEDNODES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SerializeNode = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SerializeNode { static constexpr ::std::uintptr_t rva = 0x1E34D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeNode"; using Fn = Fn_SerializeNode; };
    ::System::Void SerializeNode(::Newtonsoft::Json::JsonWriter* a1, ::Newtonsoft::Json::Converters::IXmlNode* a2, ::System::Xml::XmlNamespaceManager* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SERIALIZENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SERIALIZENODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AllSameName = ::System::Boolean (*)(::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_AllSameName { static constexpr ::std::uintptr_t rva = 0x1E3522F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllSameName"; using Fn = Fn_AllSameName; };
    static ::System::Boolean AllSameName(::Newtonsoft::Json::Converters::IXmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ALLSAMENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ALLSAMENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadJson = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*);
    struct Hook_ReadJson { static constexpr ::std::uintptr_t rva = 0x1E352970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ReadJson"; using Fn = Fn_ReadJson; };
    ::Il2CppObject* ReadJson(::Newtonsoft::Json::JsonReader* a1, ::System::Type* a2, ::Il2CppObject* a3, ::Newtonsoft::Json::JsonSerializer* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READJSON_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadJson(::Newtonsoft::Json::JsonReader* a1, ::System::Type* a2, ::Il2CppObject* a3, ::Newtonsoft::Json::JsonSerializer* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_DeserializeValue = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_DeserializeValue { static constexpr ::std::uintptr_t rva = 0x1E354940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeValue"; using Fn = Fn_DeserializeValue; };
    ::System::Void DeserializeValue(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Converters::IXmlDocument* a2, ::System::Xml::XmlNamespaceManager* a3, ::System::String* a4, ::Newtonsoft::Json::Converters::IXmlNode* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_DESERIALIZEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_DESERIALIZEVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReadElement = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*);
    struct Hook_ReadElement { static constexpr ::std::uintptr_t rva = 0x1E3533A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadElement"; using Fn = Fn_ReadElement; };
    ::System::Void ReadElement(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Converters::IXmlDocument* a2, ::Newtonsoft::Json::Converters::IXmlNode* a3, ::System::String* a4, ::System::Xml::XmlNamespaceManager* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateElement = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_CreateElement { static constexpr ::std::uintptr_t rva = 0x1E3587D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateElement"; using Fn = Fn_CreateElement; };
    ::System::Void CreateElement(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Converters::IXmlDocument* a2, ::Newtonsoft::Json::Converters::IXmlNode* a3, ::System::String* a4, ::System::Xml::XmlNamespaceManager* a5, ::System::String* a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_AddAttribute = ::System::Void (*)(::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*, ::System::Xml::XmlNamespaceManager*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddAttribute { static constexpr ::std::uintptr_t rva = 0x1E3581D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttribute"; using Fn = Fn_AddAttribute; };
    static ::System::Void AddAttribute(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Converters::IXmlDocument* a2, ::Newtonsoft::Json::Converters::IXmlNode* a3, ::System::String* a4, ::System::Xml::XmlNamespaceManager* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ADDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*, ::System::Xml::XmlNamespaceManager*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ADDATTRIBUTE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ConvertTokenToXmlValue = ::System::String* (*)(void*, ::Newtonsoft::Json::JsonReader*, const ::MethodInfo*);
    struct Hook_ConvertTokenToXmlValue { static constexpr ::std::uintptr_t rva = 0x1E359850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertTokenToXmlValue"; using Fn = Fn_ConvertTokenToXmlValue; };
    ::System::String* ConvertTokenToXmlValue(::Newtonsoft::Json::JsonReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CONVERTTOKENTOXMLVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Newtonsoft::Json::JsonReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CONVERTTOKENTOXMLVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadArrayElements = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::String*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*);
    struct Hook_ReadArrayElements { static constexpr ::std::uintptr_t rva = 0x1E356EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadArrayElements"; using Fn = Fn_ReadArrayElements; };
    ::System::Void ReadArrayElements(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Converters::IXmlDocument* a2, ::System::String* a3, ::Newtonsoft::Json::Converters::IXmlNode* a4, ::System::Xml::XmlNamespaceManager* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READARRAYELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::String*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READARRAYELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddJsonArrayAttribute = ::System::Void (*)(void*, ::Newtonsoft::Json::Converters::IXmlElement*, ::Newtonsoft::Json::Converters::IXmlDocument*, const ::MethodInfo*);
    struct Hook_AddJsonArrayAttribute { static constexpr ::std::uintptr_t rva = 0x1E35A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddJsonArrayAttribute"; using Fn = Fn_AddJsonArrayAttribute; };
    ::System::Void AddJsonArrayAttribute(::Newtonsoft::Json::Converters::IXmlElement* a1, ::Newtonsoft::Json::Converters::IXmlDocument* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ADDJSONARRAYATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Converters::IXmlElement*, ::Newtonsoft::Json::Converters::IXmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ADDJSONARRAYATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadAttributeElements = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*);
    struct Hook_ReadAttributeElements { static constexpr ::std::uintptr_t rva = 0x1E3574C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAttributeElements"; using Fn = Fn_ReadAttributeElements; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* ReadAttributeElements(::Newtonsoft::Json::JsonReader* a1, ::System::Xml::XmlNamespaceManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READATTRIBUTEELEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READATTRIBUTEELEMENTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateInstruction = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateInstruction { static constexpr ::std::uintptr_t rva = 0x1E355670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstruction"; using Fn = Fn_CreateInstruction; };
    ::System::Void CreateInstruction(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Converters::IXmlDocument* a2, ::Newtonsoft::Json::Converters::IXmlNode* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEINSTRUCTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateDocumentType = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_CreateDocumentType { static constexpr ::std::uintptr_t rva = 0x1E356330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDocumentType"; using Fn = Fn_CreateDocumentType; };
    ::System::Void CreateDocumentType(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Converters::IXmlDocument* a2, ::Newtonsoft::Json::Converters::IXmlNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEDOCUMENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEDOCUMENTTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateElement_2 = ::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, ::System::String*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::String*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*);
    struct Hook_CreateElement_2 { static constexpr ::std::uintptr_t rva = 0x1E359460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateElement"; using Fn = Fn_CreateElement_2; };
    ::Newtonsoft::Json::Converters::IXmlElement* CreateElement_2(::System::String* a1, ::Newtonsoft::Json::Converters::IXmlDocument* a2, ::System::String* a3, ::System::Xml::XmlNamespaceManager* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEELEMENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, ::System::String*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::String*, ::System::Xml::XmlNamespaceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEELEMENT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DeserializeNode = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::Xml::XmlNamespaceManager*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_DeserializeNode { static constexpr ::std::uintptr_t rva = 0x1E3537C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeNode"; using Fn = Fn_DeserializeNode; };
    ::System::Void DeserializeNode(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Converters::IXmlDocument* a2, ::System::Xml::XmlNamespaceManager* a3, ::Newtonsoft::Json::Converters::IXmlNode* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_DESERIALIZENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::Xml::XmlNamespaceManager*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_DESERIALIZENODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsNamespaceAttribute = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_IsNamespaceAttribute { static constexpr ::std::uintptr_t rva = 0x1E35AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNamespaceAttribute"; using Fn = Fn_IsNamespaceAttribute; };
    ::System::Boolean IsNamespaceAttribute(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISNAMESPACEATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISNAMESPACEATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ValueAttributes = ::System::Boolean (*)(void*, ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>*, const ::MethodInfo*);
    struct Hook_ValueAttributes { static constexpr ::std::uintptr_t rva = 0x1E352710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueAttributes"; using Fn = Fn_ValueAttributes; };
    ::System::Boolean ValueAttributes(::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_VALUEATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_VALUEATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanConvert = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvert { static constexpr ::std::uintptr_t rva = 0x1E35AB30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CanConvert"; using Fn = Fn_CanConvert; };
    ::System::Boolean CanConvert(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CANCONVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CANCONVERT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanConvert(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlNodeConverter) == 0x20, "XmlNodeConverter size mismatch");
static_assert(offsetof(XmlNodeConverter, m_DeserializeRootElementName_k_u_BackingField) == 0x10, "XmlNodeConverter.m_DeserializeRootElementName_k_u_BackingField offset mismatch");
static_assert(offsetof(XmlNodeConverter, m_OmitRootObject_k_u_BackingField) == 0x18, "XmlNodeConverter.m_OmitRootObject_k_u_BackingField offset mismatch");
static_assert(offsetof(XmlNodeConverter, m_WriteArrayAttribute_k_u_BackingField) == 0x19, "XmlNodeConverter.m_WriteArrayAttribute_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
