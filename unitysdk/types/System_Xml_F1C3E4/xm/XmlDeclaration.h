#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlLinkedNode.h"

#define SYSTEM_XML_XMLDECLARATION_CTOR_OFFSET UNITYSDK_OFFSET(0x21100510)
#define SYSTEM_XML_XMLDECLARATION_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x21100980)
#define SYSTEM_XML_XMLDECLARATION_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x21100990)
#define SYSTEM_XML_XMLDECLARATION_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x211009A0)
#define SYSTEM_XML_XMLDECLARATION_SET_ENCODING_OFFSET UNITYSDK_OFFSET(0x21100820)
#define SYSTEM_XML_XMLDECLARATION_GET_STANDALONE_OFFSET UNITYSDK_OFFSET(0x211009B0)
#define SYSTEM_XML_XMLDECLARATION_SET_STANDALONE_OFFSET UNITYSDK_OFFSET(0x21100850)
#define SYSTEM_XML_XMLDECLARATION_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x211009C0)
#define SYSTEM_XML_XMLDECLARATION_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x21100B20)
#define SYSTEM_XML_XMLDECLARATION_GET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x211009D0)
#define SYSTEM_XML_XMLDECLARATION_SET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x21100B30)
#define SYSTEM_XML_XMLDECLARATION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21100D20)
#define SYSTEM_XML_XMLDECLARATION_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x21100D60)
#define SYSTEM_XML_XMLDECLARATION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x21100DA0)
#define SYSTEM_XML_XMLDECLARATION_CLONENODE_OFFSET UNITYSDK_OFFSET(0x21100DB0)
#define SYSTEM_XML_XMLDECLARATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x21100E60)
#define SYSTEM_XML_XMLDECLARATION_WRITECONTENTTO_OFFSET UNITYSDK_OFFSET(0x21100F30)
#define SYSTEM_XML_XMLDECLARATION_ISVALIDXMLVERSION_OFFSET UNITYSDK_OFFSET(0x21100790)

namespace System::Xml {
namespace offsets {
struct XmlDeclaration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1898u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_encoding = 0x20u;
    static constexpr ::std::size_t kField_standalone = 0x28u;
    static constexpr ::std::size_t kField_version = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21100510u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x21100980u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0x21100990u;
    static constexpr ::std::uintptr_t kRva_get_Encoding = 0x211009A0u;
    static constexpr ::std::uintptr_t kRva_set_Encoding = 0x21100820u;
    static constexpr ::std::uintptr_t kRva_get_Standalone = 0x211009B0u;
    static constexpr ::std::uintptr_t kRva_set_Standalone = 0x21100850u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x211009C0u;
    static constexpr int kSlot_get_Value = 7;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x21100B20u;
    static constexpr int kSlot_set_Value = 8;
    static constexpr ::std::uintptr_t kRva_get_InnerText = 0x211009D0u;
    static constexpr int kSlot_get_InnerText = 33;
    static constexpr ::std::uintptr_t kRva_set_InnerText = 0x21100B30u;
    static constexpr int kSlot_set_InnerText = 34;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x21100D20u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x21100D60u;
    static constexpr int kSlot_get_LocalName = 31;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x21100DA0u;
    static constexpr int kSlot_get_NodeType = 9;
    static constexpr ::std::uintptr_t kRva_CloneNode = 0x21100DB0u;
    static constexpr int kSlot_CloneNode = 27;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x21100E60u;
    static constexpr int kSlot_WriteTo = 37;
    static constexpr ::std::uintptr_t kRva_WriteContentTo = 0x21100F30u;
    static constexpr int kSlot_WriteContentTo = 38;
    static constexpr ::std::uintptr_t kRva_IsValidXmlVersion = 0x21100790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlDeclaration_TypeDefinitionIndex = 1898u;
#pragma pack(push, 1)
class XmlDeclaration : public ::System::Xml::XmlLinkedNode {
public:
    ::System::String* encoding; // 0x20
    ::System::String* standalone; // 0x28
    ::System::String* version; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21100510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::XmlDocument* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Version = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x21100980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::String* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0x21100990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Encoding = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Encoding { static constexpr ::std::uintptr_t rva = 0x211009A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Encoding"; using Fn = Fn_get_Encoding; };
    ::System::String* get_Encoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_GET_ENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_GET_ENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Encoding = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Encoding { static constexpr ::std::uintptr_t rva = 0x21100820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Encoding"; using Fn = Fn_set_Encoding; };
    ::System::Void set_Encoding(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_SET_ENCODING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_SET_ENCODING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Standalone = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Standalone { static constexpr ::std::uintptr_t rva = 0x211009B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Standalone"; using Fn = Fn_get_Standalone; };
    ::System::String* get_Standalone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_GET_STANDALONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_GET_STANDALONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Standalone = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Standalone { static constexpr ::std::uintptr_t rva = 0x21100850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Standalone"; using Fn = Fn_set_Standalone; };
    ::System::Void set_Standalone(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_SET_STANDALONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_SET_STANDALONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x211009C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x21100B20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_InnerText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerText { static constexpr ::std::uintptr_t rva = 0x211009D0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_InnerText"; using Fn = Fn_get_InnerText; };
    ::System::String* get_InnerText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_GET_INNERTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_GET_INNERTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InnerText() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_set_InnerText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InnerText { static constexpr ::std::uintptr_t rva = 0x21100B30u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_InnerText"; using Fn = Fn_set_InnerText; };
    ::System::Void set_InnerText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_SET_INNERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_SET_INNERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_InnerText(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x21100D20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x21100D60u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x21100DA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CloneNode = ::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CloneNode { static constexpr ::std::uintptr_t rva = 0x21100DB0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CloneNode"; using Fn = Fn_CloneNode; };
    ::System::Xml::XmlNode* CloneNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_CLONENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_CLONENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_CloneNode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x21100E60u; static constexpr int slot = 37; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_WriteContentTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteContentTo { static constexpr ::std::uintptr_t rva = 0x21100F30u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteContentTo"; using Fn = Fn_WriteContentTo; };
    ::System::Void WriteContentTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_WRITECONTENTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_WRITECONTENTTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteContentTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_IsValidXmlVersion = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsValidXmlVersion { static constexpr ::std::uintptr_t rva = 0x21100790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidXmlVersion"; using Fn = Fn_IsValidXmlVersion; };
    ::System::Boolean IsValidXmlVersion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDECLARATION_ISVALIDXMLVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDECLARATION_ISVALIDXMLVERSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlDeclaration) == 0x38, "XmlDeclaration size mismatch");
static_assert(offsetof(XmlDeclaration, encoding) == 0x20, "XmlDeclaration.encoding offset mismatch");
static_assert(offsetof(XmlDeclaration, standalone) == 0x28, "XmlDeclaration.standalone offset mismatch");
static_assert(offsetof(XmlDeclaration, version) == 0x30, "XmlDeclaration.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
