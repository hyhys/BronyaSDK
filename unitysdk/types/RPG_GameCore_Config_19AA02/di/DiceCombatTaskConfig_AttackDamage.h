#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTaskConfig.h"

#define RPG_GAMECORE_DICECOMBATTASKCONFIG_ATTACKDAMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E3EA0)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_ATTACKDAMAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E3DE0)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_ATTACKDAMAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6E3EB0)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatTaskConfig_AttackDamage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16576u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackConfig = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E3EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E3DE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6E3EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatTaskConfig_AttackDamage_TypeDefinitionIndex = 16576u;
#pragma pack(push, 1)
class DiceCombatTaskConfig_AttackDamage : public ::RPG::GameCore::DiceCombatTaskConfig {
public:
    ::RPG::GameCore::DiceCombatAttackConfig* AttackConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_ATTACKDAMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_ATTACKDAMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AttackDamage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_AttackDamage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_ATTACKDAMAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AttackDamage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_ATTACKDAMAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AttackDamage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6E3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_AttackDamage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_ATTACKDAMAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AttackDamage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_ATTACKDAMAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatTaskConfig_AttackDamage) == 0x18, "DiceCombatTaskConfig_AttackDamage size mismatch");
static_assert(offsetof(DiceCombatTaskConfig_AttackDamage, AttackConfig) == 0x10, "DiceCombatTaskConfig_AttackDamage.AttackConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
