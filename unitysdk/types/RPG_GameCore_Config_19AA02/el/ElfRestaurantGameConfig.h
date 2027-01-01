#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameConstConfig.h"

#define RPG_GAMECORE_ELFRESTAURANTGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F70A630)
#define RPG_GAMECORE_ELFRESTAURANTGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F70A600)
#define RPG_GAMECORE_ELFRESTAURANTGAMECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F70A640)

namespace RPG::GameCore {
namespace offsets {
struct ElfRestaurantGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19235u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxGameTime = 0x10u;
    static constexpr ::std::size_t kField_TakeOutWaitTime = 0x14u;
    static constexpr ::std::size_t kField_PhaseConfig = 0x18u;
    static constexpr ::std::size_t kField_EffectConfig = 0x20u;
    static constexpr ::std::size_t kField_SkillConfig = 0x28u;
    static constexpr ::std::size_t kField_WaveCustomerConfig = 0x30u;
    static constexpr ::std::size_t kField_CustomerConfig = 0x38u;
    static constexpr ::std::size_t kField_WaiterConfig = 0x40u;
    static constexpr ::std::size_t kField_ChefConfig = 0x48u;
    static constexpr ::std::size_t kField_DrinkMachineConfig = 0x50u;
    static constexpr ::std::size_t kField_DialogConfig = 0x58u;
    static constexpr ::std::size_t kField_NormalEventConfig = 0x60u;
    static constexpr ::std::size_t kField_SuperEventConfig = 0x68u;
    static constexpr ::std::size_t kField_HeadWaiterTalkConfig = 0x70u;
    static constexpr ::std::size_t kField_FarmConfig = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F70A630u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F70A600u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F70A640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantGameConfig_TypeDefinitionIndex = 19235u;
#pragma pack(push, 1)
class ElfRestaurantGameConfig : public ::RPG::GameCore::LittleGameConstConfig {
public:
    ::System::Single MaxGameTime; // 0x10
    ::System::Single TakeOutWaitTime; // 0x14
    ::RPG::GameCore::ElfPhaseConfig* PhaseConfig; // 0x18
    ::RPG::GameCore::ElfGlobalEffectConfig* EffectConfig; // 0x20
    ::RPG::GameCore::ElfSkillConfig* SkillConfig; // 0x28
    ::RPG::GameCore::ElfWaveCustomerConfig* WaveCustomerConfig; // 0x30
    ::RPG::GameCore::ElfCustomerConfig* CustomerConfig; // 0x38
    ::RPG::GameCore::ElfWaiterConfig* WaiterConfig; // 0x40
    ::RPG::GameCore::ElfChefConfig* ChefConfig; // 0x48
    ::RPG::GameCore::ElfDrinkMachineCommonConfig* DrinkMachineConfig; // 0x50
    ::RPG::GameCore::ElfDialogTipConfig* DialogConfig; // 0x58
    ::RPG::GameCore::ElfNormalEventConfig* NormalEventConfig; // 0x60
    ::RPG::GameCore::ElfSuperEventConfig* SuperEventConfig; // 0x68
    ::RPG::GameCore::ElfHeadWaiterTalkConfig* HeadWaiterTalkConfig; // 0x70
    ::RPG::GameCore::ElfFarmConfig* FarmConfig; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F70A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFRESTAURANTGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFRESTAURANTGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfRestaurantGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F70A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfRestaurantGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFRESTAURANTGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfRestaurantGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFRESTAURANTGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfRestaurantGameConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F70A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfRestaurantGameConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFRESTAURANTGAMECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfRestaurantGameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFRESTAURANTGAMECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantGameConfig) == 0x80, "ElfRestaurantGameConfig size mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, MaxGameTime) == 0x10, "ElfRestaurantGameConfig.MaxGameTime offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, TakeOutWaitTime) == 0x14, "ElfRestaurantGameConfig.TakeOutWaitTime offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, PhaseConfig) == 0x18, "ElfRestaurantGameConfig.PhaseConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, EffectConfig) == 0x20, "ElfRestaurantGameConfig.EffectConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, SkillConfig) == 0x28, "ElfRestaurantGameConfig.SkillConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, WaveCustomerConfig) == 0x30, "ElfRestaurantGameConfig.WaveCustomerConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, CustomerConfig) == 0x38, "ElfRestaurantGameConfig.CustomerConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, WaiterConfig) == 0x40, "ElfRestaurantGameConfig.WaiterConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, ChefConfig) == 0x48, "ElfRestaurantGameConfig.ChefConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, DrinkMachineConfig) == 0x50, "ElfRestaurantGameConfig.DrinkMachineConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, DialogConfig) == 0x58, "ElfRestaurantGameConfig.DialogConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, NormalEventConfig) == 0x60, "ElfRestaurantGameConfig.NormalEventConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, SuperEventConfig) == 0x68, "ElfRestaurantGameConfig.SuperEventConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, HeadWaiterTalkConfig) == 0x70, "ElfRestaurantGameConfig.HeadWaiterTalkConfig offset mismatch");
static_assert(offsetof(ElfRestaurantGameConfig, FarmConfig) == 0x78, "ElfRestaurantGameConfig.FarmConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
