#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlWellFormedWriter__NamespaceKind.h"

#define SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACE_SET_OFFSET UNITYSDK_OFFSET(0x3EF8050)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACE_WRITEDECL_OFFSET UNITYSDK_OFFSET(0x3EF8070)

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__Namespace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1877u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefix = 0x0u;
    static constexpr ::std::size_t kField_namespaceUri = 0x8u;
    static constexpr ::std::size_t kField_kind = 0x10u;
    static constexpr ::std::size_t kField_prevNsIndex = 0x14u;
    static constexpr ::std::uintptr_t kRva_Set = 0x3EF8050u;
    static constexpr ::std::uintptr_t kRva_WriteDecl = 0x3EF8070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlWellFormedWriter__Namespace_TypeDefinitionIndex = 1877u;
#pragma pack(push, 1)
struct XmlWellFormedWriter__Namespace {
    ::System::String* prefix; // 0x0
    ::System::String* namespaceUri; // 0x8
    ::System::Xml::XmlWellFormedWriter__NamespaceKind kind; // 0x10
    ::System::Int32 prevNsIndex; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Set = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::XmlWellFormedWriter__NamespaceKind, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x3EF8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::String* a1, ::System::String* a2, ::System::Xml::XmlWellFormedWriter__NamespaceKind a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACE_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Xml::XmlWellFormedWriter__NamespaceKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACE_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteDecl = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, ::System::Xml::XmlRawWriter*, const ::MethodInfo*);
    struct Hook_WriteDecl { static constexpr ::std::uintptr_t rva = 0x3EF8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDecl"; using Fn = Fn_WriteDecl; };
    ::System::Void WriteDecl(::System::Xml::XmlWriter* a1, ::System::Xml::XmlRawWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACE_WRITEDECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, ::System::Xml::XmlRawWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_NAMESPACE_WRITEDECL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlWellFormedWriter__Namespace) == 0x18, "XmlWellFormedWriter__Namespace size mismatch");
static_assert(offsetof(XmlWellFormedWriter__Namespace, prefix) == 0x0, "XmlWellFormedWriter__Namespace.prefix offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__Namespace, namespaceUri) == 0x8, "XmlWellFormedWriter__Namespace.namespaceUri offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__Namespace, kind) == 0x10, "XmlWellFormedWriter__Namespace.kind offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__Namespace, prevNsIndex) == 0x14, "XmlWellFormedWriter__Namespace.prevNsIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
