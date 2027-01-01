#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E34B6A0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_WRAPPEDNODE_OFFSET UNITYSDK_OFFSET(0x1E35ACB0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x1E35ACC0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x1E35AD50)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_CHILDNODES_OFFSET UNITYSDK_OFFSET(0x1E35ADE0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_WRAPNODE_OFFSET UNITYSDK_OFFSET(0x1E3506C0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E35B3F0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_PARENTNODE_OFFSET UNITYSDK_OFFSET(0x1E35BB30)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E35BC60)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E34C0A0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_APPENDCHILD_OFFSET UNITYSDK_OFFSET(0x1E35BCF0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x1E35BE10)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XmlNodeWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9966u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__node = 0x10u;
    static constexpr ::std::size_t kField__attributes = 0x18u;
    static constexpr ::std::size_t kField__childNodes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E34B6A0u;
    static constexpr ::std::uintptr_t kRva_get_WrappedNode = 0x1E35ACB0u;
    static constexpr int kSlot_get_WrappedNode = 12;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x1E35ACC0u;
    static constexpr int kSlot_get_NodeType = 4;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x1E35AD50u;
    static constexpr int kSlot_get_LocalName = 13;
    static constexpr ::std::uintptr_t kRva_get_ChildNodes = 0x1E35ADE0u;
    static constexpr int kSlot_get_ChildNodes = 6;
    static constexpr ::std::uintptr_t kRva_WrapNode = 0x1E3506C0u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E35B3F0u;
    static constexpr int kSlot_get_Attributes = 7;
    static constexpr ::std::uintptr_t kRva_get_ParentNode = 0x1E35BB30u;
    static constexpr int kSlot_get_ParentNode = 8;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E35BC60u;
    static constexpr int kSlot_get_Value = 9;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1E34C0A0u;
    static constexpr int kSlot_set_Value = 14;
    static constexpr ::std::uintptr_t kRva_AppendChild = 0x1E35BCF0u;
    static constexpr int kSlot_AppendChild = 10;
    static constexpr ::std::uintptr_t kRva_get_NamespaceUri = 0x1E35BE10u;
    static constexpr int kSlot_get_NamespaceUri = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlNodeWrapper_TypeDefinitionIndex = 9966u;
#pragma pack(push, 1)
class XmlNodeWrapper : public ::Il2CppObject {
public:
    ::System::Xml::XmlNode* _node; // 0x10
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* _attributes; // 0x18
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* _childNodes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E34B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WrappedNode = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WrappedNode { static constexpr ::std::uintptr_t rva = 0x1E35ACB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_WrappedNode"; using Fn = Fn_get_WrappedNode; };
    ::Il2CppObject* get_WrappedNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_WRAPPEDNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_WRAPPEDNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_WrappedNode() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x1E35ACC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x1E35AD50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ChildNodes = ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildNodes { static constexpr ::std::uintptr_t rva = 0x1E35ADE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ChildNodes"; using Fn = Fn_get_ChildNodes; };
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* get_ChildNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_CHILDNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_CHILDNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* CallVirtual_get_ChildNodes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_WrapNode = ::Newtonsoft::Json::Converters::IXmlNode* (*)(::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_WrapNode { static constexpr ::std::uintptr_t rva = 0x1E3506C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WrapNode"; using Fn = Fn_WrapNode; };
    static ::Newtonsoft::Json::Converters::IXmlNode* WrapNode(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_WRAPNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_WRAPNODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Attributes = ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E35B3F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ParentNode = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentNode { static constexpr ::std::uintptr_t rva = 0x1E35BB30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ParentNode"; using Fn = Fn_get_ParentNode; };
    ::Newtonsoft::Json::Converters::IXmlNode* get_ParentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_PARENTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_PARENTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_get_ParentNode() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E35BC60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1E34C0A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_AppendChild = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_AppendChild { static constexpr ::std::uintptr_t rva = 0x1E35BCF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AppendChild"; using Fn = Fn_AppendChild; };
    ::Newtonsoft::Json::Converters::IXmlNode* AppendChild(::Newtonsoft::Json::Converters::IXmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_APPENDCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_APPENDCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_AppendChild(::Newtonsoft::Json::Converters::IXmlNode* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_NamespaceUri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceUri { static constexpr ::std::uintptr_t rva = 0x1E35BE10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_NamespaceUri"; using Fn = Fn_get_NamespaceUri; };
    ::System::String* get_NamespaceUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_NAMESPACEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLNODEWRAPPER_GET_NAMESPACEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NamespaceUri() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlNodeWrapper) == 0x28, "XmlNodeWrapper size mismatch");
static_assert(offsetof(XmlNodeWrapper, _node) == 0x10, "XmlNodeWrapper._node offset mismatch");
static_assert(offsetof(XmlNodeWrapper, _attributes) == 0x18, "XmlNodeWrapper._attributes offset mismatch");
static_assert(offsetof(XmlNodeWrapper, _childNodes) == 0x20, "XmlNodeWrapper._childNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
