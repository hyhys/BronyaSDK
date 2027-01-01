#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADDTARGETSTANCEPRESHOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F436630)
#define RPG_GAMECORE_ADDTARGETSTANCEPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4365F0)
#define RPG_GAMECORE_ADDTARGETSTANCEPRESHOWCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4368B0)

namespace RPG::GameCore {
namespace offsets {
struct AddTargetStancePreshowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24789u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Attacker = 0x20u;
    static constexpr ::std::size_t kField_BaseStanceDamage = 0x28u;
    static constexpr ::std::size_t kField_StanceDamgeType = 0x30u;
    static constexpr ::std::size_t kField_MultiplyRatio = 0x38u;
    static constexpr ::std::size_t kField_AddValue = 0x40u;
    static constexpr ::std::size_t kField_AddRatio = 0x48u;
    static constexpr ::std::size_t kField_ForceAddValue = 0x50u;
    static constexpr ::std::size_t kField_ForceAddRatio = 0x58u;
    static constexpr ::std::size_t kField_StanceBreakAddRatio = 0x60u;
    static constexpr ::std::size_t kField_ForceStanceBreakRatio = 0x68u;
    static constexpr ::std::size_t kField_ForceStanceDamage = 0x70u;
    static constexpr ::std::size_t kField_IgnoreMuteBreak = 0x71u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F436630u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4365F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4368B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddTargetStancePreshowConfig_TypeDefinitionIndex = 24789u;
#pragma pack(push, 1)
class AddTargetStancePreshowConfig : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* Attacker; // 0x20
    ::RPG::GameCore::DynamicFloat* BaseStanceDamage; // 0x28
    ::RPG::GameCore::AttackDamageType StanceDamgeType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* MultiplyRatio; // 0x38
    ::RPG::GameCore::DynamicFloat* AddValue; // 0x40
    ::RPG::GameCore::DynamicFloat* AddRatio; // 0x48
    ::RPG::GameCore::DynamicFloat* ForceAddValue; // 0x50
    ::RPG::GameCore::DynamicFloat* ForceAddRatio; // 0x58
    ::RPG::GameCore::DynamicFloat* StanceBreakAddRatio; // 0x60
    ::RPG::GameCore::DynamicFloat* ForceStanceBreakRatio; // 0x68
    ::System::Boolean ForceStanceDamage; // 0x70
    ::System::Boolean IgnoreMuteBreak; // 0x71
    ::std::uint8_t _tail_pad_0x72[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F436630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDTARGETSTANCEPRESHOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDTARGETSTANCEPRESHOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddTargetStancePreshowConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4365F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddTargetStancePreshowConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDTARGETSTANCEPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddTargetStancePreshowConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDTARGETSTANCEPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddTargetStancePreshowConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4368B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddTargetStancePreshowConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDTARGETSTANCEPRESHOWCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddTargetStancePreshowConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDTARGETSTANCEPRESHOWCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddTargetStancePreshowConfig) == 0x78, "AddTargetStancePreshowConfig size mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, TargetType) == 0x18, "AddTargetStancePreshowConfig.TargetType offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, Attacker) == 0x20, "AddTargetStancePreshowConfig.Attacker offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, BaseStanceDamage) == 0x28, "AddTargetStancePreshowConfig.BaseStanceDamage offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, StanceDamgeType) == 0x30, "AddTargetStancePreshowConfig.StanceDamgeType offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, MultiplyRatio) == 0x38, "AddTargetStancePreshowConfig.MultiplyRatio offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, AddValue) == 0x40, "AddTargetStancePreshowConfig.AddValue offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, AddRatio) == 0x48, "AddTargetStancePreshowConfig.AddRatio offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, ForceAddValue) == 0x50, "AddTargetStancePreshowConfig.ForceAddValue offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, ForceAddRatio) == 0x58, "AddTargetStancePreshowConfig.ForceAddRatio offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, StanceBreakAddRatio) == 0x60, "AddTargetStancePreshowConfig.StanceBreakAddRatio offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, ForceStanceBreakRatio) == 0x68, "AddTargetStancePreshowConfig.ForceStanceBreakRatio offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, ForceStanceDamage) == 0x70, "AddTargetStancePreshowConfig.ForceStanceDamage offset mismatch");
static_assert(offsetof(AddTargetStancePreshowConfig, IgnoreMuteBreak) == 0x71, "AddTargetStancePreshowConfig.IgnoreMuteBreak offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
