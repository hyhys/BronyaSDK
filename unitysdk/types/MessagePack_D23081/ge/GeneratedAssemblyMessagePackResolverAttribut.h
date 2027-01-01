#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define MESSAGEPACK_INTERNAL_GENERATEDASSEMBLYMESSAGEPACKRESOLVERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB4BFA0)
#define MESSAGEPACK_INTERNAL_GENERATEDASSEMBLYMESSAGEPACKRESOLVERATTRIBUTE_GET_RESOLVERTYPE_OFFSET UNITYSDK_OFFSET(0x1DB4BFB0)

namespace MessagePack::Internal {
namespace offsets {
struct GeneratedAssemblyMessagePackResolverAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7317u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResolverType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MinorVersion_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MajorVersion_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB4BFA0u;
    static constexpr ::std::uintptr_t kRva_get_ResolverType = 0x1DB4BFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeneratedAssemblyMessagePackResolverAttribute_TypeDefinitionIndex = 7317u;
#pragma pack(push, 1)
class GeneratedAssemblyMessagePackResolverAttribute : public ::System::Attribute {
public:
    ::System::Type* m_ResolverType_k_u_BackingField; // 0x10
    ::System::Int32 m_MinorVersion_k_u_BackingField; // 0x18
    ::System::Int32 m_MajorVersion_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB4BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_GENERATEDASSEMBLYMESSAGEPACKRESOLVERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_GENERATEDASSEMBLYMESSAGEPACKRESOLVERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ResolverType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResolverType { static constexpr ::std::uintptr_t rva = 0x1DB4BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResolverType"; using Fn = Fn_get_ResolverType; };
    ::System::Type* get_ResolverType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_GENERATEDASSEMBLYMESSAGEPACKRESOLVERATTRIBUTE_GET_RESOLVERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_GENERATEDASSEMBLYMESSAGEPACKRESOLVERATTRIBUTE_GET_RESOLVERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeneratedAssemblyMessagePackResolverAttribute) == 0x20, "GeneratedAssemblyMessagePackResolverAttribute size mismatch");
static_assert(offsetof(GeneratedAssemblyMessagePackResolverAttribute, m_ResolverType_k_u_BackingField) == 0x10, "GeneratedAssemblyMessagePackResolverAttribute.m_ResolverType_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedAssemblyMessagePackResolverAttribute, m_MinorVersion_k_u_BackingField) == 0x18, "GeneratedAssemblyMessagePackResolverAttribute.m_MinorVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(GeneratedAssemblyMessagePackResolverAttribute, m_MajorVersion_k_u_BackingField) == 0x1C, "GeneratedAssemblyMessagePackResolverAttribute.m_MajorVersion_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
