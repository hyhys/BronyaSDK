#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACECATAICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60DF30)
#define RPG_GAMECORE_CAKERACECATAICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60DB70)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceCatAIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19205u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HeightMm = 0x10u;
    static constexpr ::std::size_t kField_RadiusMm = 0x14u;
    static constexpr ::std::size_t kField_JumpHeightMm = 0x18u;
    static constexpr ::std::size_t kField_HazardPerception = 0x1Cu;
    static constexpr ::std::size_t kField_GoalWeight = 0x20u;
    static constexpr ::std::size_t kField_RepeatCostWeight = 0x24u;
    static constexpr ::std::size_t kField_StepCostWeight = 0x28u;
    static constexpr ::std::size_t kField_IsBroadenX = 0x2Cu;
    static constexpr ::std::size_t kField_IsOnlySpecialBet = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60DF30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60DB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCatAIConfig_TypeDefinitionIndex = 19205u;
#pragma pack(push, 1)
class CakeRaceCatAIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 HeightMm; // 0x10
    ::System::UInt32 RadiusMm; // 0x14
    ::System::UInt32 JumpHeightMm; // 0x18
    ::System::Int32 HazardPerception; // 0x1C
    ::System::Int32 GoalWeight; // 0x20
    ::System::Int32 RepeatCostWeight; // 0x24
    ::System::Int32 StepCostWeight; // 0x28
    ::System::Boolean IsBroadenX; // 0x2C
    ::System::Boolean IsOnlySpecialBet; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECATAICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECATAICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCatAIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceCatAIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECATAICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCatAIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECATAICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCatAIConfig) == 0x30, "CakeRaceCatAIConfig size mismatch");
static_assert(offsetof(CakeRaceCatAIConfig, HeightMm) == 0x10, "CakeRaceCatAIConfig.HeightMm offset mismatch");
static_assert(offsetof(CakeRaceCatAIConfig, RadiusMm) == 0x14, "CakeRaceCatAIConfig.RadiusMm offset mismatch");
static_assert(offsetof(CakeRaceCatAIConfig, JumpHeightMm) == 0x18, "CakeRaceCatAIConfig.JumpHeightMm offset mismatch");
static_assert(offsetof(CakeRaceCatAIConfig, HazardPerception) == 0x1C, "CakeRaceCatAIConfig.HazardPerception offset mismatch");
static_assert(offsetof(CakeRaceCatAIConfig, GoalWeight) == 0x20, "CakeRaceCatAIConfig.GoalWeight offset mismatch");
static_assert(offsetof(CakeRaceCatAIConfig, RepeatCostWeight) == 0x24, "CakeRaceCatAIConfig.RepeatCostWeight offset mismatch");
static_assert(offsetof(CakeRaceCatAIConfig, StepCostWeight) == 0x28, "CakeRaceCatAIConfig.StepCostWeight offset mismatch");
static_assert(offsetof(CakeRaceCatAIConfig, IsBroadenX) == 0x2C, "CakeRaceCatAIConfig.IsBroadenX offset mismatch");
static_assert(offsetof(CakeRaceCatAIConfig, IsOnlySpecialBet) == 0x2D, "CakeRaceCatAIConfig.IsOnlySpecialBet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
