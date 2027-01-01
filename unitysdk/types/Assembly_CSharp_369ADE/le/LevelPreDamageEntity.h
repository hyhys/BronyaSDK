#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0xFBBE9A0)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_INIT_OFFSET UNITYSDK_OFFSET(0xFBBE500)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0xFBBE740)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBBE7A0)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBBE7F0)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_DAMAGEDATAREF_OFFSET UNITYSDK_OFFSET(0xFBBE840)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_DAMAGEDATAREF_OFFSET UNITYSDK_OFFSET(0xFBBE850)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ATTACKDATAREF_OFFSET UNITYSDK_OFFSET(0xFBBE860)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ATTACKDATAREF_OFFSET UNITYSDK_OFFSET(0xFBBE870)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_CUSTOMNAME_OFFSET UNITYSDK_OFFSET(0xFBBE880)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_CUSTOMNAME_OFFSET UNITYSDK_OFFSET(0xFBBE890)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ABILITYID_OFFSET UNITYSDK_OFFSET(0xFBBE8A0)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ABILITYID_OFFSET UNITYSDK_OFFSET(0xFBBE8B0)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ATTACKERID_OFFSET UNITYSDK_OFFSET(0xFBBE8C0)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ATTACKERID_OFFSET UNITYSDK_OFFSET(0xFBBE8D0)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ATTACKERENTITYREF_OFFSET UNITYSDK_OFFSET(0xFBBE8E0)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ATTACKERENTITYREF_OFFSET UNITYSDK_OFFSET(0xFBBE8F0)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_DEFENDERID_OFFSET UNITYSDK_OFFSET(0xFBBE900)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_DEFENDERID_OFFSET UNITYSDK_OFFSET(0xFBBE910)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_DEFENDERENTITYREF_OFFSET UNITYSDK_OFFSET(0xFBBE920)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_DEFENDERENTITYREF_OFFSET UNITYSDK_OFFSET(0xFBBE930)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_HPDAMAGE_OFFSET UNITYSDK_OFFSET(0xFBBE940)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_HPDAMAGE_OFFSET UNITYSDK_OFFSET(0xFBBE950)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_STANCEDAMAGE_OFFSET UNITYSDK_OFFSET(0xFBBE960)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_STANCEDAMAGE_OFFSET UNITYSDK_OFFSET(0xFBBE970)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_STANCEELEMENTRATIO_OFFSET UNITYSDK_OFFSET(0xFBBE980)
#define RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_STANCEELEMENTRATIO_OFFSET UNITYSDK_OFFSET(0xFBBE990)

namespace RPG::GameCore {
namespace offsets {
struct LevelPreDamageEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59092u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttackerEntityRef_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AttackDataRef_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DamageDataRef_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CustomName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AbilityID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DefenderEntityRef_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_DefenderID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AttackerID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_StanceElementRatio_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_HPDamage_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_StanceDamage_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBBE9A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBBE500u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFBBE740u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBBE7A0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBBE7F0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_DamageDataRef = 0xFBBE840u;
    static constexpr ::std::uintptr_t kRva_set_DamageDataRef = 0xFBBE850u;
    static constexpr ::std::uintptr_t kRva_get_AttackDataRef = 0xFBBE860u;
    static constexpr ::std::uintptr_t kRva_set_AttackDataRef = 0xFBBE870u;
    static constexpr ::std::uintptr_t kRva_get_CustomName = 0xFBBE880u;
    static constexpr ::std::uintptr_t kRva_set_CustomName = 0xFBBE890u;
    static constexpr ::std::uintptr_t kRva_get_AbilityID = 0xFBBE8A0u;
    static constexpr ::std::uintptr_t kRva_set_AbilityID = 0xFBBE8B0u;
    static constexpr ::std::uintptr_t kRva_get_AttackerID = 0xFBBE8C0u;
    static constexpr ::std::uintptr_t kRva_set_AttackerID = 0xFBBE8D0u;
    static constexpr ::std::uintptr_t kRva_get_AttackerEntityRef = 0xFBBE8E0u;
    static constexpr ::std::uintptr_t kRva_set_AttackerEntityRef = 0xFBBE8F0u;
    static constexpr ::std::uintptr_t kRva_get_DefenderID = 0xFBBE900u;
    static constexpr ::std::uintptr_t kRva_set_DefenderID = 0xFBBE910u;
    static constexpr ::std::uintptr_t kRva_get_DefenderEntityRef = 0xFBBE920u;
    static constexpr ::std::uintptr_t kRva_set_DefenderEntityRef = 0xFBBE930u;
    static constexpr ::std::uintptr_t kRva_get_HPDamage = 0xFBBE940u;
    static constexpr ::std::uintptr_t kRva_set_HPDamage = 0xFBBE950u;
    static constexpr ::std::uintptr_t kRva_get_StanceDamage = 0xFBBE960u;
    static constexpr ::std::uintptr_t kRva_set_StanceDamage = 0xFBBE970u;
    static constexpr ::std::uintptr_t kRva_get_StanceElementRatio = 0xFBBE980u;
    static constexpr ::std::uintptr_t kRva_set_StanceElementRatio = 0xFBBE990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPreDamageEntity_TypeDefinitionIndex = 59092u;
#pragma pack(push, 1)
class LevelPreDamageEntity : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* m_AttackerEntityRef_k_u_BackingField; // 0x18
    ::RPG::GameCore::AttackData* m_AttackDataRef_k_u_BackingField; // 0x20
    ::NCJILFFNINI* m_DamageDataRef_k_u_BackingField; // 0x28
    ::System::String* m_CustomName_k_u_BackingField; // 0x30
    ::System::String* m_AbilityID_k_u_BackingField; // 0x38
    ::RPG::GameCore::GameEntity* m_DefenderEntityRef_k_u_BackingField; // 0x40
    ::System::UInt32 m_DefenderID_k_u_BackingField; // 0x48
    ::System::UInt32 m_AttackerID_k_u_BackingField; // 0x4C
    ::RPG::GameCore::FixPoint m_StanceElementRatio_k_u_BackingField; // 0x50
    ::RPG::GameCore::FixPoint m_HPDamage_k_u_BackingField; // 0x58
    ::RPG::GameCore::FixPoint m_StanceDamage_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBBE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelPreDamageEntity* (*)(void*, ::NCJILFFNINI*, ::RPG::GameCore::AttackData*, ::System::String*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBBE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelPreDamageEntity* Init(::NCJILFFNINI* a1, ::RPG::GameCore::AttackData* a2, ::System::String* a3, ::RPG::GameCore::GameEntity* a4, ::RPG::GameCore::GameEntity* a5, ::RPG::GameCore::FixPoint a6, ::RPG::GameCore::FixPoint a7, ::RPG::GameCore::FixPoint a8, ::System::String* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelPreDamageEntity* (*)(void*, ::NCJILFFNINI*, ::RPG::GameCore::AttackData*, ::System::String*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFBBE740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBBE7A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBBE7F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_DamageDataRef = ::NCJILFFNINI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageDataRef { static constexpr ::std::uintptr_t rva = 0xFBBE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageDataRef"; using Fn = Fn_get_DamageDataRef; };
    ::NCJILFFNINI* get_DamageDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_DAMAGEDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCJILFFNINI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_DAMAGEDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageDataRef = ::System::Void (*)(void*, ::NCJILFFNINI*, const ::MethodInfo*);
    struct Hook_set_DamageDataRef { static constexpr ::std::uintptr_t rva = 0xFBBE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageDataRef"; using Fn = Fn_set_DamageDataRef; };
    ::System::Void set_DamageDataRef(::NCJILFFNINI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_DAMAGEDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCJILFFNINI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_DAMAGEDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackDataRef = ::RPG::GameCore::AttackData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackDataRef { static constexpr ::std::uintptr_t rva = 0xFBBE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackDataRef"; using Fn = Fn_get_AttackDataRef; };
    ::RPG::GameCore::AttackData* get_AttackDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ATTACKDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ATTACKDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackDataRef = ::System::Void (*)(void*, ::RPG::GameCore::AttackData*, const ::MethodInfo*);
    struct Hook_set_AttackDataRef { static constexpr ::std::uintptr_t rva = 0xFBBE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackDataRef"; using Fn = Fn_set_AttackDataRef; };
    ::System::Void set_AttackDataRef(::RPG::GameCore::AttackData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ATTACKDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ATTACKDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomName { static constexpr ::std::uintptr_t rva = 0xFBBE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomName"; using Fn = Fn_get_CustomName; };
    ::System::String* get_CustomName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_CUSTOMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_CUSTOMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CustomName { static constexpr ::std::uintptr_t rva = 0xFBBE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomName"; using Fn = Fn_set_CustomName; };
    ::System::Void set_CustomName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_CUSTOMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_CUSTOMNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityID { static constexpr ::std::uintptr_t rva = 0xFBBE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityID"; using Fn = Fn_get_AbilityID; };
    ::System::String* get_AbilityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ABILITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ABILITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AbilityID { static constexpr ::std::uintptr_t rva = 0xFBBE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityID"; using Fn = Fn_set_AbilityID; };
    ::System::Void set_AbilityID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ABILITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ABILITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackerID { static constexpr ::std::uintptr_t rva = 0xFBBE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackerID"; using Fn = Fn_get_AttackerID; };
    ::System::UInt32 get_AttackerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ATTACKERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ATTACKERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AttackerID { static constexpr ::std::uintptr_t rva = 0xFBBE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackerID"; using Fn = Fn_set_AttackerID; };
    ::System::Void set_AttackerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ATTACKERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ATTACKERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackerEntityRef = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackerEntityRef { static constexpr ::std::uintptr_t rva = 0xFBBE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackerEntityRef"; using Fn = Fn_get_AttackerEntityRef; };
    ::RPG::GameCore::GameEntity* get_AttackerEntityRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ATTACKERENTITYREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_ATTACKERENTITYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackerEntityRef = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_AttackerEntityRef { static constexpr ::std::uintptr_t rva = 0xFBBE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackerEntityRef"; using Fn = Fn_set_AttackerEntityRef; };
    ::System::Void set_AttackerEntityRef(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ATTACKERENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_ATTACKERENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefenderID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefenderID { static constexpr ::std::uintptr_t rva = 0xFBBE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefenderID"; using Fn = Fn_get_DefenderID; };
    ::System::UInt32 get_DefenderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_DEFENDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_DEFENDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefenderID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DefenderID { static constexpr ::std::uintptr_t rva = 0xFBBE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefenderID"; using Fn = Fn_set_DefenderID; };
    ::System::Void set_DefenderID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_DEFENDERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_DEFENDERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefenderEntityRef = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefenderEntityRef { static constexpr ::std::uintptr_t rva = 0xFBBE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefenderEntityRef"; using Fn = Fn_get_DefenderEntityRef; };
    ::RPG::GameCore::GameEntity* get_DefenderEntityRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_DEFENDERENTITYREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_DEFENDERENTITYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefenderEntityRef = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_DefenderEntityRef { static constexpr ::std::uintptr_t rva = 0xFBBE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefenderEntityRef"; using Fn = Fn_set_DefenderEntityRef; };
    ::System::Void set_DefenderEntityRef(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_DEFENDERENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_DEFENDERENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPDamage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPDamage { static constexpr ::std::uintptr_t rva = 0xFBBE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPDamage"; using Fn = Fn_get_HPDamage; };
    ::RPG::GameCore::FixPoint get_HPDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_HPDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_HPDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPDamage = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_HPDamage { static constexpr ::std::uintptr_t rva = 0xFBBE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPDamage"; using Fn = Fn_set_HPDamage; };
    ::System::Void set_HPDamage(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_HPDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_HPDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StanceDamage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamage { static constexpr ::std::uintptr_t rva = 0xFBBE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StanceDamage"; using Fn = Fn_get_StanceDamage; };
    ::RPG::GameCore::FixPoint get_StanceDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_STANCEDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_STANCEDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StanceDamage = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_StanceDamage { static constexpr ::std::uintptr_t rva = 0xFBBE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StanceDamage"; using Fn = Fn_set_StanceDamage; };
    ::System::Void set_StanceDamage(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_STANCEDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_STANCEDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StanceElementRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceElementRatio { static constexpr ::std::uintptr_t rva = 0xFBBE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StanceElementRatio"; using Fn = Fn_get_StanceElementRatio; };
    ::RPG::GameCore::FixPoint get_StanceElementRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_STANCEELEMENTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_GET_STANCEELEMENTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StanceElementRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_StanceElementRatio { static constexpr ::std::uintptr_t rva = 0xFBBE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StanceElementRatio"; using Fn = Fn_set_StanceElementRatio; };
    ::System::Void set_StanceElementRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_STANCEELEMENTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPREDAMAGEENTITY_SET_STANCEELEMENTRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPreDamageEntity) == 0x68, "LevelPreDamageEntity size mismatch");
static_assert(offsetof(LevelPreDamageEntity, m_AttackerEntityRef_k_u_BackingField) == 0x18, "LevelPreDamageEntity.m_AttackerEntityRef_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelPreDamageEntity, m_AttackDataRef_k_u_BackingField) == 0x20, "LevelPreDamageEntity.m_AttackDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelPreDamageEntity, m_DamageDataRef_k_u_BackingField) == 0x28, "LevelPreDamageEntity.m_DamageDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelPreDamageEntity, m_CustomName_k_u_BackingField) == 0x30, "LevelPreDamageEntity.m_CustomName_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelPreDamageEntity, m_AbilityID_k_u_BackingField) == 0x38, "LevelPreDamageEntity.m_AbilityID_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelPreDamageEntity, m_DefenderEntityRef_k_u_BackingField) == 0x40, "LevelPreDamageEntity.m_DefenderEntityRef_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelPreDamageEntity, m_DefenderID_k_u_BackingField) == 0x48, "LevelPreDamageEntity.m_DefenderID_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelPreDamageEntity, m_AttackerID_k_u_BackingField) == 0x4C, "LevelPreDamageEntity.m_AttackerID_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelPreDamageEntity, m_StanceElementRatio_k_u_BackingField) == 0x50, "LevelPreDamageEntity.m_StanceElementRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelPreDamageEntity, m_HPDamage_k_u_BackingField) == 0x58, "LevelPreDamageEntity.m_HPDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelPreDamageEntity, m_StanceDamage_k_u_BackingField) == 0x60, "LevelPreDamageEntity.m_StanceDamage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
