#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/xc/XContainerWrapper.h"

#define NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E348930)
#define NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_ELEMENT_OFFSET UNITYSDK_OFFSET(0x1E349F40)
#define NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_SETATTRIBUTENODE_OFFSET UNITYSDK_OFFSET(0x1E349FB0)
#define NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E34A0B0)
#define NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_APPENDCHILD_OFFSET UNITYSDK_OFFSET(0x1E34AE90)
#define NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E34AEC0)
#define NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x1E34AF40)
#define NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x1E34AD40)
#define NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GETPREFIXOFNAMESPACE_OFFSET UNITYSDK_OFFSET(0x1E34ADD0)
#define NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1E34AFD0)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XElementWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9981u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__attributes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E348930u;
    static constexpr ::std::uintptr_t kRva_get_Element = 0x1E349F40u;
    static constexpr ::std::uintptr_t kRva_SetAttributeNode = 0x1E349FB0u;
    static constexpr int kSlot_SetAttributeNode = 21;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E34A0B0u;
    static constexpr int kSlot_get_Attributes = 16;
    static constexpr ::std::uintptr_t kRva_AppendChild = 0x1E34AE90u;
    static constexpr int kSlot_AppendChild = 19;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E34AEC0u;
    static constexpr int kSlot_get_Value = 18;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x1E34AF40u;
    static constexpr int kSlot_get_LocalName = 14;
    static constexpr ::std::uintptr_t kRva_get_NamespaceUri = 0x1E34AD40u;
    static constexpr int kSlot_get_NamespaceUri = 20;
    static constexpr ::std::uintptr_t kRva_GetPrefixOfNamespace = 0x1E34ADD0u;
    static constexpr int kSlot_GetPrefixOfNamespace = 22;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0x1E34AFD0u;
    static constexpr int kSlot_get_IsEmpty = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XElementWrapper_TypeDefinitionIndex = 9981u;
#pragma pack(push, 1)
class XElementWrapper : public ::Newtonsoft::Json::Converters::XContainerWrapper {
public:
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* _attributes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E348930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Linq::XElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Element = ::System::Xml::Linq::XElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Element { static constexpr ::std::uintptr_t rva = 0x1E349F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Element"; using Fn = Fn_get_Element; };
    ::System::Xml::Linq::XElement* get_Element(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_ELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_ELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAttributeNode = ::System::Void (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_SetAttributeNode { static constexpr ::std::uintptr_t rva = 0x1E349FB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SetAttributeNode"; using Fn = Fn_SetAttributeNode; };
    ::System::Void SetAttributeNode(::Newtonsoft::Json::Converters::IXmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_SETATTRIBUTENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_SETATTRIBUTENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAttributeNode(::Newtonsoft::Json::Converters::IXmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_get_Attributes = ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E34A0B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_AppendChild = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_AppendChild { static constexpr ::std::uintptr_t rva = 0x1E34AE90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AppendChild"; using Fn = Fn_AppendChild; };
    ::Newtonsoft::Json::Converters::IXmlNode* AppendChild(::Newtonsoft::Json::Converters::IXmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_APPENDCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_APPENDCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_AppendChild(::Newtonsoft::Json::Converters::IXmlNode* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E34AEC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x1E34AF40u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_NamespaceUri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceUri { static constexpr ::std::uintptr_t rva = 0x1E34AD40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_NamespaceUri"; using Fn = Fn_get_NamespaceUri; };
    ::System::String* get_NamespaceUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_NAMESPACEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_NAMESPACEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NamespaceUri() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GetPrefixOfNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPrefixOfNamespace { static constexpr ::std::uintptr_t rva = 0x1E34ADD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetPrefixOfNamespace"; using Fn = Fn_GetPrefixOfNamespace; };
    ::System::String* GetPrefixOfNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GETPREFIXOFNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GETPREFIXOFNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetPrefixOfNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0x1E34AFD0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XELEMENTWRAPPER_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEmpty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XElementWrapper) == 0x28, "XElementWrapper size mismatch");
static_assert(offsetof(XElementWrapper, _attributes) == 0x20, "XElementWrapper._attributes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
