#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mo/Module.h"

#define SYSTEM_REFLECTION_EMIT_MODULEBUILDER_DEFINETYPE_OFFSET UNITYSDK_OFFSET(0x1E264AE0)
#define SYSTEM_REFLECTION_EMIT_MODULEBUILDER_DEFINETYPE_OFFSET_2 UNITYSDK_OFFSET(0x1E264B30)

namespace System::Reflection::Emit {
namespace offsets {
struct ModuleBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 651u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DefineType = 0x1E264AE0u;
    static constexpr ::std::uintptr_t kRva_DefineType_2 = 0x1E264B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModuleBuilder_TypeDefinitionIndex = 651u;
#pragma pack(push, 1)
class ModuleBuilder : public ::System::Reflection::Module {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DefineType = ::System::Reflection::Emit::TypeBuilder* (*)(void*, ::System::String*, ::System::Reflection::TypeAttributes, ::System::Type*, const ::MethodInfo*);
    struct Hook_DefineType { static constexpr ::std::uintptr_t rva = 0x1E264AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefineType"; using Fn = Fn_DefineType; };
    ::System::Reflection::Emit::TypeBuilder* DefineType(::System::String* a1, ::System::Reflection::TypeAttributes a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_MODULEBUILDER_DEFINETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::TypeBuilder* (*)(void*, ::System::String*, ::System::Reflection::TypeAttributes, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_MODULEBUILDER_DEFINETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DefineType_2 = ::System::Reflection::Emit::TypeBuilder* (*)(void*, ::System::String*, ::System::Reflection::TypeAttributes, ::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_DefineType_2 { static constexpr ::std::uintptr_t rva = 0x1E264B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefineType"; using Fn = Fn_DefineType_2; };
    ::System::Reflection::Emit::TypeBuilder* DefineType_2(::System::String* a1, ::System::Reflection::TypeAttributes a2, ::System::Type* a3, ::Il2CppArray<::System::Type*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_MODULEBUILDER_DEFINETYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::TypeBuilder* (*)(void*, ::System::String*, ::System::Reflection::TypeAttributes, ::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_MODULEBUILDER_DEFINETYPE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModuleBuilder) == 0x40, "ModuleBuilder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
