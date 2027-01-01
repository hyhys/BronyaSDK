#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/xo/XObjectWrapper.h"

#define NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E347D70)
#define NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x1E347D00)
#define NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E347DD0)
#define NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_GET_PARENTNODE_OFFSET UNITYSDK_OFFSET(0x1E347E50)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XCommentWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9976u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E347D70u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0x1E347D00u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E347DD0u;
    static constexpr int kSlot_get_Value = 18;
    static constexpr ::std::uintptr_t kRva_get_ParentNode = 0x1E347E50u;
    static constexpr int kSlot_get_ParentNode = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XCommentWrapper_TypeDefinitionIndex = 9976u;
#pragma pack(push, 1)
class XCommentWrapper : public ::Newtonsoft::Json::Converters::XObjectWrapper {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Linq::XComment*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E347D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Linq::XComment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XComment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::System::Xml::Linq::XComment* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0x1E347D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::System::Xml::Linq::XComment* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XComment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E347DD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_ParentNode = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentNode { static constexpr ::std::uintptr_t rva = 0x1E347E50u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_ParentNode"; using Fn = Fn_get_ParentNode; };
    ::Newtonsoft::Json::Converters::IXmlNode* get_ParentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_GET_PARENTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XCOMMENTWRAPPER_GET_PARENTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_get_ParentNode() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XCommentWrapper) == 0x18, "XCommentWrapper size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
