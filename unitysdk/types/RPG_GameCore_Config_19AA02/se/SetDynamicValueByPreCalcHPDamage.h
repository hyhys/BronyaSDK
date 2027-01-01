#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB61910)
#define RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB616B0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB619F0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FB61E60)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByPreCalcHPDamage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24354u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicKey = 0x18u;
    static constexpr ::std::size_t kField_ContextScope = 0x20u;
    static constexpr ::std::size_t kField_AttackerTargetType = 0x28u;
    static constexpr ::std::size_t kField_DefenderTargetType = 0x30u;
    static constexpr ::std::size_t kField_AttackType = 0x38u;
    static constexpr ::std::size_t kField_DamageType = 0x3Cu;
    static constexpr ::std::size_t kField_FormulaType = 0x40u;
    static constexpr ::std::size_t kField_DamagePercentage = 0x48u;
    static constexpr ::std::size_t kField_DamageValue = 0x50u;
    static constexpr ::std::size_t kField_DamageMulRatio = 0x58u;
    static constexpr ::std::size_t kField_DamageBehavior = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB61910u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB616B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB619F0u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FB61E60u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByPreCalcHPDamage_TypeDefinitionIndex = 24354u;
#pragma pack(push, 1)
class SetDynamicValueByPreCalcHPDamage : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::System::String* DynamicKey; // 0x18
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* AttackerTargetType; // 0x28
    ::RPG::GameCore::TargetEvaluator* DefenderTargetType; // 0x30
    ::RPG::GameCore::AttackType AttackType; // 0x38
    ::RPG::GameCore::AttackDamageType DamageType; // 0x3C
    ::RPG::GameCore::AttackFormulaType FormulaType; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::DynamicFloat* DamagePercentage; // 0x48
    ::RPG::GameCore::DynamicFloat* DamageValue; // 0x50
    ::RPG::GameCore::DynamicFloat* DamageMulRatio; // 0x58
    ::RPG::GameCore::JsonEnum* DamageBehavior; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB61910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreCalcHPDamage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB616B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByPreCalcHPDamage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreCalcHPDamage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreCalcHPDamage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB619F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByPreCalcHPDamage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreCalcHPDamage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FB61E60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCHPDAMAGE_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByPreCalcHPDamage) == 0x68, "SetDynamicValueByPreCalcHPDamage size mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcHPDamage, DynamicKey) == 0x18, "SetDynamicValueByPreCalcHPDamage.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcHPDamage, ContextScope) == 0x20, "SetDynamicValueByPreCalcHPDamage.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcHPDamage, AttackerTargetType) == 0x28, "SetDynamicValueByPreCalcHPDamage.AttackerTargetType offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcHPDamage, DefenderTargetType) == 0x30, "SetDynamicValueByPreCalcHPDamage.DefenderTargetType offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcHPDamage, AttackType) == 0x38, "SetDynamicValueByPreCalcHPDamage.AttackType offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcHPDamage, DamageType) == 0x3C, "SetDynamicValueByPreCalcHPDamage.DamageType offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcHPDamage, FormulaType) == 0x40, "SetDynamicValueByPreCalcHPDamage.FormulaType offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcHPDamage, DamagePercentage) == 0x48, "SetDynamicValueByPreCalcHPDamage.DamagePercentage offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcHPDamage, DamageValue) == 0x50, "SetDynamicValueByPreCalcHPDamage.DamageValue offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcHPDamage, DamageMulRatio) == 0x58, "SetDynamicValueByPreCalcHPDamage.DamageMulRatio offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcHPDamage, DamageBehavior) == 0x60, "SetDynamicValueByPreCalcHPDamage.DamageBehavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
