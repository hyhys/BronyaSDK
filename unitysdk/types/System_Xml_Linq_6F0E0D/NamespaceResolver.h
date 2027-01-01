#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_LINQ_NAMESPACERESOLVER_PUSHSCOPE_OFFSET UNITYSDK_OFFSET(0x3EF57B0)
#define SYSTEM_XML_LINQ_NAMESPACERESOLVER_POPSCOPE_OFFSET UNITYSDK_OFFSET(0x3EF57C0)
#define SYSTEM_XML_LINQ_NAMESPACERESOLVER_ADD_OFFSET UNITYSDK_OFFSET(0x3EF5830)
#define SYSTEM_XML_LINQ_NAMESPACERESOLVER_ADDFIRST_OFFSET UNITYSDK_OFFSET(0x3EF58C0)
#define SYSTEM_XML_LINQ_NAMESPACERESOLVER_GETPREFIXOFNAMESPACE_OFFSET UNITYSDK_OFFSET(0x3EF5960)

namespace System::Xml::Linq {
namespace offsets {
struct NamespaceResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3899u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scope = 0x0u;
    static constexpr ::std::size_t kField_declaration = 0x8u;
    static constexpr ::std::size_t kField_rover = 0x10u;
    static constexpr ::std::uintptr_t kRva_PushScope = 0x3EF57B0u;
    static constexpr ::std::uintptr_t kRva_PopScope = 0x3EF57C0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x3EF5830u;
    static constexpr ::std::uintptr_t kRva_AddFirst = 0x3EF58C0u;
    static constexpr ::std::uintptr_t kRva_GetPrefixOfNamespace = 0x3EF5960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NamespaceResolver_TypeDefinitionIndex = 3899u;
#pragma pack(push, 1)
struct NamespaceResolver {
    using NamespaceDeclaration = ::System::Xml::Linq::NamespaceResolver__NamespaceDeclaration;
    ::System::Int32 scope; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Xml::Linq::NamespaceResolver__NamespaceDeclaration* declaration; // 0x8
    ::System::Xml::Linq::NamespaceResolver__NamespaceDeclaration* rover; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PushScope = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PushScope { static constexpr ::std::uintptr_t rva = 0x3EF57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushScope"; using Fn = Fn_PushScope; };
    ::System::Void PushScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_NAMESPACERESOLVER_PUSHSCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_NAMESPACERESOLVER_PUSHSCOPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopScope = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopScope { static constexpr ::std::uintptr_t rva = 0x3EF57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopScope"; using Fn = Fn_PopScope; };
    ::System::Void PopScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_NAMESPACERESOLVER_POPSCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_NAMESPACERESOLVER_POPSCOPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::String*, ::System::Xml::Linq::XNamespace*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x3EF5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::String* a1, ::System::Xml::Linq::XNamespace* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_NAMESPACERESOLVER_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Xml::Linq::XNamespace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_NAMESPACERESOLVER_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddFirst = ::System::Void (*)(void*, ::System::String*, ::System::Xml::Linq::XNamespace*, const ::MethodInfo*);
    struct Hook_AddFirst { static constexpr ::std::uintptr_t rva = 0x3EF58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFirst"; using Fn = Fn_AddFirst; };
    ::System::Void AddFirst(::System::String* a1, ::System::Xml::Linq::XNamespace* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_NAMESPACERESOLVER_ADDFIRST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Xml::Linq::XNamespace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_NAMESPACERESOLVER_ADDFIRST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPrefixOfNamespace = ::System::String* (*)(void*, ::System::Xml::Linq::XNamespace*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPrefixOfNamespace { static constexpr ::std::uintptr_t rva = 0x3EF5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefixOfNamespace"; using Fn = Fn_GetPrefixOfNamespace; };
    ::System::String* GetPrefixOfNamespace(::System::Xml::Linq::XNamespace* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_NAMESPACERESOLVER_GETPREFIXOFNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::Linq::XNamespace*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_NAMESPACERESOLVER_GETPREFIXOFNAMESPACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NamespaceResolver) == 0x18, "NamespaceResolver size mismatch");
static_assert(offsetof(NamespaceResolver, scope) == 0x0, "NamespaceResolver.scope offset mismatch");
static_assert(offsetof(NamespaceResolver, declaration) == 0x8, "NamespaceResolver.declaration offset mismatch");
static_assert(offsetof(NamespaceResolver, rover) == 0x10, "NamespaceResolver.rover offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
