#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMTRAINLEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F780D00)
#define RPG_GAMECORE_FIVEDIMTRAINLEVELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F780B10)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimTrainLevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19312u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnergyLevelVarName = 0x10u;
    static constexpr ::std::size_t kField_DistanceDynamicValueName = 0x18u;
    static constexpr ::std::size_t kField_MaxEnergy = 0x20u;
    static constexpr ::std::size_t kField_MaxEnergyForDisplay = 0x24u;
    static constexpr ::std::size_t kField_SpeedMapping = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F780D00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F780B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimTrainLevelConfig_TypeDefinitionIndex = 19312u;
#pragma pack(push, 1)
class FiveDimTrainLevelConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EnergyLevelVarName; // 0x10
    ::System::String* DistanceDynamicValueName; // 0x18
    ::System::Single MaxEnergy; // 0x20
    ::System::Single MaxEnergyForDisplay; // 0x24
    ::Il2CppArray<::RPG::GameCore::FiveDimTrainEnergySpeedMapItem*>* SpeedMapping; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F780D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRAINLEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRAINLEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTrainLevelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F780B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTrainLevelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRAINLEVELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTrainLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRAINLEVELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimTrainLevelConfig) == 0x30, "FiveDimTrainLevelConfig size mismatch");
static_assert(offsetof(FiveDimTrainLevelConfig, EnergyLevelVarName) == 0x10, "FiveDimTrainLevelConfig.EnergyLevelVarName offset mismatch");
static_assert(offsetof(FiveDimTrainLevelConfig, DistanceDynamicValueName) == 0x18, "FiveDimTrainLevelConfig.DistanceDynamicValueName offset mismatch");
static_assert(offsetof(FiveDimTrainLevelConfig, MaxEnergy) == 0x20, "FiveDimTrainLevelConfig.MaxEnergy offset mismatch");
static_assert(offsetof(FiveDimTrainLevelConfig, MaxEnergyForDisplay) == 0x24, "FiveDimTrainLevelConfig.MaxEnergyForDisplay offset mismatch");
static_assert(offsetof(FiveDimTrainLevelConfig, SpeedMapping) == 0x28, "FiveDimTrainLevelConfig.SpeedMapping offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
