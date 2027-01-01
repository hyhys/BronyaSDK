#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlAttribute.h"

#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21152B00)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_GET_SPECIFIED_OFFSET UNITYSDK_OFFSET(0x21152B40)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_CLONENODE_OFFSET UNITYSDK_OFFSET(0x21152B50)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_SET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x21152CB0)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_REMOVECHILD_OFFSET UNITYSDK_OFFSET(0x21152D00)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_APPENDCHILD_OFFSET UNITYSDK_OFFSET(0x21152D60)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_WRITETO_OFFSET UNITYSDK_OFFSET(0x21152DC0)
#define SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_SETSPECIFIED_OFFSET UNITYSDK_OFFSET(0x21152DD0)

namespace System::Xml {
namespace offsets {
struct XmlUnspecifiedAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1922u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fSpecified = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21152B00u;
    static constexpr ::std::uintptr_t kRva_get_Specified = 0x21152B40u;
    static constexpr int kSlot_get_Specified = 48;
    static constexpr ::std::uintptr_t kRva_CloneNode = 0x21152B50u;
    static constexpr int kSlot_CloneNode = 27;
    static constexpr ::std::uintptr_t kRva_set_InnerText = 0x21152CB0u;
    static constexpr int kSlot_set_InnerText = 34;
    static constexpr ::std::uintptr_t kRva_RemoveChild = 0x21152D00u;
    static constexpr int kSlot_RemoveChild = 21;
    static constexpr ::std::uintptr_t kRva_AppendChild = 0x21152D60u;
    static constexpr int kSlot_AppendChild = 22;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x21152DC0u;
    static constexpr int kSlot_WriteTo = 37;
    static constexpr ::std::uintptr_t kRva_SetSpecified = 0x21152DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlUnspecifiedAttribute_TypeDefinitionIndex = 1922u;
#pragma pack(push, 1)
class XmlUnspecifiedAttribute : public ::System::Xml::XmlAttribute {
public:
    ::System::Boolean fSpecified; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21152B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::XmlDocument* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Specified = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Specified { static constexpr ::std::uintptr_t rva = 0x21152B40u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_Specified"; using Fn = Fn_get_Specified; };
    ::System::Boolean get_Specified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_GET_SPECIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_GET_SPECIFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Specified() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_CloneNode = ::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CloneNode { static constexpr ::std::uintptr_t rva = 0x21152B50u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CloneNode"; using Fn = Fn_CloneNode; };
    ::System::Xml::XmlNode* CloneNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_CLONENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_CLONENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_CloneNode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_set_InnerText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InnerText { static constexpr ::std::uintptr_t rva = 0x21152CB0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_InnerText"; using Fn = Fn_set_InnerText; };
    ::System::Void set_InnerText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_SET_INNERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_SET_INNERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_InnerText(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_RemoveChild = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_RemoveChild { static constexpr ::std::uintptr_t rva = 0x21152D00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RemoveChild"; using Fn = Fn_RemoveChild; };
    ::System::Xml::XmlNode* RemoveChild(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_REMOVECHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_REMOVECHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_RemoveChild(::System::Xml::XmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_AppendChild = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_AppendChild { static constexpr ::std::uintptr_t rva = 0x21152D60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "AppendChild"; using Fn = Fn_AppendChild; };
    ::System::Xml::XmlNode* AppendChild(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_APPENDCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_APPENDCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_AppendChild(::System::Xml::XmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x21152DC0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_SetSpecified = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSpecified { static constexpr ::std::uintptr_t rva = 0x21152DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpecified"; using Fn = Fn_SetSpecified; };
    ::System::Void SetSpecified(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_SETSPECIFIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLUNSPECIFIEDATTRIBUTE_SETSPECIFIED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlUnspecifiedAttribute) == 0x30, "XmlUnspecifiedAttribute size mismatch");
static_assert(offsetof(XmlUnspecifiedAttribute, fSpecified) == 0x28, "XmlUnspecifiedAttribute.fSpecified offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
