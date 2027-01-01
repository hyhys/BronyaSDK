#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB7A810)
#define MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB7C140)
#define MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETSKIPVISIBILITYCHECKSREQUIREMENTS_OFFSET UNITYSDK_OFFSET(0x1DB7A8E0)
#define MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_SKIPVISIBILITYCHECKSFOR_OFFSET UNITYSDK_OFFSET(0x1DB7BAC0)
#define MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_SKIPVISIBILITYCHECKSFOR_OFFSET_2 UNITYSDK_OFFSET(0x1DB7BF40)
#define MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETMAGICATTRIBUTECTOR_OFFSET UNITYSDK_OFFSET(0x1DB7C050)
#define MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_EMITMAGICATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1DB7C0D0)
#define MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETSKIPVISIBILITYCHECKSREQUIREMENTS_G_SCANDIRECTTYPE_9_0_OFFSET UNITYSDK_OFFSET(0x1DB7B020)
#define MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETSKIPVISIBILITYCHECKSREQUIREMENTS_G_ADDTYPEIFNONPUBLIC_9_1_OFFSET UNITYSDK_OFFSET(0x1DB7AC40)

namespace MessagePack {
namespace offsets {
struct SkipClrVisibilityChecks_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7260u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_magicAttributeCtor = 0x10u;
    static constexpr ::std::size_t kField_attributedAssemblyNames = 0x18u;
    static constexpr ::std::size_t kField_assemblyBuilder = 0x20u;
    static constexpr ::std::size_t kField_moduleBuilder = 0x28u;
    static constexpr ::std::uint32_t kStatic_AttributeUsageCtor = 0x35570u;
    static constexpr ::std::uint32_t kStatic_AttributeUsageAllowMultipleProperty = 0x35578u;
    static constexpr ::std::uint32_t kStatic_EmptySet = 0x35580u;
    static constexpr ::std::uint32_t kStatic_AttributeBaseClassCtor = 0x35588u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB7A810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB7C140u;
    static constexpr ::std::uintptr_t kRva_GetSkipVisibilityChecksRequirements = 0x1DB7A8E0u;
    static constexpr ::std::uintptr_t kRva_SkipVisibilityChecksFor = 0x1DB7BAC0u;
    static constexpr ::std::uintptr_t kRva_SkipVisibilityChecksFor_2 = 0x1DB7BF40u;
    static constexpr ::std::uintptr_t kRva_GetMagicAttributeCtor = 0x1DB7C050u;
    static constexpr ::std::uintptr_t kRva_EmitMagicAttribute = 0x1DB7C0D0u;
    static constexpr ::std::uintptr_t kRva_m_GetSkipVisibilityChecksRequirements_g_u_ScanDirectType_9_0 = 0x1DB7B020u;
    static constexpr ::std::uintptr_t kRva_m_GetSkipVisibilityChecksRequirements_g_u_AddTypeIfNonPublic_9_1 = 0x1DB7AC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkipClrVisibilityChecks_TypeDefinitionIndex = 7260u;
#pragma pack(push, 1)
class SkipClrVisibilityChecks : public ::Il2CppObject {
public:
    using AssemblyNameEqualityComparer = ::MessagePack::SkipClrVisibilityChecks__AssemblyNameEqualityComparer;
    using u_u_c = ::MessagePack::SkipClrVisibilityChecks__u_u_c;
    using u_u_c_u_DisplayClass9_0 = ::MessagePack::SkipClrVisibilityChecks__u_u_c_u_DisplayClass9_0;
    ::System::Reflection::ConstructorInfo* magicAttributeCtor; // 0x10
    ::Il2CppObject* attributedAssemblyNames; // 0x18
    ::System::Reflection::Emit::AssemblyBuilder* assemblyBuilder; // 0x20
    ::System::Reflection::Emit::ModuleBuilder* moduleBuilder; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::ConstructorInfo** StaticGet_AttributeUsageCtor() noexcept {
        return reinterpret_cast<::System::Reflection::ConstructorInfo**>(::Il2CppClass::GetStaticFieldFromIndex(SkipClrVisibilityChecks_TypeDefinitionIndex, 0x35570u));
    }
    [[nodiscard]] static ::System::Reflection::PropertyInfo** StaticGet_AttributeUsageAllowMultipleProperty() noexcept {
        return reinterpret_cast<::System::Reflection::PropertyInfo**>(::Il2CppClass::GetStaticFieldFromIndex(SkipClrVisibilityChecks_TypeDefinitionIndex, 0x35578u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_EmptySet() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SkipClrVisibilityChecks_TypeDefinitionIndex, 0x35580u));
    }
    [[nodiscard]] static ::System::Reflection::ConstructorInfo** StaticGet_AttributeBaseClassCtor() noexcept {
        return reinterpret_cast<::System::Reflection::ConstructorInfo**>(::Il2CppClass::GetStaticFieldFromIndex(SkipClrVisibilityChecks_TypeDefinitionIndex, 0x35588u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::Emit::AssemblyBuilder*, ::System::Reflection::Emit::ModuleBuilder*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB7A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::Emit::AssemblyBuilder* a1, ::System::Reflection::Emit::ModuleBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::AssemblyBuilder*, ::System::Reflection::Emit::ModuleBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB7C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetSkipVisibilityChecksRequirements = ::System::Void (*)(::System::Reflection::TypeInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetSkipVisibilityChecksRequirements { static constexpr ::std::uintptr_t rva = 0x1DB7A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkipVisibilityChecksRequirements"; using Fn = Fn_GetSkipVisibilityChecksRequirements; };
    static ::System::Void GetSkipVisibilityChecksRequirements(::System::Reflection::TypeInfo* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETSKIPVISIBILITYCHECKSREQUIREMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::TypeInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETSKIPVISIBILITYCHECKSREQUIREMENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SkipVisibilityChecksFor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SkipVisibilityChecksFor { static constexpr ::std::uintptr_t rva = 0x1DB7BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipVisibilityChecksFor"; using Fn = Fn_SkipVisibilityChecksFor; };
    ::System::Void SkipVisibilityChecksFor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_SKIPVISIBILITYCHECKSFOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_SKIPVISIBILITYCHECKSFOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SkipVisibilityChecksFor_2 = ::System::Void (*)(void*, ::System::Reflection::AssemblyName*, const ::MethodInfo*);
    struct Hook_SkipVisibilityChecksFor_2 { static constexpr ::std::uintptr_t rva = 0x1DB7BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipVisibilityChecksFor"; using Fn = Fn_SkipVisibilityChecksFor_2; };
    ::System::Void SkipVisibilityChecksFor_2(::System::Reflection::AssemblyName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_SKIPVISIBILITYCHECKSFOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::AssemblyName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_SKIPVISIBILITYCHECKSFOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMagicAttributeCtor = ::System::Reflection::ConstructorInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMagicAttributeCtor { static constexpr ::std::uintptr_t rva = 0x1DB7C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMagicAttributeCtor"; using Fn = Fn_GetMagicAttributeCtor; };
    ::System::Reflection::ConstructorInfo* GetMagicAttributeCtor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETMAGICATTRIBUTECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETMAGICATTRIBUTECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitMagicAttribute = ::System::Reflection::TypeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_EmitMagicAttribute { static constexpr ::std::uintptr_t rva = 0x1DB7C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitMagicAttribute"; using Fn = Fn_EmitMagicAttribute; };
    ::System::Reflection::TypeInfo* EmitMagicAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_EMITMAGICATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::TypeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_EMITMAGICATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSkipVisibilityChecksRequirements_g_u_ScanDirectType_9_0 = ::System::Void (*)(::System::Reflection::TypeInfo*, ::MessagePack::SkipClrVisibilityChecks__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*);
    struct Hook_m_GetSkipVisibilityChecksRequirements_g_u_ScanDirectType_9_0 { static constexpr ::std::uintptr_t rva = 0x1DB7B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSkipVisibilityChecksRequirements>g__ScanDirectType|9_0"; using Fn = Fn_m_GetSkipVisibilityChecksRequirements_g_u_ScanDirectType_9_0; };
    static ::System::Void m_GetSkipVisibilityChecksRequirements_g_u_ScanDirectType_9_0(::System::Reflection::TypeInfo* a1, ::MessagePack::SkipClrVisibilityChecks__u_u_c_u_DisplayClass9_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETSKIPVISIBILITYCHECKSREQUIREMENTS_G_SCANDIRECTTYPE_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::TypeInfo*, ::MessagePack::SkipClrVisibilityChecks__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETSKIPVISIBILITYCHECKSREQUIREMENTS_G_SCANDIRECTTYPE_9_0_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetSkipVisibilityChecksRequirements_g_u_AddTypeIfNonPublic_9_1 = ::System::Void (*)(::System::Type*, ::MessagePack::SkipClrVisibilityChecks__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*);
    struct Hook_m_GetSkipVisibilityChecksRequirements_g_u_AddTypeIfNonPublic_9_1 { static constexpr ::std::uintptr_t rva = 0x1DB7AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSkipVisibilityChecksRequirements>g__AddTypeIfNonPublic|9_1"; using Fn = Fn_m_GetSkipVisibilityChecksRequirements_g_u_AddTypeIfNonPublic_9_1; };
    static ::System::Void m_GetSkipVisibilityChecksRequirements_g_u_AddTypeIfNonPublic_9_1(::System::Type* a1, ::MessagePack::SkipClrVisibilityChecks__u_u_c_u_DisplayClass9_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETSKIPVISIBILITYCHECKSREQUIREMENTS_G_ADDTYPEIFNONPUBLIC_9_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::MessagePack::SkipClrVisibilityChecks__u_u_c_u_DisplayClass9_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SKIPCLRVISIBILITYCHECKS_GETSKIPVISIBILITYCHECKSREQUIREMENTS_G_ADDTYPEIFNONPUBLIC_9_1_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkipClrVisibilityChecks) == 0x30, "SkipClrVisibilityChecks size mismatch");
static_assert(offsetof(SkipClrVisibilityChecks, magicAttributeCtor) == 0x10, "SkipClrVisibilityChecks.magicAttributeCtor offset mismatch");
static_assert(offsetof(SkipClrVisibilityChecks, attributedAssemblyNames) == 0x18, "SkipClrVisibilityChecks.attributedAssemblyNames offset mismatch");
static_assert(offsetof(SkipClrVisibilityChecks, assemblyBuilder) == 0x20, "SkipClrVisibilityChecks.assemblyBuilder offset mismatch");
static_assert(offsetof(SkipClrVisibilityChecks, moduleBuilder) == 0x28, "SkipClrVisibilityChecks.moduleBuilder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
