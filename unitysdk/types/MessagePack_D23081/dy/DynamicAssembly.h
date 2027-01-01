#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICASSEMBLY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB2FFE0)
#define MESSAGEPACK_INTERNAL_DYNAMICASSEMBLY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB30060)
#define MESSAGEPACK_INTERNAL_DYNAMICASSEMBLY_DEFINETYPE_OFFSET UNITYSDK_OFFSET(0x1DB30030)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicAssembly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7314u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_moduleBuilder = 0x10u;
    static constexpr ::std::size_t kField_assemblyBuilder = 0x18u;
    static constexpr ::std::uint32_t kStatic_AvoidDynamicCode = 0xCB40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB2FFE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB30060u;
    static constexpr ::std::uintptr_t kRva_DefineType = 0x1DB30030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicAssembly_TypeDefinitionIndex = 7314u;
#pragma pack(push, 1)
class DynamicAssembly : public ::Il2CppObject {
public:
    ::System::Reflection::Emit::ModuleBuilder* moduleBuilder; // 0x10
    ::System::Reflection::Emit::AssemblyBuilder* assemblyBuilder; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_AvoidDynamicCode() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DynamicAssembly_TypeDefinitionIndex, 0xCB40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB2FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICASSEMBLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICASSEMBLY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB30060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICASSEMBLY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICASSEMBLY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DefineType = ::System::Reflection::Emit::TypeBuilder* (*)(void*, ::System::String*, ::System::Reflection::TypeAttributes, ::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_DefineType { static constexpr ::std::uintptr_t rva = 0x1DB30030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefineType"; using Fn = Fn_DefineType; };
    ::System::Reflection::Emit::TypeBuilder* DefineType(::System::String* a1, ::System::Reflection::TypeAttributes a2, ::System::Type* a3, ::Il2CppArray<::System::Type*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICASSEMBLY_DEFINETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::TypeBuilder* (*)(void*, ::System::String*, ::System::Reflection::TypeAttributes, ::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICASSEMBLY_DEFINETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicAssembly) == 0x20, "DynamicAssembly size mismatch");
static_assert(offsetof(DynamicAssembly, moduleBuilder) == 0x10, "DynamicAssembly.moduleBuilder offset mismatch");
static_assert(offsetof(DynamicAssembly, assemblyBuilder) == 0x18, "DynamicAssembly.assemblyBuilder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
