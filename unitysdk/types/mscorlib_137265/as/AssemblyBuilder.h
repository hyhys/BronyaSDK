#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/Assembly.h"

#define SYSTEM_REFLECTION_EMIT_ASSEMBLYBUILDER_DEFINEDYNAMICASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E2621A0)
#define SYSTEM_REFLECTION_EMIT_ASSEMBLYBUILDER_DEFINEDYNAMICMODULE_OFFSET UNITYSDK_OFFSET(0x1E2621F0)
#define SYSTEM_REFLECTION_EMIT_ASSEMBLYBUILDER_SETCUSTOMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E262240)

namespace System::Reflection::Emit {
namespace offsets {
struct AssemblyBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 639u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DefineDynamicAssembly = 0x1E2621A0u;
    static constexpr ::std::uintptr_t kRva_DefineDynamicModule = 0x1E2621F0u;
    static constexpr ::std::uintptr_t kRva_SetCustomAttribute = 0x1E262240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemblyBuilder_TypeDefinitionIndex = 639u;
#pragma pack(push, 1)
class AssemblyBuilder : public ::System::Reflection::Assembly {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DefineDynamicAssembly = ::System::Reflection::Emit::AssemblyBuilder* (*)(::System::Reflection::AssemblyName*, ::System::Reflection::Emit::AssemblyBuilderAccess, const ::MethodInfo*);
    struct Hook_DefineDynamicAssembly { static constexpr ::std::uintptr_t rva = 0x1E2621A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefineDynamicAssembly"; using Fn = Fn_DefineDynamicAssembly; };
    static ::System::Reflection::Emit::AssemblyBuilder* DefineDynamicAssembly(::System::Reflection::AssemblyName* a1, ::System::Reflection::Emit::AssemblyBuilderAccess a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ASSEMBLYBUILDER_DEFINEDYNAMICASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::AssemblyBuilder* (*)(::System::Reflection::AssemblyName*, ::System::Reflection::Emit::AssemblyBuilderAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ASSEMBLYBUILDER_DEFINEDYNAMICASSEMBLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DefineDynamicModule = ::System::Reflection::Emit::ModuleBuilder* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DefineDynamicModule { static constexpr ::std::uintptr_t rva = 0x1E2621F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefineDynamicModule"; using Fn = Fn_DefineDynamicModule; };
    ::System::Reflection::Emit::ModuleBuilder* DefineDynamicModule(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ASSEMBLYBUILDER_DEFINEDYNAMICMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::ModuleBuilder* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ASSEMBLYBUILDER_DEFINEDYNAMICMODULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCustomAttribute = ::System::Void (*)(void*, ::System::Reflection::Emit::CustomAttributeBuilder*, const ::MethodInfo*);
    struct Hook_SetCustomAttribute { static constexpr ::std::uintptr_t rva = 0x1E262240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomAttribute"; using Fn = Fn_SetCustomAttribute; };
    ::System::Void SetCustomAttribute(::System::Reflection::Emit::CustomAttributeBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ASSEMBLYBUILDER_SETCUSTOMATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::CustomAttributeBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ASSEMBLYBUILDER_SETCUSTOMATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemblyBuilder) == 0x60, "AssemblyBuilder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
