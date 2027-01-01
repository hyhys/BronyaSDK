#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTaskConfig.h"

#define RPG_GAMECORE_DICECOMBATTASKCONFIG_TRIGGERDICEUPGRADE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E6DE0)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_TRIGGERDICEUPGRADE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E6D90)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_TRIGGERDICEUPGRADE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6E6DF0)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatTaskConfig_TriggerDiceUpgrade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16586u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E6DE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E6D90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6E6DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatTaskConfig_TriggerDiceUpgrade_TypeDefinitionIndex = 16586u;
#pragma pack(push, 1)
class DiceCombatTaskConfig_TriggerDiceUpgrade : public ::RPG::GameCore::DiceCombatTaskConfig {
public:
    ::RPG::GameCore::DiceCombatTarget Target; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_TRIGGERDICEUPGRADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_TRIGGERDICEUPGRADE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_TriggerDiceUpgrade**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_TriggerDiceUpgrade** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_TRIGGERDICEUPGRADE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_TriggerDiceUpgrade**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_TRIGGERDICEUPGRADE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_TriggerDiceUpgrade*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6E6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_TriggerDiceUpgrade* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_TRIGGERDICEUPGRADE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_TriggerDiceUpgrade*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_TRIGGERDICEUPGRADE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatTaskConfig_TriggerDiceUpgrade) == 0x18, "DiceCombatTaskConfig_TriggerDiceUpgrade size mismatch");
static_assert(offsetof(DiceCombatTaskConfig_TriggerDiceUpgrade, Target) == 0x10, "DiceCombatTaskConfig_TriggerDiceUpgrade.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
