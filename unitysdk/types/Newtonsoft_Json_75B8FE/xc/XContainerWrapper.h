#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/xo/XObjectWrapper.h"

#define NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3480A0)
#define NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_GET_CONTAINER_OFFSET UNITYSDK_OFFSET(0x1E348030)
#define NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_GET_CHILDNODES_OFFSET UNITYSDK_OFFSET(0x1E348100)
#define NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_GET_PARENTNODE_OFFSET UNITYSDK_OFFSET(0x1E3486F0)
#define NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_WRAPNODE_OFFSET UNITYSDK_OFFSET(0x1E3478F0)
#define NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_APPENDCHILD_OFFSET UNITYSDK_OFFSET(0x1E348AB0)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XContainerWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9978u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__childNodes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3480A0u;
    static constexpr ::std::uintptr_t kRva_get_Container = 0x1E348030u;
    static constexpr ::std::uintptr_t kRva_get_ChildNodes = 0x1E348100u;
    static constexpr int kSlot_get_ChildNodes = 15;
    static constexpr ::std::uintptr_t kRva_get_ParentNode = 0x1E3486F0u;
    static constexpr int kSlot_get_ParentNode = 17;
    static constexpr ::std::uintptr_t kRva_WrapNode = 0x1E3478F0u;
    static constexpr ::std::uintptr_t kRva_AppendChild = 0x1E348AB0u;
    static constexpr int kSlot_AppendChild = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XContainerWrapper_TypeDefinitionIndex = 9978u;
#pragma pack(push, 1)
class XContainerWrapper : public ::Newtonsoft::Json::Converters::XObjectWrapper {
public:
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* _childNodes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Linq::XContainer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3480A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Linq::XContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Container = ::System::Xml::Linq::XContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Container { static constexpr ::std::uintptr_t rva = 0x1E348030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Container"; using Fn = Fn_get_Container; };
    ::System::Xml::Linq::XContainer* get_Container(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_GET_CONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_GET_CONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChildNodes = ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildNodes { static constexpr ::std::uintptr_t rva = 0x1E348100u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ChildNodes"; using Fn = Fn_get_ChildNodes; };
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* get_ChildNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_GET_CHILDNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_GET_CHILDNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* CallVirtual_get_ChildNodes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_ParentNode = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentNode { static constexpr ::std::uintptr_t rva = 0x1E3486F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_ParentNode"; using Fn = Fn_get_ParentNode; };
    ::Newtonsoft::Json::Converters::IXmlNode* get_ParentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_GET_PARENTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_GET_PARENTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_get_ParentNode() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_WrapNode = ::Newtonsoft::Json::Converters::IXmlNode* (*)(::System::Xml::Linq::XObject*, const ::MethodInfo*);
    struct Hook_WrapNode { static constexpr ::std::uintptr_t rva = 0x1E3478F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WrapNode"; using Fn = Fn_WrapNode; };
    static ::Newtonsoft::Json::Converters::IXmlNode* WrapNode(::System::Xml::Linq::XObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_WRAPNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(::System::Xml::Linq::XObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_WRAPNODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendChild = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_AppendChild { static constexpr ::std::uintptr_t rva = 0x1E348AB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AppendChild"; using Fn = Fn_AppendChild; };
    ::Newtonsoft::Json::Converters::IXmlNode* AppendChild(::Newtonsoft::Json::Converters::IXmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_APPENDCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XCONTAINERWRAPPER_APPENDCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_AppendChild(::Newtonsoft::Json::Converters::IXmlNode* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XContainerWrapper) == 0x20, "XContainerWrapper size mismatch");
static_assert(offsetof(XContainerWrapper, _childNodes) == 0x18, "XContainerWrapper._childNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
