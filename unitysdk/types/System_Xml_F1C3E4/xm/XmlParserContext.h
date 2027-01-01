#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSpace.h"

#define SYSTEM_XML_XMLPARSERCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x21121C10)
#define SYSTEM_XML_XMLPARSERCONTEXT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2112C160)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x2112C450)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_NAMESPACEMANAGER_OFFSET UNITYSDK_OFFSET(0x2112C460)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_DOCTYPENAME_OFFSET UNITYSDK_OFFSET(0x2112C470)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_PUBLICID_OFFSET UNITYSDK_OFFSET(0x2112C480)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_SYSTEMID_OFFSET UNITYSDK_OFFSET(0x2112C490)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x2112C4A0)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_INTERNALSUBSET_OFFSET UNITYSDK_OFFSET(0x2112C4B0)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_XMLLANG_OFFSET UNITYSDK_OFFSET(0x2112C4C0)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_XMLSPACE_OFFSET UNITYSDK_OFFSET(0x2112C4D0)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x2112C4E0)
#define SYSTEM_XML_XMLPARSERCONTEXT_GET_HASDTDINFO_OFFSET UNITYSDK_OFFSET(0x2112C4F0)

namespace System::Xml {
namespace offsets {
struct XmlParserContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1839u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__sysId = 0x10u;
    static constexpr ::std::size_t kField__nsMgr = 0x18u;
    static constexpr ::std::size_t kField__encoding = 0x20u;
    static constexpr ::std::size_t kField__nt = 0x28u;
    static constexpr ::std::size_t kField__docTypeName = 0x30u;
    static constexpr ::std::size_t kField__internalSubset = 0x38u;
    static constexpr ::std::size_t kField__pubId = 0x40u;
    static constexpr ::std::size_t kField__xmlLang = 0x48u;
    static constexpr ::std::size_t kField__baseURI = 0x50u;
    static constexpr ::std::size_t kField__xmlSpace = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21121C10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2112C160u;
    static constexpr ::std::uintptr_t kRva_get_NameTable = 0x2112C450u;
    static constexpr ::std::uintptr_t kRva_get_NamespaceManager = 0x2112C460u;
    static constexpr ::std::uintptr_t kRva_get_DocTypeName = 0x2112C470u;
    static constexpr ::std::uintptr_t kRva_get_PublicId = 0x2112C480u;
    static constexpr ::std::uintptr_t kRva_get_SystemId = 0x2112C490u;
    static constexpr ::std::uintptr_t kRva_get_BaseURI = 0x2112C4A0u;
    static constexpr ::std::uintptr_t kRva_get_InternalSubset = 0x2112C4B0u;
    static constexpr ::std::uintptr_t kRva_get_XmlLang = 0x2112C4C0u;
    static constexpr ::std::uintptr_t kRva_get_XmlSpace = 0x2112C4D0u;
    static constexpr ::std::uintptr_t kRva_get_Encoding = 0x2112C4E0u;
    static constexpr ::std::uintptr_t kRva_get_HasDtdInfo = 0x2112C4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlParserContext_TypeDefinitionIndex = 1839u;
#pragma pack(push, 1)
class XmlParserContext : public ::Il2CppObject {
public:
    ::System::String* _sysId; // 0x10
    ::System::Xml::XmlNamespaceManager* _nsMgr; // 0x18
    ::System::Text::Encoding* _encoding; // 0x20
    ::System::Xml::XmlNameTable* _nt; // 0x28
    ::System::String* _docTypeName; // 0x30
    ::System::String* _internalSubset; // 0x38
    ::System::String* _pubId; // 0x40
    ::System::String* _xmlLang; // 0x48
    ::System::String* _baseURI; // 0x50
    ::System::Xml::XmlSpace _xmlSpace; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlNameTable*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlSpace, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21121C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlNameTable* a1, ::System::Xml::XmlNamespaceManager* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, ::System::Xml::XmlSpace a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNameTable*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlSpace, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::XmlNameTable*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlSpace, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2112C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::XmlNameTable* a1, ::System::Xml::XmlNamespaceManager* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, ::System::Xml::XmlSpace a9, ::System::Text::Encoding* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNameTable*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlSpace, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_get_NameTable = ::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTable { static constexpr ::std::uintptr_t rva = 0x2112C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTable"; using Fn = Fn_get_NameTable; };
    ::System::Xml::XmlNameTable* get_NameTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_GET_NAMETABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_GET_NAMETABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NamespaceManager = ::System::Xml::XmlNamespaceManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceManager { static constexpr ::std::uintptr_t rva = 0x2112C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NamespaceManager"; using Fn = Fn_get_NamespaceManager; };
    ::System::Xml::XmlNamespaceManager* get_NamespaceManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_GET_NAMESPACEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNamespaceManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_GET_NAMESPACEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DocTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DocTypeName { static constexpr ::std::uintptr_t rva = 0x2112C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DocTypeName"; using Fn = Fn_get_DocTypeName; };
    ::System::String* get_DocTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_GET_DOCTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_GET_DOCTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PublicId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PublicId { static constexpr ::std::uintptr_t rva = 0x2112C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PublicId"; using Fn = Fn_get_PublicId; };
    ::System::String* get_PublicId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_GET_PUBLICID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_GET_PUBLICID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SystemId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemId { static constexpr ::std::uintptr_t rva = 0x2112C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemId"; using Fn = Fn_get_SystemId; };
    ::System::String* get_SystemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_GET_SYSTEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_GET_SYSTEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseURI { static constexpr ::std::uintptr_t rva = 0x2112C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseURI"; using Fn = Fn_get_BaseURI; };
    ::System::String* get_BaseURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_GET_BASEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_GET_BASEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalSubset = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalSubset { static constexpr ::std::uintptr_t rva = 0x2112C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalSubset"; using Fn = Fn_get_InternalSubset; };
    ::System::String* get_InternalSubset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_GET_INTERNALSUBSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_GET_INTERNALSUBSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlLang = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlLang { static constexpr ::std::uintptr_t rva = 0x2112C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlLang"; using Fn = Fn_get_XmlLang; };
    ::System::String* get_XmlLang(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_GET_XMLLANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_GET_XMLLANG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlSpace = ::System::Xml::XmlSpace (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlSpace { static constexpr ::std::uintptr_t rva = 0x2112C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlSpace"; using Fn = Fn_get_XmlSpace; };
    ::System::Xml::XmlSpace get_XmlSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_GET_XMLSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlSpace (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_GET_XMLSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Encoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Encoding { static constexpr ::std::uintptr_t rva = 0x2112C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Encoding"; using Fn = Fn_get_Encoding; };
    ::System::Text::Encoding* get_Encoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_GET_ENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_GET_ENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDtdInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDtdInfo { static constexpr ::std::uintptr_t rva = 0x2112C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDtdInfo"; using Fn = Fn_get_HasDtdInfo; };
    ::System::Boolean get_HasDtdInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLPARSERCONTEXT_GET_HASDTDINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLPARSERCONTEXT_GET_HASDTDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlParserContext) == 0x60, "XmlParserContext size mismatch");
static_assert(offsetof(XmlParserContext, _sysId) == 0x10, "XmlParserContext._sysId offset mismatch");
static_assert(offsetof(XmlParserContext, _nsMgr) == 0x18, "XmlParserContext._nsMgr offset mismatch");
static_assert(offsetof(XmlParserContext, _encoding) == 0x20, "XmlParserContext._encoding offset mismatch");
static_assert(offsetof(XmlParserContext, _nt) == 0x28, "XmlParserContext._nt offset mismatch");
static_assert(offsetof(XmlParserContext, _docTypeName) == 0x30, "XmlParserContext._docTypeName offset mismatch");
static_assert(offsetof(XmlParserContext, _internalSubset) == 0x38, "XmlParserContext._internalSubset offset mismatch");
static_assert(offsetof(XmlParserContext, _pubId) == 0x40, "XmlParserContext._pubId offset mismatch");
static_assert(offsetof(XmlParserContext, _xmlLang) == 0x48, "XmlParserContext._xmlLang offset mismatch");
static_assert(offsetof(XmlParserContext, _baseURI) == 0x50, "XmlParserContext._baseURI offset mismatch");
static_assert(offsetof(XmlParserContext, _xmlSpace) == 0x58, "XmlParserContext._xmlSpace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
