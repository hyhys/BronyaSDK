#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/xm/XmlNodeWrapper.h"

#define NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E34BF30)
#define NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_SETATTRIBUTENODE_OFFSET UNITYSDK_OFFSET(0x1E34C390)
#define NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_GETPREFIXOFNAMESPACE_OFFSET UNITYSDK_OFFSET(0x1E34C4D0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1E34C510)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XmlElementWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9963u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__element = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E34BF30u;
    static constexpr ::std::uintptr_t kRva_SetAttributeNode = 0x1E34C390u;
    static constexpr int kSlot_SetAttributeNode = 15;
    static constexpr ::std::uintptr_t kRva_GetPrefixOfNamespace = 0x1E34C4D0u;
    static constexpr int kSlot_GetPrefixOfNamespace = 16;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0x1E34C510u;
    static constexpr int kSlot_get_IsEmpty = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlElementWrapper_TypeDefinitionIndex = 9963u;
#pragma pack(push, 1)
class XmlElementWrapper : public ::Newtonsoft::Json::Converters::XmlNodeWrapper {
public:
    ::System::Xml::XmlElement* _element; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlElement*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E34BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAttributeNode = ::System::Void (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_SetAttributeNode { static constexpr ::std::uintptr_t rva = 0x1E34C390u; static constexpr int slot = 15; static constexpr ::std::string_view name = "SetAttributeNode"; using Fn = Fn_SetAttributeNode; };
    ::System::Void SetAttributeNode(::Newtonsoft::Json::Converters::IXmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_SETATTRIBUTENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_SETATTRIBUTENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAttributeNode(::Newtonsoft::Json::Converters::IXmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetPrefixOfNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPrefixOfNamespace { static constexpr ::std::uintptr_t rva = 0x1E34C4D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetPrefixOfNamespace"; using Fn = Fn_GetPrefixOfNamespace; };
    ::System::String* GetPrefixOfNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_GETPREFIXOFNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_GETPREFIXOFNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetPrefixOfNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0x1E34C510u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLELEMENTWRAPPER_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEmpty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlElementWrapper) == 0x30, "XmlElementWrapper size mismatch");
static_assert(offsetof(XmlElementWrapper, _element) == 0x28, "XmlElementWrapper._element offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
