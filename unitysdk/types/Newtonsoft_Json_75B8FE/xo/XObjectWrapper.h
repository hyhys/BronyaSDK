#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E347560)
#define NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E34B1F0)
#define NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_WRAPPEDNODE_OFFSET UNITYSDK_OFFSET(0x1E34B050)
#define NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x1E34B060)
#define NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x1E34B0F0)
#define NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_CHILDNODES_OFFSET UNITYSDK_OFFSET(0x1E34B100)
#define NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E34B160)
#define NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_PARENTNODE_OFFSET UNITYSDK_OFFSET(0x1E34B170)
#define NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E34B180)
#define NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_APPENDCHILD_OFFSET UNITYSDK_OFFSET(0x1E34B190)
#define NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x1E34B1E0)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XObjectWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9979u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__xmlObject = 0x10u;
    static constexpr ::std::uint32_t kStatic_EmptyChildNodes = 0x2A5F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E347560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E34B1F0u;
    static constexpr ::std::uintptr_t kRva_get_WrappedNode = 0x1E34B050u;
    static constexpr int kSlot_get_WrappedNode = 12;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x1E34B060u;
    static constexpr int kSlot_get_NodeType = 13;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x1E34B0F0u;
    static constexpr int kSlot_get_LocalName = 14;
    static constexpr ::std::uintptr_t kRva_get_ChildNodes = 0x1E34B100u;
    static constexpr int kSlot_get_ChildNodes = 15;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E34B160u;
    static constexpr int kSlot_get_Attributes = 16;
    static constexpr ::std::uintptr_t kRva_get_ParentNode = 0x1E34B170u;
    static constexpr int kSlot_get_ParentNode = 17;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E34B180u;
    static constexpr int kSlot_get_Value = 18;
    static constexpr ::std::uintptr_t kRva_AppendChild = 0x1E34B190u;
    static constexpr int kSlot_AppendChild = 19;
    static constexpr ::std::uintptr_t kRva_get_NamespaceUri = 0x1E34B1E0u;
    static constexpr int kSlot_get_NamespaceUri = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XObjectWrapper_TypeDefinitionIndex = 9979u;
#pragma pack(push, 1)
class XObjectWrapper : public ::Il2CppObject {
public:
    ::System::Xml::Linq::XObject* _xmlObject; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>** StaticGet_EmptyChildNodes() noexcept {
        return reinterpret_cast<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>**>(::Il2CppClass::GetStaticFieldFromIndex(XObjectWrapper_TypeDefinitionIndex, 0x2A5F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Linq::XObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E347560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Linq::XObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E34B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_WrappedNode = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WrappedNode { static constexpr ::std::uintptr_t rva = 0x1E34B050u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_WrappedNode"; using Fn = Fn_get_WrappedNode; };
    ::Il2CppObject* get_WrappedNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_WRAPPEDNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_WRAPPEDNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_WrappedNode() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x1E34B060u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x1E34B0F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ChildNodes = ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildNodes { static constexpr ::std::uintptr_t rva = 0x1E34B100u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ChildNodes"; using Fn = Fn_get_ChildNodes; };
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* get_ChildNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_CHILDNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_CHILDNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* CallVirtual_get_ChildNodes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Attributes = ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E34B160u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_ParentNode = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentNode { static constexpr ::std::uintptr_t rva = 0x1E34B170u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_ParentNode"; using Fn = Fn_get_ParentNode; };
    ::Newtonsoft::Json::Converters::IXmlNode* get_ParentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_PARENTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_PARENTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_get_ParentNode() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E34B180u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_AppendChild = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_AppendChild { static constexpr ::std::uintptr_t rva = 0x1E34B190u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AppendChild"; using Fn = Fn_AppendChild; };
    ::Newtonsoft::Json::Converters::IXmlNode* AppendChild(::Newtonsoft::Json::Converters::IXmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_APPENDCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_APPENDCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_AppendChild(::Newtonsoft::Json::Converters::IXmlNode* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_NamespaceUri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceUri { static constexpr ::std::uintptr_t rva = 0x1E34B1E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_NamespaceUri"; using Fn = Fn_get_NamespaceUri; };
    ::System::String* get_NamespaceUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_NAMESPACEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XOBJECTWRAPPER_GET_NAMESPACEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NamespaceUri() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XObjectWrapper) == 0x18, "XObjectWrapper size mismatch");
static_assert(offsetof(XObjectWrapper, _xmlObject) == 0x10, "XObjectWrapper._xmlObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
