#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlLinkedNode.h"

#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x21121730)
#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2112C5C0)
#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x2112C5E0)
#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x2112C600)
#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x2112C610)
#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_SET_DATA_OFFSET UNITYSDK_OFFSET(0x2112C680)
#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x2112C6F0)
#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_SET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x2112C700)
#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x2112C770)
#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_CLONENODE_OFFSET UNITYSDK_OFFSET(0x2112C780)
#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x2112C830)
#define SYSTEM_XML_XMLPROCESSINGINSTRUCTION_WRITECONTENTTO_OFFSET UNITYSDK_OFFSET(0x2112C8D0)

namespace System::Xml {
namespace offsets {
struct XmlProcessingInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1919u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x20u;
    static constexpr ::std::size_t kField_data = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21121730u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x2112C5C0u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x2112C5E0u;
    static constexpr int kSlot_get_LocalName = 31;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x2112C600u;
    static constexpr int kSlot_get_Value = 7;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x2112C610u;
    static constexpr int kSlot_set_Value = 8;
    static constexpr ::std::uintptr_t kRva_set_Data = 0x2112C680u;
    static constexpr ::std::uintptr_t kRva_get_InnerText = 0x2112C6F0u;
    static constexpr int kSlot_get_InnerText = 33;
    static constexpr ::std::uintptr_t kRva_set_InnerText = 0x2112C700u;
    static constexpr int kSlot_set_InnerText = 34;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x2112C770u;
    static constexpr int kSlot_get_NodeType = 9;
    static constexpr ::std::uintptr_t kRva_CloneNode = 0x2112C780u;
    static constexpr int kSlot_CloneNode = 27;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2112C830u;
    static constexpr int kSlot_WriteTo = 37;
    static constexpr ::std::uintptr_t kRva_WriteContentTo = 0x2112C8D0u;
    static constexpr int kSlot_WriteContentTo = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlProcessingInstruction_TypeDefinitionIndex = 1919u;
#pragma pack(push, 1)
class XmlProcessingInstruction : public ::System::Xml::XmlLinkedNode {
public:
    ::System::String* target; // 0x20
    ::System::String* data; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21121730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Xml::XmlDocument* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x2112C5C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x2112C5E0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x2112C600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x2112C610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_set_Data = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Data { static constexpr ::std::uintptr_t rva = 0x2112C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Data"; using Fn = Fn_set_Data; };
    ::System::Void set_Data(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_SET_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_SET_DATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InnerText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerText { static constexpr ::std::uintptr_t rva = 0x2112C6F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_InnerText"; using Fn = Fn_get_InnerText; };
    ::System::String* get_InnerText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_INNERTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_INNERTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InnerText() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_set_InnerText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InnerText { static constexpr ::std::uintptr_t rva = 0x2112C700u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_InnerText"; using Fn = Fn_set_InnerText; };
    ::System::Void set_InnerText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_SET_INNERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_SET_INNERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_InnerText(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x2112C770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CloneNode = ::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CloneNode { static constexpr ::std::uintptr_t rva = 0x2112C780u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CloneNode"; using Fn = Fn_CloneNode; };
    ::System::Xml::XmlNode* CloneNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_CLONENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_CLONENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_CloneNode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2112C830u; static constexpr int slot = 37; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_WriteContentTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteContentTo { static constexpr ::std::uintptr_t rva = 0x2112C8D0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteContentTo"; using Fn = Fn_WriteContentTo; };
    ::System::Void WriteContentTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPROCESSINGINSTRUCTION_WRITECONTENTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPROCESSINGINSTRUCTION_WRITECONTENTTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteContentTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlProcessingInstruction) == 0x30, "XmlProcessingInstruction size mismatch");
static_assert(offsetof(XmlProcessingInstruction, target) == 0x20, "XmlProcessingInstruction.target offset mismatch");
static_assert(offsetof(XmlProcessingInstruction, data) == 0x28, "XmlProcessingInstruction.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
