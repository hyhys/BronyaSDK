#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/au/AutoTestLogType.h"

#define KLMDNMJMGBK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6DB9E0)
#define KLMDNMJMGBK_GET_LOGTYPE_OFFSET UNITYSDK_OFFSET(0x1E6DABB0)
#define KLMDNMJMGBK_SET_LOGTYPE_OFFSET UNITYSDK_OFFSET(0x1E6DABC0)
#define KLMDNMJMGBK_GET_FIRSTATTACK_OFFSET UNITYSDK_OFFSET(0x1E6DABD0)
#define KLMDNMJMGBK_SET_FIRSTATTACK_OFFSET UNITYSDK_OFFSET(0x1E6DABE0)
#define KLMDNMJMGBK_GET_LOSER_OFFSET UNITYSDK_OFFSET(0x1E6DABF0)
#define KLMDNMJMGBK_SET_LOSER_OFFSET UNITYSDK_OFFSET(0x1E6DAC00)
#define KLMDNMJMGBK_GET_TURN_OFFSET UNITYSDK_OFFSET(0x1E6DAC10)
#define KLMDNMJMGBK_SET_TURN_OFFSET UNITYSDK_OFFSET(0x1E6DAC20)
#define KLMDNMJMGBK_GET_ATTACKER_OFFSET UNITYSDK_OFFSET(0x1E6DAC30)
#define KLMDNMJMGBK_SET_ATTACKER_OFFSET UNITYSDK_OFFSET(0x1E6DAC40)
#define KLMDNMJMGBK_GET_DEFENDER_OFFSET UNITYSDK_OFFSET(0x1E6DAC50)
#define KLMDNMJMGBK_SET_DEFENDER_OFFSET UNITYSDK_OFFSET(0x1E6DAC60)
#define KLMDNMJMGBK_GET_ATTACKERHP_OFFSET UNITYSDK_OFFSET(0x1E6DAC70)
#define KLMDNMJMGBK_SET_ATTACKERHP_OFFSET UNITYSDK_OFFSET(0x1E6DAC80)
#define KLMDNMJMGBK_GET_DEFENDERHP_OFFSET UNITYSDK_OFFSET(0x1E6DAC90)
#define KLMDNMJMGBK_SET_DEFENDERHP_OFFSET UNITYSDK_OFFSET(0x1E6DACA0)
#define KLMDNMJMGBK_GET_MODIFIERTARGET_OFFSET UNITYSDK_OFFSET(0x1E6DACB0)
#define KLMDNMJMGBK_SET_MODIFIERTARGET_OFFSET UNITYSDK_OFFSET(0x1E6DACC0)
#define KLMDNMJMGBK_GET_MODIFIERID_OFFSET UNITYSDK_OFFSET(0x1E6DACD0)
#define KLMDNMJMGBK_SET_MODIFIERID_OFFSET UNITYSDK_OFFSET(0x1E6DACE0)
#define KLMDNMJMGBK_GET_MODIFIERSTACK_OFFSET UNITYSDK_OFFSET(0x1E6DACF0)
#define KLMDNMJMGBK_SET_MODIFIERSTACK_OFFSET UNITYSDK_OFFSET(0x1E6DAD00)
#define KLMDNMJMGBK_GET_MODIFIERLIFETIME_OFFSET UNITYSDK_OFFSET(0x1E6DAD10)
#define KLMDNMJMGBK_SET_MODIFIERLIFETIME_OFFSET UNITYSDK_OFFSET(0x1E6DAD20)
#define KLMDNMJMGBK_GET_DAMAGETARGET_OFFSET UNITYSDK_OFFSET(0x1E6DAD30)
#define KLMDNMJMGBK_SET_DAMAGETARGET_OFFSET UNITYSDK_OFFSET(0x1E6DAD40)
#define KLMDNMJMGBK_GET_ATTACKERPOINT_OFFSET UNITYSDK_OFFSET(0x1E6DAD50)
#define KLMDNMJMGBK_SET_ATTACKERPOINT_OFFSET UNITYSDK_OFFSET(0x1E6DAD60)
#define KLMDNMJMGBK_GET_DEFENDERPOINT_OFFSET UNITYSDK_OFFSET(0x1E6DAD70)
#define KLMDNMJMGBK_SET_DEFENDERPOINT_OFFSET UNITYSDK_OFFSET(0x1E6DAD80)
#define KLMDNMJMGBK_GET_DAMAGEVALUE_OFFSET UNITYSDK_OFFSET(0x1E6DAD90)
#define KLMDNMJMGBK_SET_DAMAGEVALUE_OFFSET UNITYSDK_OFFSET(0x1E6DADA0)
#define KLMDNMJMGBK_GET_HEALTARGET_OFFSET UNITYSDK_OFFSET(0x1E6DADB0)
#define KLMDNMJMGBK_SET_HEALTARGET_OFFSET UNITYSDK_OFFSET(0x1E6DADC0)
#define KLMDNMJMGBK_GET_HEALVALUE_OFFSET UNITYSDK_OFFSET(0x1E6DADD0)
#define KLMDNMJMGBK_SET_HEALVALUE_OFFSET UNITYSDK_OFFSET(0x1E6DADE0)
#define KLMDNMJMGBK_GET_ROLLRESULT_OFFSET UNITYSDK_OFFSET(0x1E6DADF0)
#define KLMDNMJMGBK_SET_ROLLRESULT_OFFSET UNITYSDK_OFFSET(0x1E6DAE00)
#define KLMDNMJMGBK_GET_CONFIRMRESULT_OFFSET UNITYSDK_OFFSET(0x1E6DAE10)
#define KLMDNMJMGBK_SET_CONFIRMRESULT_OFFSET UNITYSDK_OFFSET(0x1E6DAE20)
#define KLMDNMJMGBK_GET_CONFIRMSUM_OFFSET UNITYSDK_OFFSET(0x1E6DAE30)
#define KLMDNMJMGBK_SET_CONFIRMSUM_OFFSET UNITYSDK_OFFSET(0x1E6DAE40)
#define KLMDNMJMGBK_DFNBPMDNOKF_OFFSET UNITYSDK_OFFSET(0x1E6DAE50)
#define KLMDNMJMGBK_JCJACJDBPMP_OFFSET UNITYSDK_OFFSET(0x1E6DAF80)

namespace offsets {
struct KLMDNMJMGBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37853u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RollResult_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Defender_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FirstAttack_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ConfirmResult_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Attacker_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ModifierLifetime_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Turn_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_HealTarget_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ModifierID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_DefenderHP_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ConfirmSum_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_Loser_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ModifierTarget_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_AttackerHP_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_DamageTarget_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_DefenderPoint_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ModifierStack_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_DamageValue_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_LogType_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_HealValue_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_AttackerPoint_k_u_BackingField = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6DB9E0u;
    static constexpr ::std::uintptr_t kRva_get_LogType = 0x1E6DABB0u;
    static constexpr ::std::uintptr_t kRva_set_LogType = 0x1E6DABC0u;
    static constexpr ::std::uintptr_t kRva_get_FirstAttack = 0x1E6DABD0u;
    static constexpr ::std::uintptr_t kRva_set_FirstAttack = 0x1E6DABE0u;
    static constexpr ::std::uintptr_t kRva_get_Loser = 0x1E6DABF0u;
    static constexpr ::std::uintptr_t kRva_set_Loser = 0x1E6DAC00u;
    static constexpr ::std::uintptr_t kRva_get_Turn = 0x1E6DAC10u;
    static constexpr ::std::uintptr_t kRva_set_Turn = 0x1E6DAC20u;
    static constexpr ::std::uintptr_t kRva_get_Attacker = 0x1E6DAC30u;
    static constexpr ::std::uintptr_t kRva_set_Attacker = 0x1E6DAC40u;
    static constexpr ::std::uintptr_t kRva_get_Defender = 0x1E6DAC50u;
    static constexpr ::std::uintptr_t kRva_set_Defender = 0x1E6DAC60u;
    static constexpr ::std::uintptr_t kRva_get_AttackerHP = 0x1E6DAC70u;
    static constexpr ::std::uintptr_t kRva_set_AttackerHP = 0x1E6DAC80u;
    static constexpr ::std::uintptr_t kRva_get_DefenderHP = 0x1E6DAC90u;
    static constexpr ::std::uintptr_t kRva_set_DefenderHP = 0x1E6DACA0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierTarget = 0x1E6DACB0u;
    static constexpr ::std::uintptr_t kRva_set_ModifierTarget = 0x1E6DACC0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierID = 0x1E6DACD0u;
    static constexpr ::std::uintptr_t kRva_set_ModifierID = 0x1E6DACE0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierStack = 0x1E6DACF0u;
    static constexpr ::std::uintptr_t kRva_set_ModifierStack = 0x1E6DAD00u;
    static constexpr ::std::uintptr_t kRva_get_ModifierLifetime = 0x1E6DAD10u;
    static constexpr ::std::uintptr_t kRva_set_ModifierLifetime = 0x1E6DAD20u;
    static constexpr ::std::uintptr_t kRva_get_DamageTarget = 0x1E6DAD30u;
    static constexpr ::std::uintptr_t kRva_set_DamageTarget = 0x1E6DAD40u;
    static constexpr ::std::uintptr_t kRva_get_AttackerPoint = 0x1E6DAD50u;
    static constexpr ::std::uintptr_t kRva_set_AttackerPoint = 0x1E6DAD60u;
    static constexpr ::std::uintptr_t kRva_get_DefenderPoint = 0x1E6DAD70u;
    static constexpr ::std::uintptr_t kRva_set_DefenderPoint = 0x1E6DAD80u;
    static constexpr ::std::uintptr_t kRva_get_DamageValue = 0x1E6DAD90u;
    static constexpr ::std::uintptr_t kRva_set_DamageValue = 0x1E6DADA0u;
    static constexpr ::std::uintptr_t kRva_get_HealTarget = 0x1E6DADB0u;
    static constexpr ::std::uintptr_t kRva_set_HealTarget = 0x1E6DADC0u;
    static constexpr ::std::uintptr_t kRva_get_HealValue = 0x1E6DADD0u;
    static constexpr ::std::uintptr_t kRva_set_HealValue = 0x1E6DADE0u;
    static constexpr ::std::uintptr_t kRva_get_RollResult = 0x1E6DADF0u;
    static constexpr ::std::uintptr_t kRva_set_RollResult = 0x1E6DAE00u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmResult = 0x1E6DAE10u;
    static constexpr ::std::uintptr_t kRva_set_ConfirmResult = 0x1E6DAE20u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmSum = 0x1E6DAE30u;
    static constexpr ::std::uintptr_t kRva_set_ConfirmSum = 0x1E6DAE40u;
    static constexpr ::std::uintptr_t kRva_DFNBPMDNOKF = 0x1E6DAE50u;
    static constexpr ::std::uintptr_t kRva_JCJACJDBPMP = 0x1E6DAF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLMDNMJMGBK_TypeDefinitionIndex = 37853u;
#pragma pack(push, 1)
class KLMDNMJMGBK : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* m_RollResult_k_u_BackingField; // 0x10
    ::System::String* m_Defender_k_u_BackingField; // 0x18
    ::System::String* m_FirstAttack_k_u_BackingField; // 0x20
    ::Il2CppList<::System::String*>* m_ConfirmResult_k_u_BackingField; // 0x28
    ::System::String* m_Attacker_k_u_BackingField; // 0x30
    ::System::Int32 m_ModifierLifetime_k_u_BackingField; // 0x38
    ::System::UInt32 m_Turn_k_u_BackingField; // 0x3C
    ::System::UInt32 m_HealTarget_k_u_BackingField; // 0x40
    ::System::UInt32 m_ModifierID_k_u_BackingField; // 0x44
    ::System::Int32 m_DefenderHP_k_u_BackingField; // 0x48
    ::System::Int32 m_ConfirmSum_k_u_BackingField; // 0x4C
    ::System::UInt32 m_Loser_k_u_BackingField; // 0x50
    ::System::UInt32 m_ModifierTarget_k_u_BackingField; // 0x54
    ::System::Int32 m_AttackerHP_k_u_BackingField; // 0x58
    ::System::UInt32 m_DamageTarget_k_u_BackingField; // 0x5C
    ::System::Int32 m_DefenderPoint_k_u_BackingField; // 0x60
    ::System::Int32 m_ModifierStack_k_u_BackingField; // 0x64
    ::System::Int32 m_DamageValue_k_u_BackingField; // 0x68
    ::RPG::LittleGameShare::DiceCombatCore::AutoTestLogType m_LogType_k_u_BackingField; // 0x6C
    ::System::Int32 m_HealValue_k_u_BackingField; // 0x70
    ::System::Int32 m_AttackerPoint_k_u_BackingField; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6DB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogType = ::RPG::LittleGameShare::DiceCombatCore::AutoTestLogType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogType { static constexpr ::std::uintptr_t rva = 0x1E6DABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogType"; using Fn = Fn_get_LogType; };
    ::RPG::LittleGameShare::DiceCombatCore::AutoTestLogType get_LogType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_LOGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::DiceCombatCore::AutoTestLogType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_LOGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogType = ::System::Void (*)(void*, ::RPG::LittleGameShare::DiceCombatCore::AutoTestLogType, const ::MethodInfo*);
    struct Hook_set_LogType { static constexpr ::std::uintptr_t rva = 0x1E6DABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogType"; using Fn = Fn_set_LogType; };
    ::System::Void set_LogType(::RPG::LittleGameShare::DiceCombatCore::AutoTestLogType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_LOGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::DiceCombatCore::AutoTestLogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_LOGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstAttack = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstAttack { static constexpr ::std::uintptr_t rva = 0x1E6DABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstAttack"; using Fn = Fn_get_FirstAttack; };
    ::System::String* get_FirstAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_FIRSTATTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_FIRSTATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstAttack = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FirstAttack { static constexpr ::std::uintptr_t rva = 0x1E6DABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstAttack"; using Fn = Fn_set_FirstAttack; };
    ::System::Void set_FirstAttack(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_FIRSTATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_FIRSTATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Loser = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Loser { static constexpr ::std::uintptr_t rva = 0x1E6DABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Loser"; using Fn = Fn_get_Loser; };
    ::System::UInt32 get_Loser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_LOSER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_LOSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Loser = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Loser { static constexpr ::std::uintptr_t rva = 0x1E6DAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Loser"; using Fn = Fn_set_Loser; };
    ::System::Void set_Loser(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_LOSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_LOSER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Turn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Turn { static constexpr ::std::uintptr_t rva = 0x1E6DAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Turn"; using Fn = Fn_get_Turn; };
    ::System::UInt32 get_Turn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_TURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_TURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Turn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Turn { static constexpr ::std::uintptr_t rva = 0x1E6DAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Turn"; using Fn = Fn_set_Turn; };
    ::System::Void set_Turn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_TURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_TURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Attacker = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attacker { static constexpr ::std::uintptr_t rva = 0x1E6DAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attacker"; using Fn = Fn_get_Attacker; };
    ::System::String* get_Attacker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_ATTACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_ATTACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attacker = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Attacker { static constexpr ::std::uintptr_t rva = 0x1E6DAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attacker"; using Fn = Fn_set_Attacker; };
    ::System::Void set_Attacker(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_ATTACKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_ATTACKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Defender = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Defender { static constexpr ::std::uintptr_t rva = 0x1E6DAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Defender"; using Fn = Fn_get_Defender; };
    ::System::String* get_Defender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_DEFENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_DEFENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Defender = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Defender { static constexpr ::std::uintptr_t rva = 0x1E6DAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Defender"; using Fn = Fn_set_Defender; };
    ::System::Void set_Defender(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_DEFENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_DEFENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackerHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackerHP { static constexpr ::std::uintptr_t rva = 0x1E6DAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackerHP"; using Fn = Fn_get_AttackerHP; };
    ::System::Int32 get_AttackerHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_ATTACKERHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_ATTACKERHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackerHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AttackerHP { static constexpr ::std::uintptr_t rva = 0x1E6DAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackerHP"; using Fn = Fn_set_AttackerHP; };
    ::System::Void set_AttackerHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_ATTACKERHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_ATTACKERHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefenderHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefenderHP { static constexpr ::std::uintptr_t rva = 0x1E6DAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefenderHP"; using Fn = Fn_get_DefenderHP; };
    ::System::Int32 get_DefenderHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_DEFENDERHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_DEFENDERHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefenderHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DefenderHP { static constexpr ::std::uintptr_t rva = 0x1E6DACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefenderHP"; using Fn = Fn_set_DefenderHP; };
    ::System::Void set_DefenderHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_DEFENDERHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_DEFENDERHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierTarget = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierTarget { static constexpr ::std::uintptr_t rva = 0x1E6DACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierTarget"; using Fn = Fn_get_ModifierTarget; };
    ::System::UInt32 get_ModifierTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_MODIFIERTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_MODIFIERTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierTarget = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ModifierTarget { static constexpr ::std::uintptr_t rva = 0x1E6DACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierTarget"; using Fn = Fn_set_ModifierTarget; };
    ::System::Void set_ModifierTarget(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_MODIFIERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_MODIFIERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierID { static constexpr ::std::uintptr_t rva = 0x1E6DACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierID"; using Fn = Fn_get_ModifierID; };
    ::System::UInt32 get_ModifierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_MODIFIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_MODIFIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ModifierID { static constexpr ::std::uintptr_t rva = 0x1E6DACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierID"; using Fn = Fn_set_ModifierID; };
    ::System::Void set_ModifierID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_MODIFIERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_MODIFIERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierStack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierStack { static constexpr ::std::uintptr_t rva = 0x1E6DACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierStack"; using Fn = Fn_get_ModifierStack; };
    ::System::Int32 get_ModifierStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_MODIFIERSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_MODIFIERSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierStack = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ModifierStack { static constexpr ::std::uintptr_t rva = 0x1E6DAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierStack"; using Fn = Fn_set_ModifierStack; };
    ::System::Void set_ModifierStack(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_MODIFIERSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_MODIFIERSTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierLifetime = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierLifetime { static constexpr ::std::uintptr_t rva = 0x1E6DAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierLifetime"; using Fn = Fn_get_ModifierLifetime; };
    ::System::Int32 get_ModifierLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_MODIFIERLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_MODIFIERLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierLifetime = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ModifierLifetime { static constexpr ::std::uintptr_t rva = 0x1E6DAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierLifetime"; using Fn = Fn_set_ModifierLifetime; };
    ::System::Void set_ModifierLifetime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_MODIFIERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_MODIFIERLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageTarget = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageTarget { static constexpr ::std::uintptr_t rva = 0x1E6DAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageTarget"; using Fn = Fn_get_DamageTarget; };
    ::System::UInt32 get_DamageTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_DAMAGETARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_DAMAGETARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageTarget = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DamageTarget { static constexpr ::std::uintptr_t rva = 0x1E6DAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageTarget"; using Fn = Fn_set_DamageTarget; };
    ::System::Void set_DamageTarget(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_DAMAGETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_DAMAGETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackerPoint = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackerPoint { static constexpr ::std::uintptr_t rva = 0x1E6DAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackerPoint"; using Fn = Fn_get_AttackerPoint; };
    ::System::Int32 get_AttackerPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_ATTACKERPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_ATTACKERPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackerPoint = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AttackerPoint { static constexpr ::std::uintptr_t rva = 0x1E6DAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackerPoint"; using Fn = Fn_set_AttackerPoint; };
    ::System::Void set_AttackerPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_ATTACKERPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_ATTACKERPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefenderPoint = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefenderPoint { static constexpr ::std::uintptr_t rva = 0x1E6DAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefenderPoint"; using Fn = Fn_get_DefenderPoint; };
    ::System::Int32 get_DefenderPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_DEFENDERPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_DEFENDERPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefenderPoint = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DefenderPoint { static constexpr ::std::uintptr_t rva = 0x1E6DAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefenderPoint"; using Fn = Fn_set_DefenderPoint; };
    ::System::Void set_DefenderPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_DEFENDERPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_DEFENDERPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageValue { static constexpr ::std::uintptr_t rva = 0x1E6DAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageValue"; using Fn = Fn_get_DamageValue; };
    ::System::Int32 get_DamageValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_DAMAGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_DAMAGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DamageValue { static constexpr ::std::uintptr_t rva = 0x1E6DADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageValue"; using Fn = Fn_set_DamageValue; };
    ::System::Void set_DamageValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_DAMAGEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_DAMAGEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HealTarget = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HealTarget { static constexpr ::std::uintptr_t rva = 0x1E6DADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HealTarget"; using Fn = Fn_get_HealTarget; };
    ::System::UInt32 get_HealTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_HEALTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_HEALTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HealTarget = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HealTarget { static constexpr ::std::uintptr_t rva = 0x1E6DADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HealTarget"; using Fn = Fn_set_HealTarget; };
    ::System::Void set_HealTarget(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_HEALTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_HEALTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HealValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HealValue { static constexpr ::std::uintptr_t rva = 0x1E6DADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HealValue"; using Fn = Fn_get_HealValue; };
    ::System::Int32 get_HealValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_HEALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_HEALVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HealValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HealValue { static constexpr ::std::uintptr_t rva = 0x1E6DADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HealValue"; using Fn = Fn_set_HealValue; };
    ::System::Void set_HealValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_HEALVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_HEALVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollResult = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollResult { static constexpr ::std::uintptr_t rva = 0x1E6DADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollResult"; using Fn = Fn_get_RollResult; };
    ::Il2CppList<::System::String*>* get_RollResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_ROLLRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_ROLLRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollResult = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_RollResult { static constexpr ::std::uintptr_t rva = 0x1E6DAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollResult"; using Fn = Fn_set_RollResult; };
    ::System::Void set_RollResult(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_ROLLRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_ROLLRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfirmResult = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmResult { static constexpr ::std::uintptr_t rva = 0x1E6DAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmResult"; using Fn = Fn_get_ConfirmResult; };
    ::Il2CppList<::System::String*>* get_ConfirmResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_CONFIRMRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_CONFIRMRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfirmResult = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_ConfirmResult { static constexpr ::std::uintptr_t rva = 0x1E6DAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfirmResult"; using Fn = Fn_set_ConfirmResult; };
    ::System::Void set_ConfirmResult(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_CONFIRMRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_CONFIRMRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfirmSum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmSum { static constexpr ::std::uintptr_t rva = 0x1E6DAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmSum"; using Fn = Fn_get_ConfirmSum; };
    ::System::Int32 get_ConfirmSum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_GET_CONFIRMSUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_GET_CONFIRMSUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfirmSum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ConfirmSum { static constexpr ::std::uintptr_t rva = 0x1E6DAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfirmSum"; using Fn = Fn_set_ConfirmSum; };
    ::System::Void set_ConfirmSum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_SET_CONFIRMSUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_SET_CONFIRMSUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFNBPMDNOKF = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_DFNBPMDNOKF { static constexpr ::std::uintptr_t rva = 0x1E6DAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFNBPMDNOKF"; using Fn = Fn_DFNBPMDNOKF; };
    static ::System::String* DFNBPMDNOKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_DFNBPMDNOKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_DFNBPMDNOKF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JCJACJDBPMP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JCJACJDBPMP { static constexpr ::std::uintptr_t rva = 0x1E6DAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJACJDBPMP"; using Fn = Fn_JCJACJDBPMP; };
    ::System::String* JCJACJDBPMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMDNMJMGBK_JCJACJDBPMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMDNMJMGBK_JCJACJDBPMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLMDNMJMGBK) == 0x78, "KLMDNMJMGBK size mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_RollResult_k_u_BackingField) == 0x10, "KLMDNMJMGBK.m_RollResult_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_Defender_k_u_BackingField) == 0x18, "KLMDNMJMGBK.m_Defender_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_FirstAttack_k_u_BackingField) == 0x20, "KLMDNMJMGBK.m_FirstAttack_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_ConfirmResult_k_u_BackingField) == 0x28, "KLMDNMJMGBK.m_ConfirmResult_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_Attacker_k_u_BackingField) == 0x30, "KLMDNMJMGBK.m_Attacker_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_ModifierLifetime_k_u_BackingField) == 0x38, "KLMDNMJMGBK.m_ModifierLifetime_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_Turn_k_u_BackingField) == 0x3C, "KLMDNMJMGBK.m_Turn_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_HealTarget_k_u_BackingField) == 0x40, "KLMDNMJMGBK.m_HealTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_ModifierID_k_u_BackingField) == 0x44, "KLMDNMJMGBK.m_ModifierID_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_DefenderHP_k_u_BackingField) == 0x48, "KLMDNMJMGBK.m_DefenderHP_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_ConfirmSum_k_u_BackingField) == 0x4C, "KLMDNMJMGBK.m_ConfirmSum_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_Loser_k_u_BackingField) == 0x50, "KLMDNMJMGBK.m_Loser_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_ModifierTarget_k_u_BackingField) == 0x54, "KLMDNMJMGBK.m_ModifierTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_AttackerHP_k_u_BackingField) == 0x58, "KLMDNMJMGBK.m_AttackerHP_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_DamageTarget_k_u_BackingField) == 0x5C, "KLMDNMJMGBK.m_DamageTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_DefenderPoint_k_u_BackingField) == 0x60, "KLMDNMJMGBK.m_DefenderPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_ModifierStack_k_u_BackingField) == 0x64, "KLMDNMJMGBK.m_ModifierStack_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_DamageValue_k_u_BackingField) == 0x68, "KLMDNMJMGBK.m_DamageValue_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_LogType_k_u_BackingField) == 0x6C, "KLMDNMJMGBK.m_LogType_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_HealValue_k_u_BackingField) == 0x70, "KLMDNMJMGBK.m_HealValue_k_u_BackingField offset mismatch");
static_assert(offsetof(KLMDNMJMGBK, m_AttackerPoint_k_u_BackingField) == 0x74, "KLMDNMJMGBK.m_AttackerPoint_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
