#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlNodeChangedAction.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_XML_XMLNODECHANGEDEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21107990)
#define SYSTEM_XML_XMLNODECHANGEDEVENTARGS_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x2112BE50)

namespace System::Xml {
namespace offsets {
struct XmlNodeChangedEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1915u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_oldParent = 0x10u;
    static constexpr ::std::size_t kField_oldValue = 0x18u;
    static constexpr ::std::size_t kField_newParent = 0x20u;
    static constexpr ::std::size_t kField_node = 0x28u;
    static constexpr ::std::size_t kField_newValue = 0x30u;
    static constexpr ::std::size_t kField_action = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21107990u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0x2112BE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlNodeChangedEventArgs_TypeDefinitionIndex = 1915u;
#pragma pack(push, 1)
class XmlNodeChangedEventArgs : public ::System::EventArgs {
public:
    ::System::Xml::XmlNode* oldParent; // 0x10
    ::System::String* oldValue; // 0x18
    ::System::Xml::XmlNode* newParent; // 0x20
    ::System::Xml::XmlNode* node; // 0x28
    ::System::String* newValue; // 0x30
    ::System::Xml::XmlNodeChangedAction action; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::String*, ::System::String*, ::System::Xml::XmlNodeChangedAction, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21107990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlNode* a1, ::System::Xml::XmlNode* a2, ::System::Xml::XmlNode* a3, ::System::String* a4, ::System::String* a5, ::System::Xml::XmlNodeChangedAction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNODECHANGEDEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::String*, ::System::String*, ::System::Xml::XmlNodeChangedAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNODECHANGEDEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_Action = ::System::Xml::XmlNodeChangedAction (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0x2112BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::System::Xml::XmlNodeChangedAction get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNODECHANGEDEVENTARGS_GET_ACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeChangedAction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNODECHANGEDEVENTARGS_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlNodeChangedEventArgs) == 0x40, "XmlNodeChangedEventArgs size mismatch");
static_assert(offsetof(XmlNodeChangedEventArgs, oldParent) == 0x10, "XmlNodeChangedEventArgs.oldParent offset mismatch");
static_assert(offsetof(XmlNodeChangedEventArgs, oldValue) == 0x18, "XmlNodeChangedEventArgs.oldValue offset mismatch");
static_assert(offsetof(XmlNodeChangedEventArgs, newParent) == 0x20, "XmlNodeChangedEventArgs.newParent offset mismatch");
static_assert(offsetof(XmlNodeChangedEventArgs, node) == 0x28, "XmlNodeChangedEventArgs.node offset mismatch");
static_assert(offsetof(XmlNodeChangedEventArgs, newValue) == 0x30, "XmlNodeChangedEventArgs.newValue offset mismatch");
static_assert(offsetof(XmlNodeChangedEventArgs, action) == 0x38, "XmlNodeChangedEventArgs.action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
