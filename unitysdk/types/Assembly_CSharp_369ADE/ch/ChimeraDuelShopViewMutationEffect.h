#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelShopViewEffectBase.h"

#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C6B30)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_GET_MUTATED_OFFSET UNITYSDK_OFFSET(0xF0C6B00)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_GET_DELTAATTACK_OFFSET UNITYSDK_OFFSET(0xF0C6B10)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_GET_DELTAHEALTH_OFFSET UNITYSDK_OFFSET(0xF0C6B20)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_VISITTARGETS_OFFSET UNITYSDK_OFFSET(0xF0C6C90)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_IGNOREZERO_OFFSET UNITYSDK_OFFSET(0xF0C6C30)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelShopViewMutationEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83007u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mutated_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeltaHealth_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DeltaAttack_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C6B30u;
    static constexpr ::std::uintptr_t kRva_get_Mutated = 0xF0C6B00u;
    static constexpr ::std::uintptr_t kRva_get_DeltaAttack = 0xF0C6B10u;
    static constexpr ::std::uintptr_t kRva_get_DeltaHealth = 0xF0C6B20u;
    static constexpr ::std::uintptr_t kRva_VisitTargets = 0xF0C6C90u;
    static constexpr int kSlot_VisitTargets = 4;
    static constexpr ::std::uintptr_t kRva_m_IgnoreZero = 0xF0C6C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShopViewMutationEffect_TypeDefinitionIndex = 83007u;
#pragma pack(push, 1)
class ChimeraDuelShopViewMutationEffect : public ::RPG::Client::Prop::ChimeraDuelShopViewEffectBase {
public:
    ::RPG::Client::ChimeraDuelGameSessionChimera* m_Mutated_k_u_BackingField; // 0x10
    ::std::uint8_t m_DeltaHealth_k_u_BackingField[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t m_DeltaAttack_k_u_BackingField[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraDuelGameSessionChimera* a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Mutated = ::RPG::Client::ChimeraDuelGameSessionChimera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mutated { static constexpr ::std::uintptr_t rva = 0xF0C6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mutated"; using Fn = Fn_get_Mutated; };
    ::RPG::Client::ChimeraDuelGameSessionChimera* get_Mutated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_GET_MUTATED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionChimera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_GET_MUTATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeltaAttack = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaAttack { static constexpr ::std::uintptr_t rva = 0xF0C6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaAttack"; using Fn = Fn_get_DeltaAttack; };
    ::Il2CppObject* get_DeltaAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_GET_DELTAATTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_GET_DELTAATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeltaHealth = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaHealth { static constexpr ::std::uintptr_t rva = 0xF0C6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaHealth"; using Fn = Fn_get_DeltaHealth; };
    ::Il2CppObject* get_DeltaHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_GET_DELTAHEALTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_GET_DELTAHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VisitTargets = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VisitTargets { static constexpr ::std::uintptr_t rva = 0xF0C6C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "VisitTargets"; using Fn = Fn_VisitTargets; };
    ::System::Void VisitTargets(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_VISITTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_VISITTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_VisitTargets(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_IgnoreZero = ::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_IgnoreZero { static constexpr ::std::uintptr_t rva = 0xF0C6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IgnoreZero"; using Fn = Fn_m_IgnoreZero; };
    static ::Il2CppObject* m_IgnoreZero(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_IGNOREZERO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWMUTATIONEFFECT_IGNOREZERO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShopViewMutationEffect) == 0x28, "ChimeraDuelShopViewMutationEffect size mismatch");
static_assert(offsetof(ChimeraDuelShopViewMutationEffect, m_Mutated_k_u_BackingField) == 0x10, "ChimeraDuelShopViewMutationEffect.m_Mutated_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelShopViewMutationEffect, m_DeltaHealth_k_u_BackingField) == 0x18, "ChimeraDuelShopViewMutationEffect.m_DeltaHealth_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelShopViewMutationEffect, m_DeltaAttack_k_u_BackingField) == 0x20, "ChimeraDuelShopViewMutationEffect.m_DeltaAttack_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
