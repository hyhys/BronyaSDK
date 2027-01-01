#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_Linq_6F0E0D/XContainer.h"

#define SYSTEM_XML_LINQ_XDOCUMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x210360E0)
#define SYSTEM_XML_LINQ_XDOCUMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x210360F0)
#define SYSTEM_XML_LINQ_XDOCUMENT_GET_DECLARATION_OFFSET UNITYSDK_OFFSET(0x21036180)
#define SYSTEM_XML_LINQ_XDOCUMENT_SET_DECLARATION_OFFSET UNITYSDK_OFFSET(0x21036190)
#define SYSTEM_XML_LINQ_XDOCUMENT_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x210361A0)
#define SYSTEM_XML_LINQ_XDOCUMENT_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x210361B0)
#define SYSTEM_XML_LINQ_XDOCUMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x210361F0)
#define SYSTEM_XML_LINQ_XDOCUMENT_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x210364B0)
#define SYSTEM_XML_LINQ_XDOCUMENT_ADDATTRIBUTESKIPNOTIFY_OFFSET UNITYSDK_OFFSET(0x21036510)
#define SYSTEM_XML_LINQ_XDOCUMENT_CLONENODE_OFFSET UNITYSDK_OFFSET(0x21036570)
#define SYSTEM_XML_LINQ_XDOCUMENT_ISWHITESPACE_OFFSET UNITYSDK_OFFSET(0x21036630)
#define SYSTEM_XML_LINQ_XDOCUMENT_VALIDATENODE_OFFSET UNITYSDK_OFFSET(0x21036690)
#define SYSTEM_XML_LINQ_XDOCUMENT_VALIDATEDOCUMENT_OFFSET UNITYSDK_OFFSET(0x210369E0)
#define SYSTEM_XML_LINQ_XDOCUMENT_VALIDATESTRING_OFFSET UNITYSDK_OFFSET(0x21036930)

namespace System::Xml::Linq {
namespace offsets {
struct XDocument_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3903u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_declaration = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210360E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x210360F0u;
    static constexpr ::std::uintptr_t kRva_get_Declaration = 0x21036180u;
    static constexpr ::std::uintptr_t kRva_set_Declaration = 0x21036190u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x210361A0u;
    static constexpr int kSlot_get_NodeType = 7;
    static constexpr ::std::uintptr_t kRva_get_Root = 0x210361B0u;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x210361F0u;
    static constexpr int kSlot_WriteTo = 8;
    static constexpr ::std::uintptr_t kRva_AddAttribute = 0x210364B0u;
    static constexpr int kSlot_AddAttribute = 11;
    static constexpr ::std::uintptr_t kRva_AddAttributeSkipNotify = 0x21036510u;
    static constexpr int kSlot_AddAttributeSkipNotify = 12;
    static constexpr ::std::uintptr_t kRva_CloneNode = 0x21036570u;
    static constexpr int kSlot_CloneNode = 10;
    static constexpr ::std::uintptr_t kRva_IsWhitespace = 0x21036630u;
    static constexpr ::std::uintptr_t kRva_ValidateNode = 0x21036690u;
    static constexpr int kSlot_ValidateNode = 13;
    static constexpr ::std::uintptr_t kRva_ValidateDocument = 0x210369E0u;
    static constexpr ::std::uintptr_t kRva_ValidateString = 0x21036930u;
    static constexpr int kSlot_ValidateString = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XDocument_TypeDefinitionIndex = 3903u;
#pragma pack(push, 1)
class XDocument : public ::System::Xml::Linq::XContainer {
public:
    ::System::Xml::Linq::XDeclaration* declaration; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210360E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Linq::XDocument*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x210360F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Linq::XDocument* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Declaration = ::System::Xml::Linq::XDeclaration* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Declaration { static constexpr ::std::uintptr_t rva = 0x21036180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Declaration"; using Fn = Fn_get_Declaration; };
    ::System::Xml::Linq::XDeclaration* get_Declaration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_GET_DECLARATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XDeclaration* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_GET_DECLARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Declaration = ::System::Void (*)(void*, ::System::Xml::Linq::XDeclaration*, const ::MethodInfo*);
    struct Hook_set_Declaration { static constexpr ::std::uintptr_t rva = 0x21036190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Declaration"; using Fn = Fn_set_Declaration; };
    ::System::Void set_Declaration(::System::Xml::Linq::XDeclaration* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_SET_DECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XDeclaration*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_SET_DECLARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x210361A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Root = ::System::Xml::Linq::XElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Root { static constexpr ::std::uintptr_t rva = 0x210361B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Root"; using Fn = Fn_get_Root; };
    ::System::Xml::Linq::XElement* get_Root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x210361F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AddAttribute = ::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*);
    struct Hook_AddAttribute { static constexpr ::std::uintptr_t rva = 0x210364B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AddAttribute"; using Fn = Fn_AddAttribute; };
    ::System::Void AddAttribute(::System::Xml::Linq::XAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_ADDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_ADDATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddAttribute(::System::Xml::Linq::XAttribute* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_AddAttributeSkipNotify = ::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*);
    struct Hook_AddAttributeSkipNotify { static constexpr ::std::uintptr_t rva = 0x21036510u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AddAttributeSkipNotify"; using Fn = Fn_AddAttributeSkipNotify; };
    ::System::Void AddAttributeSkipNotify(::System::Xml::Linq::XAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_ADDATTRIBUTESKIPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_ADDATTRIBUTESKIPNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddAttributeSkipNotify(::System::Xml::Linq::XAttribute* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CloneNode = ::System::Xml::Linq::XNode* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneNode { static constexpr ::std::uintptr_t rva = 0x21036570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CloneNode"; using Fn = Fn_CloneNode; };
    ::System::Xml::Linq::XNode* CloneNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_CLONENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_CLONENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Linq::XNode* CallVirtual_CloneNode() {
        return ::unitysdk::invoke_virtual<::System::Xml::Linq::XNode*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsWhitespace = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsWhitespace { static constexpr ::std::uintptr_t rva = 0x21036630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhitespace"; using Fn = Fn_IsWhitespace; };
    static ::System::Boolean IsWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_ISWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_ISWHITESPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ValidateNode = ::System::Void (*)(void*, ::System::Xml::Linq::XNode*, ::System::Xml::Linq::XNode*, const ::MethodInfo*);
    struct Hook_ValidateNode { static constexpr ::std::uintptr_t rva = 0x21036690u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ValidateNode"; using Fn = Fn_ValidateNode; };
    ::System::Void ValidateNode(::System::Xml::Linq::XNode* a1, ::System::Xml::Linq::XNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_VALIDATENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XNode*, ::System::Xml::Linq::XNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_VALIDATENODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ValidateNode(::System::Xml::Linq::XNode* a1, ::System::Xml::Linq::XNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_ValidateDocument = ::System::Void (*)(void*, ::System::Xml::Linq::XNode*, ::System::Xml::XmlNodeType, ::System::Xml::XmlNodeType, const ::MethodInfo*);
    struct Hook_ValidateDocument { static constexpr ::std::uintptr_t rva = 0x210369E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateDocument"; using Fn = Fn_ValidateDocument; };
    ::System::Void ValidateDocument(::System::Xml::Linq::XNode* a1, ::System::Xml::XmlNodeType a2, ::System::Xml::XmlNodeType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_VALIDATEDOCUMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XNode*, ::System::Xml::XmlNodeType, ::System::Xml::XmlNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_VALIDATEDOCUMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ValidateString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ValidateString { static constexpr ::std::uintptr_t rva = 0x21036930u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ValidateString"; using Fn = Fn_ValidateString; };
    ::System::Void ValidateString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENT_VALIDATESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENT_VALIDATESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ValidateString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XDocument) == 0x38, "XDocument size mismatch");
static_assert(offsetof(XDocument, declaration) == 0x30, "XDocument.declaration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
