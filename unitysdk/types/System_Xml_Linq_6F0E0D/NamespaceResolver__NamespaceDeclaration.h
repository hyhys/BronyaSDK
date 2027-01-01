#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_LINQ_NAMESPACERESOLVER_NAMESPACEDECLARATION_CTOR_OFFSET UNITYSDK_OFFSET(0x2102D5C0)

namespace System::Xml::Linq {
namespace offsets {
struct NamespaceResolver__NamespaceDeclaration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3900u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ns = 0x10u;
    static constexpr ::std::size_t kField_prev = 0x18u;
    static constexpr ::std::size_t kField_prefix = 0x20u;
    static constexpr ::std::size_t kField_scope = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2102D5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NamespaceResolver__NamespaceDeclaration_TypeDefinitionIndex = 3900u;
#pragma pack(push, 1)
class NamespaceResolver__NamespaceDeclaration : public ::Il2CppObject {
public:
    ::System::Xml::Linq::XNamespace* ns; // 0x10
    ::System::Xml::Linq::NamespaceResolver__NamespaceDeclaration* prev; // 0x18
    ::System::String* prefix; // 0x20
    ::System::Int32 scope; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2102D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_NAMESPACERESOLVER_NAMESPACEDECLARATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_NAMESPACERESOLVER_NAMESPACEDECLARATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NamespaceResolver__NamespaceDeclaration) == 0x30, "NamespaceResolver__NamespaceDeclaration size mismatch");
static_assert(offsetof(NamespaceResolver__NamespaceDeclaration, ns) == 0x10, "NamespaceResolver__NamespaceDeclaration.ns offset mismatch");
static_assert(offsetof(NamespaceResolver__NamespaceDeclaration, prev) == 0x18, "NamespaceResolver__NamespaceDeclaration.prev offset mismatch");
static_assert(offsetof(NamespaceResolver__NamespaceDeclaration, prefix) == 0x20, "NamespaceResolver__NamespaceDeclaration.prefix offset mismatch");
static_assert(offsetof(NamespaceResolver__NamespaceDeclaration, scope) == 0x28, "NamespaceResolver__NamespaceDeclaration.scope offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
