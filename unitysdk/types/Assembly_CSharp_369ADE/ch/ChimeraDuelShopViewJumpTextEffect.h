#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelShopViewEffectBase.h"

#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C5EA0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_GET_DELTAATTACK_OFFSET UNITYSDK_OFFSET(0xF0C5E40)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_SET_DELTAATTACK_OFFSET UNITYSDK_OFFSET(0xF0C5E50)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_GET_DELTAHEALTH_OFFSET UNITYSDK_OFFSET(0xF0C5E60)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_SET_DELTAHEALTH_OFFSET UNITYSDK_OFFSET(0xF0C5E70)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_GET_UPGRADE_OFFSET UNITYSDK_OFFSET(0xF0C5E80)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_SET_UPGRADE_OFFSET UNITYSDK_OFFSET(0xF0C5E90)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_VISITTARGETS_OFFSET UNITYSDK_OFFSET(0xF0C5EB0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xF0C5F10)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_TRYCREATEFORCOREFLAME_OFFSET UNITYSDK_OFFSET(0xF0C6370)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_PREPAREUPGRADE_OFFSET UNITYSDK_OFFSET(0xF0C6650)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_IGNOREZERO_OFFSET UNITYSDK_OFFSET(0xF0C6300)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelShopViewJumpTextEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83004u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Upgrade_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeltaHealth_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TargetUniqueID = 0x20u;
    static constexpr ::std::size_t kField_m_DeltaAttack_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C5EA0u;
    static constexpr ::std::uintptr_t kRva_get_DeltaAttack = 0xF0C5E40u;
    static constexpr ::std::uintptr_t kRva_set_DeltaAttack = 0xF0C5E50u;
    static constexpr ::std::uintptr_t kRva_get_DeltaHealth = 0xF0C5E60u;
    static constexpr ::std::uintptr_t kRva_set_DeltaHealth = 0xF0C5E70u;
    static constexpr ::std::uintptr_t kRva_get_Upgrade = 0xF0C5E80u;
    static constexpr ::std::uintptr_t kRva_set_Upgrade = 0xF0C5E90u;
    static constexpr ::std::uintptr_t kRva_VisitTargets = 0xF0C5EB0u;
    static constexpr int kSlot_VisitTargets = 4;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xF0C5F10u;
    static constexpr ::std::uintptr_t kRva_TryCreateForCoreflame = 0xF0C6370u;
    static constexpr ::std::uintptr_t kRva_PrepareUpgrade = 0xF0C6650u;
    static constexpr ::std::uintptr_t kRva_m_IgnoreZero = 0xF0C6300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShopViewJumpTextEffect_TypeDefinitionIndex = 83004u;
#pragma pack(push, 1)
class ChimeraDuelShopViewJumpTextEffect : public ::RPG::Client::Prop::ChimeraDuelShopViewEffectBase {
public:
    using UpgradeEffect = ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeEffect;
    using UpgradeBuilder = ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder;
    ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeEffect* m_Upgrade_k_u_BackingField; // 0x10
    ::std::uint8_t m_DeltaHealth_k_u_BackingField[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
    ::System::UInt32 m_TargetUniqueID; // 0x20
    ::std::uint8_t m_DeltaAttack_k_u_BackingField[0x8]; // 0x24 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeltaAttack = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaAttack { static constexpr ::std::uintptr_t rva = 0xF0C5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaAttack"; using Fn = Fn_get_DeltaAttack; };
    ::Il2CppObject* get_DeltaAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_GET_DELTAATTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_GET_DELTAATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeltaAttack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DeltaAttack { static constexpr ::std::uintptr_t rva = 0xF0C5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeltaAttack"; using Fn = Fn_set_DeltaAttack; };
    ::System::Void set_DeltaAttack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_SET_DELTAATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_SET_DELTAATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeltaHealth = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaHealth { static constexpr ::std::uintptr_t rva = 0xF0C5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaHealth"; using Fn = Fn_get_DeltaHealth; };
    ::Il2CppObject* get_DeltaHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_GET_DELTAHEALTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_GET_DELTAHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeltaHealth = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DeltaHealth { static constexpr ::std::uintptr_t rva = 0xF0C5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeltaHealth"; using Fn = Fn_set_DeltaHealth; };
    ::System::Void set_DeltaHealth(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_SET_DELTAHEALTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_SET_DELTAHEALTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Upgrade = ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Upgrade { static constexpr ::std::uintptr_t rva = 0xF0C5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Upgrade"; using Fn = Fn_get_Upgrade; };
    ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeEffect* get_Upgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_GET_UPGRADE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_GET_UPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Upgrade = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeEffect*, const ::MethodInfo*);
    struct Hook_set_Upgrade { static constexpr ::std::uintptr_t rva = 0xF0C5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Upgrade"; using Fn = Fn_set_Upgrade; };
    ::System::Void set_Upgrade(::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_SET_UPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_SET_UPGRADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VisitTargets = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VisitTargets { static constexpr ::std::uintptr_t rva = 0xF0C5EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "VisitTargets"; using Fn = Fn_VisitTargets; };
    ::System::Void VisitTargets(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_VISITTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_VISITTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_VisitTargets(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_TryCreate = ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xF0C5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* TryCreate(::RPG::Client::ChimeraDuelGameSessionChimera* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_TRYCREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryCreateForCoreflame = ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryCreateForCoreflame { static constexpr ::std::uintptr_t rva = 0xF0C6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateForCoreflame"; using Fn = Fn_TryCreateForCoreflame; };
    static ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* TryCreateForCoreflame(::RPG::Client::ChimeraDuelGameSessionChimera* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_TRYCREATEFORCOREFLAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_TRYCREATEFORCOREFLAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PrepareUpgrade = ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PrepareUpgrade { static constexpr ::std::uintptr_t rva = 0xF0C6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareUpgrade"; using Fn = Fn_PrepareUpgrade; };
    static ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder* PrepareUpgrade(::RPG::Client::ChimeraDuelGameSessionChimera* a1, ::RPG::Client::ChimeraDuelGameSessionChimera* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_PREPAREUPGRADE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect__UpgradeBuilder* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_PREPAREUPGRADE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IgnoreZero = ::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_IgnoreZero { static constexpr ::std::uintptr_t rva = 0xF0C6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IgnoreZero"; using Fn = Fn_m_IgnoreZero; };
    static ::Il2CppObject* m_IgnoreZero(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_IGNOREZERO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPVIEWJUMPTEXTEFFECT_IGNOREZERO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShopViewJumpTextEffect) == 0x30, "ChimeraDuelShopViewJumpTextEffect size mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect, m_Upgrade_k_u_BackingField) == 0x10, "ChimeraDuelShopViewJumpTextEffect.m_Upgrade_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect, m_DeltaHealth_k_u_BackingField) == 0x18, "ChimeraDuelShopViewJumpTextEffect.m_DeltaHealth_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect, m_TargetUniqueID) == 0x20, "ChimeraDuelShopViewJumpTextEffect.m_TargetUniqueID offset mismatch");
static_assert(offsetof(ChimeraDuelShopViewJumpTextEffect, m_DeltaAttack_k_u_BackingField) == 0x24, "ChimeraDuelShopViewJumpTextEffect.m_DeltaAttack_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
