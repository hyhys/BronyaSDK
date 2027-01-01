#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_TOPLEVELASSEMBLYTYPERESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2E7010)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_TOPLEVELASSEMBLYTYPERESOLVER_RESOLVETYPE_OFFSET UNITYSDK_OFFSET(0x1E2E7020)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct ObjectReader__TopLevelAssemblyTypeResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1189u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_topLevelAssembly = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2E7010u;
    static constexpr ::std::uintptr_t kRva_ResolveType = 0x1E2E7020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectReader__TopLevelAssemblyTypeResolver_TypeDefinitionIndex = 1189u;
#pragma pack(push, 1)
class ObjectReader__TopLevelAssemblyTypeResolver : public ::Il2CppObject {
public:
    ::System::Reflection::Assembly* m_topLevelAssembly; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2E7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::Assembly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_TOPLEVELASSEMBLYTYPERESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_TOPLEVELASSEMBLYTYPERESOLVER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResolveType = ::System::Type* (*)(void*, ::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResolveType { static constexpr ::std::uintptr_t rva = 0x1E2E7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveType"; using Fn = Fn_ResolveType; };
    ::System::Type* ResolveType(::System::Reflection::Assembly* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_TOPLEVELASSEMBLYTYPERESOLVER_RESOLVETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_TOPLEVELASSEMBLYTYPERESOLVER_RESOLVETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectReader__TopLevelAssemblyTypeResolver) == 0x18, "ObjectReader__TopLevelAssemblyTypeResolver size mismatch");
static_assert(offsetof(ObjectReader__TopLevelAssemblyTypeResolver, m_topLevelAssembly) == 0x10, "ObjectReader__TopLevelAssemblyTypeResolver.m_topLevelAssembly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
