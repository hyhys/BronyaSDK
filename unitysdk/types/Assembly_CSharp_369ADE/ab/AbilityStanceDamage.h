#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF9721D0)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_INIT_OFFSET UNITYSDK_OFFSET(0xF972020)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF9720A0)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF9720E0)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_ATTACKER_OFFSET UNITYSDK_OFFSET(0xF972130)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_ATTACKER_OFFSET UNITYSDK_OFFSET(0xF972140)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_FORCEDAMAGEPREVIEWVALUE_OFFSET UNITYSDK_OFFSET(0xF972150)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_FORCEDAMAGEPREVIEWVALUE_OFFSET UNITYSDK_OFFSET(0xF972160)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_DAMAGEVALUEIGNOREPROTECT_OFFSET UNITYSDK_OFFSET(0xF972170)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_DAMAGEVALUEIGNOREPROTECT_OFFSET UNITYSDK_OFFSET(0xF972180)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_DAMAGEVALUE_OFFSET UNITYSDK_OFFSET(0xF972190)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_DAMAGEVALUE_OFFSET UNITYSDK_OFFSET(0xF9721A0)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_COSTVALUE_OFFSET UNITYSDK_OFFSET(0xF9721B0)
#define RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_COSTVALUE_OFFSET UNITYSDK_OFFSET(0xF9721C0)

namespace RPG::GameCore {
namespace offsets {
struct AbilityStanceDamage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58947u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Attacker_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CostValue_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DamageValueIgnoreProtect_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EntityRuntimeID = 0x30u;
    static constexpr ::std::size_t kField_m_ForceDamagePreviewValue_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DamageValue_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9721D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF972020u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF9720A0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF9720E0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_Attacker = 0xF972130u;
    static constexpr ::std::uintptr_t kRva_set_Attacker = 0xF972140u;
    static constexpr ::std::uintptr_t kRva_get_ForceDamagePreviewValue = 0xF972150u;
    static constexpr ::std::uintptr_t kRva_set_ForceDamagePreviewValue = 0xF972160u;
    static constexpr ::std::uintptr_t kRva_get_DamageValueIgnoreProtect = 0xF972170u;
    static constexpr ::std::uintptr_t kRva_set_DamageValueIgnoreProtect = 0xF972180u;
    static constexpr ::std::uintptr_t kRva_get_DamageValue = 0xF972190u;
    static constexpr ::std::uintptr_t kRva_set_DamageValue = 0xF9721A0u;
    static constexpr ::std::uintptr_t kRva_get_CostValue = 0xF9721B0u;
    static constexpr ::std::uintptr_t kRva_set_CostValue = 0xF9721C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityStanceDamage_TypeDefinitionIndex = 58947u;
#pragma pack(push, 1)
class AbilityStanceDamage : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* m_Attacker_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_CostValue_k_u_BackingField; // 0x20
    ::RPG::GameCore::FixPoint m_DamageValueIgnoreProtect_k_u_BackingField; // 0x28
    ::System::UInt32 m_EntityRuntimeID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::FixPoint m_ForceDamagePreviewValue_k_u_BackingField; // 0x38
    ::RPG::GameCore::FixPoint m_DamageValue_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9721D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF972020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF9720A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF9720E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Attacker = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attacker { static constexpr ::std::uintptr_t rva = 0xF972130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attacker"; using Fn = Fn_get_Attacker; };
    ::RPG::GameCore::GameEntity* get_Attacker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_ATTACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_ATTACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attacker = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Attacker { static constexpr ::std::uintptr_t rva = 0xF972140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attacker"; using Fn = Fn_set_Attacker; };
    ::System::Void set_Attacker(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_ATTACKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_ATTACKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceDamagePreviewValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceDamagePreviewValue { static constexpr ::std::uintptr_t rva = 0xF972150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceDamagePreviewValue"; using Fn = Fn_get_ForceDamagePreviewValue; };
    ::RPG::GameCore::FixPoint get_ForceDamagePreviewValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_FORCEDAMAGEPREVIEWVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_FORCEDAMAGEPREVIEWVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceDamagePreviewValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ForceDamagePreviewValue { static constexpr ::std::uintptr_t rva = 0xF972160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceDamagePreviewValue"; using Fn = Fn_set_ForceDamagePreviewValue; };
    ::System::Void set_ForceDamagePreviewValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_FORCEDAMAGEPREVIEWVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_FORCEDAMAGEPREVIEWVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageValueIgnoreProtect = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageValueIgnoreProtect { static constexpr ::std::uintptr_t rva = 0xF972170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageValueIgnoreProtect"; using Fn = Fn_get_DamageValueIgnoreProtect; };
    ::RPG::GameCore::FixPoint get_DamageValueIgnoreProtect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_DAMAGEVALUEIGNOREPROTECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_DAMAGEVALUEIGNOREPROTECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageValueIgnoreProtect = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DamageValueIgnoreProtect { static constexpr ::std::uintptr_t rva = 0xF972180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageValueIgnoreProtect"; using Fn = Fn_set_DamageValueIgnoreProtect; };
    ::System::Void set_DamageValueIgnoreProtect(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_DAMAGEVALUEIGNOREPROTECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_DAMAGEVALUEIGNOREPROTECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageValue { static constexpr ::std::uintptr_t rva = 0xF972190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageValue"; using Fn = Fn_get_DamageValue; };
    ::RPG::GameCore::FixPoint get_DamageValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_DAMAGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_DAMAGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DamageValue { static constexpr ::std::uintptr_t rva = 0xF9721A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageValue"; using Fn = Fn_set_DamageValue; };
    ::System::Void set_DamageValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_DAMAGEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_DAMAGEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostValue { static constexpr ::std::uintptr_t rva = 0xF9721B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostValue"; using Fn = Fn_get_CostValue; };
    ::RPG::GameCore::FixPoint get_CostValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_COSTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_GET_COSTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CostValue { static constexpr ::std::uintptr_t rva = 0xF9721C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostValue"; using Fn = Fn_set_CostValue; };
    ::System::Void set_CostValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_COSTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSTANCEDAMAGE_SET_COSTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityStanceDamage) == 0x48, "AbilityStanceDamage size mismatch");
static_assert(offsetof(AbilityStanceDamage, m_Attacker_k_u_BackingField) == 0x18, "AbilityStanceDamage.m_Attacker_k_u_BackingField offset mismatch");
static_assert(offsetof(AbilityStanceDamage, m_CostValue_k_u_BackingField) == 0x20, "AbilityStanceDamage.m_CostValue_k_u_BackingField offset mismatch");
static_assert(offsetof(AbilityStanceDamage, m_DamageValueIgnoreProtect_k_u_BackingField) == 0x28, "AbilityStanceDamage.m_DamageValueIgnoreProtect_k_u_BackingField offset mismatch");
static_assert(offsetof(AbilityStanceDamage, m_EntityRuntimeID) == 0x30, "AbilityStanceDamage.m_EntityRuntimeID offset mismatch");
static_assert(offsetof(AbilityStanceDamage, m_ForceDamagePreviewValue_k_u_BackingField) == 0x38, "AbilityStanceDamage.m_ForceDamagePreviewValue_k_u_BackingField offset mismatch");
static_assert(offsetof(AbilityStanceDamage, m_DamageValue_k_u_BackingField) == 0x40, "AbilityStanceDamage.m_DamageValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
