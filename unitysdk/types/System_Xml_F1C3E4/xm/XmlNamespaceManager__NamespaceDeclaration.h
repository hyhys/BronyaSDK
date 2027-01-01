#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLNAMESPACEMANAGER_NAMESPACEDECLARATION_SET_OFFSET UNITYSDK_OFFSET(0xF60B0)

namespace System::Xml {
namespace offsets {
struct XmlNamespaceManager__NamespaceDeclaration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1965u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefix = 0x0u;
    static constexpr ::std::size_t kField_uri = 0x8u;
    static constexpr ::std::size_t kField_scopeId = 0x10u;
    static constexpr ::std::size_t kField_previousNsIndex = 0x14u;
    static constexpr ::std::uintptr_t kRva_Set = 0xF60B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlNamespaceManager__NamespaceDeclaration_TypeDefinitionIndex = 1965u;
#pragma pack(push, 1)
struct XmlNamespaceManager__NamespaceDeclaration {
    ::System::String* prefix; // 0x0
    ::System::String* uri; // 0x8
    ::System::Int32 scopeId; // 0x10
    ::System::Int32 previousNsIndex; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Set = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0xF60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLNAMESPACEMANAGER_NAMESPACEDECLARATION_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLNAMESPACEMANAGER_NAMESPACEDECLARATION_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlNamespaceManager__NamespaceDeclaration) == 0x18, "XmlNamespaceManager__NamespaceDeclaration size mismatch");
static_assert(offsetof(XmlNamespaceManager__NamespaceDeclaration, prefix) == 0x0, "XmlNamespaceManager__NamespaceDeclaration.prefix offset mismatch");
static_assert(offsetof(XmlNamespaceManager__NamespaceDeclaration, uri) == 0x8, "XmlNamespaceManager__NamespaceDeclaration.uri offset mismatch");
static_assert(offsetof(XmlNamespaceManager__NamespaceDeclaration, scopeId) == 0x10, "XmlNamespaceManager__NamespaceDeclaration.scopeId offset mismatch");
static_assert(offsetof(XmlNamespaceManager__NamespaceDeclaration, previousNsIndex) == 0x14, "XmlNamespaceManager__NamespaceDeclaration.previousNsIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
