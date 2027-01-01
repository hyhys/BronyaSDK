#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHENLINGBATTLESCORESOLDIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F646F00)
#define RPG_GAMECORE_CHENLINGBATTLESCORESOLDIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F644C50)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleScoreSoldierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16217u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ratio1 = 0x10u;
    static constexpr ::std::size_t kField_Ratio2 = 0x18u;
    static constexpr ::std::size_t kField_AtkRatio = 0x20u;
    static constexpr ::std::size_t kField_HpRatio = 0x24u;
    static constexpr ::std::size_t kField_AtkSpdRatio = 0x28u;
    static constexpr ::std::size_t kField_CrtRatio = 0x2Cu;
    static constexpr ::std::size_t kField_CrtDmgkRatio = 0x30u;
    static constexpr ::std::size_t kField_NumRatio = 0x34u;
    static constexpr ::std::size_t kField_EnchantRatio = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F646F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F644C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleScoreSoldierConfig_TypeDefinitionIndex = 16217u;
#pragma pack(push, 1)
class ChenLingBattleScoreSoldierConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint Ratio1; // 0x10
    ::RPG::GameCore::FixPoint Ratio2; // 0x18
    ::System::UInt32 AtkRatio; // 0x20
    ::System::UInt32 HpRatio; // 0x24
    ::System::UInt32 AtkSpdRatio; // 0x28
    ::System::UInt32 CrtRatio; // 0x2C
    ::System::UInt32 CrtDmgkRatio; // 0x30
    ::System::UInt32 NumRatio; // 0x34
    ::System::UInt32 EnchantRatio; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F646F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLESCORESOLDIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLESCORESOLDIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleScoreSoldierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F644C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleScoreSoldierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLESCORESOLDIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleScoreSoldierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLESCORESOLDIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleScoreSoldierConfig) == 0x40, "ChenLingBattleScoreSoldierConfig size mismatch");
static_assert(offsetof(ChenLingBattleScoreSoldierConfig, Ratio1) == 0x10, "ChenLingBattleScoreSoldierConfig.Ratio1 offset mismatch");
static_assert(offsetof(ChenLingBattleScoreSoldierConfig, Ratio2) == 0x18, "ChenLingBattleScoreSoldierConfig.Ratio2 offset mismatch");
static_assert(offsetof(ChenLingBattleScoreSoldierConfig, AtkRatio) == 0x20, "ChenLingBattleScoreSoldierConfig.AtkRatio offset mismatch");
static_assert(offsetof(ChenLingBattleScoreSoldierConfig, HpRatio) == 0x24, "ChenLingBattleScoreSoldierConfig.HpRatio offset mismatch");
static_assert(offsetof(ChenLingBattleScoreSoldierConfig, AtkSpdRatio) == 0x28, "ChenLingBattleScoreSoldierConfig.AtkSpdRatio offset mismatch");
static_assert(offsetof(ChenLingBattleScoreSoldierConfig, CrtRatio) == 0x2C, "ChenLingBattleScoreSoldierConfig.CrtRatio offset mismatch");
static_assert(offsetof(ChenLingBattleScoreSoldierConfig, CrtDmgkRatio) == 0x30, "ChenLingBattleScoreSoldierConfig.CrtDmgkRatio offset mismatch");
static_assert(offsetof(ChenLingBattleScoreSoldierConfig, NumRatio) == 0x34, "ChenLingBattleScoreSoldierConfig.NumRatio offset mismatch");
static_assert(offsetof(ChenLingBattleScoreSoldierConfig, EnchantRatio) == 0x38, "ChenLingBattleScoreSoldierConfig.EnchantRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
