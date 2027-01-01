#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB61F60)
#define RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB61E70)
#define RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB62030)
#define RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FB623B0)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByPreCalcStanceDamage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24355u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicKey = 0x18u;
    static constexpr ::std::size_t kField_ContextScope = 0x20u;
    static constexpr ::std::size_t kField_AttackerTargetType = 0x28u;
    static constexpr ::std::size_t kField_DefenderTargetType = 0x30u;
    static constexpr ::std::size_t kField_AttackType = 0x38u;
    static constexpr ::std::size_t kField_DamageType = 0x40u;
    static constexpr ::std::size_t kField_StanceValue = 0x48u;
    static constexpr ::std::size_t kField_AddForceStanceDamageFlag = 0x50u;
    static constexpr ::std::size_t kField_ForceStanceBreakRatio = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB61F60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB61E70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB62030u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FB623B0u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByPreCalcStanceDamage_TypeDefinitionIndex = 24355u;
#pragma pack(push, 1)
class SetDynamicValueByPreCalcStanceDamage : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::System::String* DynamicKey; // 0x18
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* AttackerTargetType; // 0x28
    ::RPG::GameCore::TargetEvaluator* DefenderTargetType; // 0x30
    ::RPG::GameCore::AttackType AttackType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::AttackDamageTypeConfig* DamageType; // 0x40
    ::RPG::GameCore::DynamicFloat* StanceValue; // 0x48
    ::System::Boolean AddForceStanceDamageFlag; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::GameCore::DynamicFloat* ForceStanceBreakRatio; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB61F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreCalcStanceDamage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB61E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByPreCalcStanceDamage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreCalcStanceDamage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreCalcStanceDamage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB62030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByPreCalcStanceDamage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByPreCalcStanceDamage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FB623B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYPRECALCSTANCEDAMAGE_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByPreCalcStanceDamage) == 0x60, "SetDynamicValueByPreCalcStanceDamage size mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcStanceDamage, DynamicKey) == 0x18, "SetDynamicValueByPreCalcStanceDamage.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcStanceDamage, ContextScope) == 0x20, "SetDynamicValueByPreCalcStanceDamage.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcStanceDamage, AttackerTargetType) == 0x28, "SetDynamicValueByPreCalcStanceDamage.AttackerTargetType offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcStanceDamage, DefenderTargetType) == 0x30, "SetDynamicValueByPreCalcStanceDamage.DefenderTargetType offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcStanceDamage, AttackType) == 0x38, "SetDynamicValueByPreCalcStanceDamage.AttackType offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcStanceDamage, DamageType) == 0x40, "SetDynamicValueByPreCalcStanceDamage.DamageType offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcStanceDamage, StanceValue) == 0x48, "SetDynamicValueByPreCalcStanceDamage.StanceValue offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcStanceDamage, AddForceStanceDamageFlag) == 0x50, "SetDynamicValueByPreCalcStanceDamage.AddForceStanceDamageFlag offset mismatch");
static_assert(offsetof(SetDynamicValueByPreCalcStanceDamage, ForceStanceBreakRatio) == 0x58, "SetDynamicValueByPreCalcStanceDamage.ForceStanceBreakRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
