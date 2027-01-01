#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TaskContext.h"

#define FGHGHOHCAKF_CTOR_OFFSET UNITYSDK_OFFSET(0x171AFDE0)
#define FGHGHOHCAKF_CLONE_OFFSET UNITYSDK_OFFSET(0x171AFE70)
#define FGHGHOHCAKF_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x171AFED0)
#define FGHGHOHCAKF_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x171AFF60)
#define FGHGHOHCAKF_GET_OWNERABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0x171AFFF0)
#define FGHGHOHCAKF_SET_OWNERABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0x171B0080)
#define FGHGHOHCAKF_GET_PARENTCONTEXT_OFFSET UNITYSDK_OFFSET(0x171B0110)
#define FGHGHOHCAKF_SET_PARENTCONTEXT_OFFSET UNITYSDK_OFFSET(0x171B0120)
#define FGHGHOHCAKF_GETSELFINSTANCE_OFFSET UNITYSDK_OFFSET(0x171B0130)

namespace offsets {
struct FGHGHOHCAKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57073u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParentContext_k_u_BackingField = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171AFDE0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x171AFE70u;
    static constexpr int kSlot_Clone = 7;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntity = 0x171AFED0u;
    static constexpr int kSlot_get_OwnerEntity = 10;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntity = 0x171AFF60u;
    static constexpr int kSlot_set_OwnerEntity = 11;
    static constexpr ::std::uintptr_t kRva_get_OwnerAbilityInstance = 0x171AFFF0u;
    static constexpr int kSlot_get_OwnerAbilityInstance = 12;
    static constexpr ::std::uintptr_t kRva_set_OwnerAbilityInstance = 0x171B0080u;
    static constexpr int kSlot_set_OwnerAbilityInstance = 13;
    static constexpr ::std::uintptr_t kRva_get_ParentContext = 0x171B0110u;
    static constexpr ::std::uintptr_t kRva_set_ParentContext = 0x171B0120u;
    static constexpr ::std::uintptr_t kRva_m_GetSelfInstance = 0x171B0130u;
    static constexpr int kSlot_m_GetSelfInstance = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGHGHOHCAKF_TypeDefinitionIndex = 57073u;
#pragma pack(push, 1)
class FGHGHOHCAKF : public ::RPG::GameCore::TaskContext {
public:
    ::RPG::GameCore::TaskContext* m_ParentContext_k_u_BackingField; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171AFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHGHOHCAKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHGHOHCAKF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x171AFE70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::GameCore::TaskContext* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHGHOHCAKF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHGHOHCAKF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_OwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntity { static constexpr ::std::uintptr_t rva = 0x171AFED0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OwnerEntity"; using Fn = Fn_get_OwnerEntity; };
    ::RPG::GameCore::GameEntity* get_OwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHGHOHCAKF_GET_OWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHGHOHCAKF_GET_OWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_OwnerEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OwnerEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_OwnerEntity { static constexpr ::std::uintptr_t rva = 0x171AFF60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_OwnerEntity"; using Fn = Fn_set_OwnerEntity; };
    ::System::Void set_OwnerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHGHOHCAKF_SET_OWNERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHGHOHCAKF_SET_OWNERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerEntity(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_OwnerAbilityInstance = ::MBBEBLGELAP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerAbilityInstance { static constexpr ::std::uintptr_t rva = 0x171AFFF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OwnerAbilityInstance"; using Fn = Fn_get_OwnerAbilityInstance; };
    ::MBBEBLGELAP* get_OwnerAbilityInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHGHOHCAKF_GET_OWNERABILITYINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBEBLGELAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHGHOHCAKF_GET_OWNERABILITYINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MBBEBLGELAP* CallVirtual_get_OwnerAbilityInstance() {
        return ::unitysdk::invoke_virtual<::MBBEBLGELAP*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OwnerAbilityInstance = ::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_set_OwnerAbilityInstance { static constexpr ::std::uintptr_t rva = 0x171B0080u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OwnerAbilityInstance"; using Fn = Fn_set_OwnerAbilityInstance; };
    ::System::Void set_OwnerAbilityInstance(::MBBEBLGELAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHGHOHCAKF_SET_OWNERABILITYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHGHOHCAKF_SET_OWNERABILITYINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerAbilityInstance(::MBBEBLGELAP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_ParentContext = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentContext { static constexpr ::std::uintptr_t rva = 0x171B0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentContext"; using Fn = Fn_get_ParentContext; };
    ::RPG::GameCore::TaskContext* get_ParentContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHGHOHCAKF_GET_PARENTCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHGHOHCAKF_GET_PARENTCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentContext = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_set_ParentContext { static constexpr ::std::uintptr_t rva = 0x171B0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentContext"; using Fn = Fn_set_ParentContext; };
    ::System::Void set_ParentContext(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHGHOHCAKF_SET_PARENTCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHGHOHCAKF_SET_PARENTCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSelfInstance = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSelfInstance { static constexpr ::std::uintptr_t rva = 0x171B0130u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_GetSelfInstance"; using Fn = Fn_m_GetSelfInstance; };
    ::RPG::GameCore::TaskContext* m_GetSelfInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHGHOHCAKF_GETSELFINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHGHOHCAKF_GETSELFINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_m_GetSelfInstance() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGHGHOHCAKF) == 0xB0, "FGHGHOHCAKF size mismatch");
static_assert(offsetof(FGHGHOHCAKF, m_ParentContext_k_u_BackingField) == 0xA8, "FGHGHOHCAKF.m_ParentContext_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
