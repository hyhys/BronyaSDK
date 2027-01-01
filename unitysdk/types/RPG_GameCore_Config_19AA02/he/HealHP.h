#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HealFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HEALHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8433C0)
#define RPG_GAMECORE_HEALHP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F843240)
#define RPG_GAMECORE_HEALHP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F843520)

namespace RPG::GameCore {
namespace offsets {
struct HealHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23697u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_HealerTargetType = 0x20u;
    static constexpr ::std::size_t kField_AliveOnly = 0x28u;
    static constexpr ::std::size_t kField_FormulaType = 0x2Cu;
    static constexpr ::std::size_t kField_HealPercentage = 0x30u;
    static constexpr ::std::size_t kField_SPHitRatio = 0x38u;
    static constexpr ::std::size_t kField_ModifyValue = 0x40u;
    static constexpr ::std::size_t kField_IsHealRallyHP = 0x48u;
    static constexpr ::std::size_t kField_ScreenSpaceFloatMsg = 0x49u;
    static constexpr ::std::size_t kField_DisplayData = 0x50u;
    static constexpr ::std::size_t kField_PerformanceDelay = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8433C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F843240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F843520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HealHP_TypeDefinitionIndex = 23697u;
#pragma pack(push, 1)
class HealHP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* HealerTargetType; // 0x20
    ::System::Boolean AliveOnly; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::HealFormulaType FormulaType; // 0x2C
    ::RPG::GameCore::DynamicFloat* HealPercentage; // 0x30
    ::RPG::GameCore::DynamicFloat* SPHitRatio; // 0x38
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x40
    ::System::Boolean IsHealRallyHP; // 0x48
    ::System::Boolean ScreenSpaceFloatMsg; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::RPG::GameCore::DamageDisplayData* DisplayData; // 0x50
    ::RPG::GameCore::DynamicFloat* PerformanceDelay; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8433C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEALHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEALHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HealHP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F843240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HealHP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEALHP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HealHP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEALHP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HealHP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F843520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HealHP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEALHP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HealHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEALHP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HealHP) == 0x60, "HealHP size mismatch");
static_assert(offsetof(HealHP, TargetType) == 0x18, "HealHP.TargetType offset mismatch");
static_assert(offsetof(HealHP, HealerTargetType) == 0x20, "HealHP.HealerTargetType offset mismatch");
static_assert(offsetof(HealHP, AliveOnly) == 0x28, "HealHP.AliveOnly offset mismatch");
static_assert(offsetof(HealHP, FormulaType) == 0x2C, "HealHP.FormulaType offset mismatch");
static_assert(offsetof(HealHP, HealPercentage) == 0x30, "HealHP.HealPercentage offset mismatch");
static_assert(offsetof(HealHP, SPHitRatio) == 0x38, "HealHP.SPHitRatio offset mismatch");
static_assert(offsetof(HealHP, ModifyValue) == 0x40, "HealHP.ModifyValue offset mismatch");
static_assert(offsetof(HealHP, IsHealRallyHP) == 0x48, "HealHP.IsHealRallyHP offset mismatch");
static_assert(offsetof(HealHP, ScreenSpaceFloatMsg) == 0x49, "HealHP.ScreenSpaceFloatMsg offset mismatch");
static_assert(offsetof(HealHP, DisplayData) == 0x50, "HealHP.DisplayData offset mismatch");
static_assert(offsetof(HealHP, PerformanceDelay) == 0x58, "HealHP.PerformanceDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
