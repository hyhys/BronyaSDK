#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_Linq_6F0E0D/XNode.h"

#define SYSTEM_XML_LINQ_XDOCUMENTTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21036B70)
#define SYSTEM_XML_LINQ_XDOCUMENTTYPE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21036C00)
#define SYSTEM_XML_LINQ_XDOCUMENTTYPE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21032F80)
#define SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_INTERNALSUBSET_OFFSET UNITYSDK_OFFSET(0x21036C80)
#define SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21036C90)
#define SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x21036CA0)
#define SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_PUBLICID_OFFSET UNITYSDK_OFFSET(0x21036CB0)
#define SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_SYSTEMID_OFFSET UNITYSDK_OFFSET(0x21036CC0)
#define SYSTEM_XML_LINQ_XDOCUMENTTYPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x21036CD0)
#define SYSTEM_XML_LINQ_XDOCUMENTTYPE_CLONENODE_OFFSET UNITYSDK_OFFSET(0x21036DE0)

namespace System::Xml::Linq {
namespace offsets {
struct XDocumentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3907u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_internalSubset = 0x28u;
    static constexpr ::std::size_t kField_name = 0x30u;
    static constexpr ::std::size_t kField_dtdInfo = 0x38u;
    static constexpr ::std::size_t kField_systemId = 0x40u;
    static constexpr ::std::size_t kField_publicId = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21036B70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21036C00u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21032F80u;
    static constexpr ::std::uintptr_t kRva_get_InternalSubset = 0x21036C80u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x21036C90u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x21036CA0u;
    static constexpr int kSlot_get_NodeType = 7;
    static constexpr ::std::uintptr_t kRva_get_PublicId = 0x21036CB0u;
    static constexpr ::std::uintptr_t kRva_get_SystemId = 0x21036CC0u;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x21036CD0u;
    static constexpr int kSlot_WriteTo = 8;
    static constexpr ::std::uintptr_t kRva_CloneNode = 0x21036DE0u;
    static constexpr int kSlot_CloneNode = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XDocumentType_TypeDefinitionIndex = 3907u;
#pragma pack(push, 1)
class XDocumentType : public ::System::Xml::Linq::XNode {
public:
    ::System::String* internalSubset; // 0x28
    ::System::String* name; // 0x30
    ::System::Xml::IDtdInfo* dtdInfo; // 0x38
    ::System::String* systemId; // 0x40
    ::System::String* publicId; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21036B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENTTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENTTYPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Linq::XDocumentType*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21036C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Linq::XDocumentType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENTTYPE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XDocumentType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENTTYPE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::IDtdInfo*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21032F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Xml::IDtdInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENTTYPE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::IDtdInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENTTYPE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_InternalSubset = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalSubset { static constexpr ::std::uintptr_t rva = 0x21036C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalSubset"; using Fn = Fn_get_InternalSubset; };
    ::System::String* get_InternalSubset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_INTERNALSUBSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_INTERNALSUBSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x21036C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x21036CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PublicId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PublicId { static constexpr ::std::uintptr_t rva = 0x21036CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PublicId"; using Fn = Fn_get_PublicId; };
    ::System::String* get_PublicId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_PUBLICID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_PUBLICID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SystemId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemId { static constexpr ::std::uintptr_t rva = 0x21036CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemId"; using Fn = Fn_get_SystemId; };
    ::System::String* get_SystemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_SYSTEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENTTYPE_GET_SYSTEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x21036CD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENTTYPE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENTTYPE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CloneNode = ::System::Xml::Linq::XNode* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneNode { static constexpr ::std::uintptr_t rva = 0x21036DE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CloneNode"; using Fn = Fn_CloneNode; };
    ::System::Xml::Linq::XNode* CloneNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDOCUMENTTYPE_CLONENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDOCUMENTTYPE_CLONENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Linq::XNode* CallVirtual_CloneNode() {
        return ::unitysdk::invoke_virtual<::System::Xml::Linq::XNode*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XDocumentType) == 0x50, "XDocumentType size mismatch");
static_assert(offsetof(XDocumentType, internalSubset) == 0x28, "XDocumentType.internalSubset offset mismatch");
static_assert(offsetof(XDocumentType, name) == 0x30, "XDocumentType.name offset mismatch");
static_assert(offsetof(XDocumentType, dtdInfo) == 0x38, "XDocumentType.dtdInfo offset mismatch");
static_assert(offsetof(XDocumentType, systemId) == 0x40, "XDocumentType.systemId offset mismatch");
static_assert(offsetof(XDocumentType, publicId) == 0x48, "XDocumentType.publicId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
