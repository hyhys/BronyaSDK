#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"

#define RPG_GAMECORE_MODIFIERSTANCEPRESHOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F953E40)
#define RPG_GAMECORE_MODIFIERSTANCEPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F953940)

namespace RPG::GameCore {
namespace offsets {
struct ModifierStancePreshowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18966u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillType = 0x10u;
    static constexpr ::std::size_t kField_Condition = 0x18u;
    static constexpr ::std::size_t kField_MultiplyRatio = 0x20u;
    static constexpr ::std::size_t kField_AddValue = 0x28u;
    static constexpr ::std::size_t kField_AddRatio = 0x30u;
    static constexpr ::std::size_t kField_ForceAddValue = 0x38u;
    static constexpr ::std::size_t kField_ForceAddRatio = 0x40u;
    static constexpr ::std::size_t kField_StanceBreakAddRatio = 0x48u;
    static constexpr ::std::size_t kField_ForceStanceBreakRatio = 0x50u;
    static constexpr ::std::size_t kField_AddForceStanceDamageFlag = 0x58u;
    static constexpr ::std::size_t kField_AddWeakness = 0x60u;
    static constexpr ::std::size_t kField_AddByMaxStance = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F953E40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F953940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierStancePreshowConfig_TypeDefinitionIndex = 18966u;
#pragma pack(push, 1)
class ModifierStancePreshowConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::SkillType SkillType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::PredicateConfig* Condition; // 0x18
    ::RPG::GameCore::DynamicFloat* MultiplyRatio; // 0x20
    ::RPG::GameCore::DynamicFloat* AddValue; // 0x28
    ::RPG::GameCore::DynamicFloat* AddRatio; // 0x30
    ::RPG::GameCore::DynamicFloat* ForceAddValue; // 0x38
    ::RPG::GameCore::DynamicFloat* ForceAddRatio; // 0x40
    ::RPG::GameCore::DynamicFloat* StanceBreakAddRatio; // 0x48
    ::RPG::GameCore::DynamicFloat* ForceStanceBreakRatio; // 0x50
    ::System::Boolean AddForceStanceDamageFlag; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::RPG::GameCore::AttackDamageTypeConfig* AddWeakness; // 0x60
    ::RPG::GameCore::AddByMaxStanceConfig* AddByMaxStance; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F953E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERSTANCEPRESHOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERSTANCEPRESHOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierStancePreshowConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F953940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierStancePreshowConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERSTANCEPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierStancePreshowConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERSTANCEPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierStancePreshowConfig) == 0x70, "ModifierStancePreshowConfig size mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, SkillType) == 0x10, "ModifierStancePreshowConfig.SkillType offset mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, Condition) == 0x18, "ModifierStancePreshowConfig.Condition offset mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, MultiplyRatio) == 0x20, "ModifierStancePreshowConfig.MultiplyRatio offset mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, AddValue) == 0x28, "ModifierStancePreshowConfig.AddValue offset mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, AddRatio) == 0x30, "ModifierStancePreshowConfig.AddRatio offset mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, ForceAddValue) == 0x38, "ModifierStancePreshowConfig.ForceAddValue offset mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, ForceAddRatio) == 0x40, "ModifierStancePreshowConfig.ForceAddRatio offset mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, StanceBreakAddRatio) == 0x48, "ModifierStancePreshowConfig.StanceBreakAddRatio offset mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, ForceStanceBreakRatio) == 0x50, "ModifierStancePreshowConfig.ForceStanceBreakRatio offset mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, AddForceStanceDamageFlag) == 0x58, "ModifierStancePreshowConfig.AddForceStanceDamageFlag offset mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, AddWeakness) == 0x60, "ModifierStancePreshowConfig.AddWeakness offset mismatch");
static_assert(offsetof(ModifierStancePreshowConfig, AddByMaxStance) == 0x68, "ModifierStancePreshowConfig.AddByMaxStance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
