#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CONFIGCITYTRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A7200)
#define RPG_GAMECORE_CONFIGCITYTRAIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A6AD0)

namespace RPG::GameCore {
namespace offsets {
struct ConfigCityTrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17705u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrainName = 0x10u;
    static constexpr ::std::size_t kField_BoostInitAcclerate = 0x18u;
    static constexpr ::std::size_t kField_MaxBoostAccelerate = 0x1Cu;
    static constexpr ::std::size_t kField_WithTheBoostAcceleration = 0x20u;
    static constexpr ::std::size_t kField_BrakeInitAcclerate = 0x24u;
    static constexpr ::std::size_t kField_MaxBrakeAccelerate = 0x28u;
    static constexpr ::std::size_t kField_WithTheBrakeAcceleration = 0x2Cu;
    static constexpr ::std::size_t kField_MoveSpeed = 0x30u;
    static constexpr ::std::size_t kField_TrainPrefabPath = 0x38u;
    static constexpr ::std::size_t kField_TrackPath = 0x40u;
    static constexpr ::std::size_t kField_TrackPositionX = 0x48u;
    static constexpr ::std::size_t kField_TrackPositionY = 0x4Cu;
    static constexpr ::std::size_t kField_TrackPositionZ = 0x50u;
    static constexpr ::std::size_t kField_DepartureTnterval = 0x54u;
    static constexpr ::std::size_t kField_DwellTime = 0x58u;
    static constexpr ::std::size_t kField_CloseDoorTime = 0x5Cu;
    static constexpr ::std::size_t kField_HardBrakeAccelerateStart = 0x60u;
    static constexpr ::std::size_t kField_HardBrakeAccelerateEnd = 0x64u;
    static constexpr ::std::size_t kField_HardBrakeAttenuation = 0x68u;
    static constexpr ::std::size_t kField_BlockAlertTime = 0x6Cu;
    static constexpr ::std::size_t kField_HardBrakeEffectMinSpeed = 0x70u;
    static constexpr ::std::size_t kField_AvoidanceBoostTime = 0x74u;
    static constexpr ::std::size_t kField_WheelViewDistance = 0x78u;
    static constexpr ::std::size_t kField_GetOnInfo = 0x80u;
    static constexpr ::std::size_t kField_GetOffInfo = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A7200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A6AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigCityTrain_TypeDefinitionIndex = 17705u;
#pragma pack(push, 1)
class ConfigCityTrain : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* TrainName; // 0x10
    ::System::Single BoostInitAcclerate; // 0x18
    ::System::Single MaxBoostAccelerate; // 0x1C
    ::System::Single WithTheBoostAcceleration; // 0x20
    ::System::Single BrakeInitAcclerate; // 0x24
    ::System::Single MaxBrakeAccelerate; // 0x28
    ::System::Single WithTheBrakeAcceleration; // 0x2C
    ::System::Single MoveSpeed; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* TrainPrefabPath; // 0x38
    ::System::String* TrackPath; // 0x40
    ::System::Single TrackPositionX; // 0x48
    ::System::Single TrackPositionY; // 0x4C
    ::System::Single TrackPositionZ; // 0x50
    ::System::Single DepartureTnterval; // 0x54
    ::System::Single DwellTime; // 0x58
    ::System::Single CloseDoorTime; // 0x5C
    ::System::Single HardBrakeAccelerateStart; // 0x60
    ::System::Single HardBrakeAccelerateEnd; // 0x64
    ::System::Single HardBrakeAttenuation; // 0x68
    ::System::Single BlockAlertTime; // 0x6C
    ::System::Single HardBrakeEffectMinSpeed; // 0x70
    ::System::Single AvoidanceBoostTime; // 0x74
    ::System::Single WheelViewDistance; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::GameCore::ConfigGetOnTrain* GetOnInfo; // 0x80
    ::RPG::GameCore::ConfigGetOffTrain* GetOffInfo; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGCITYTRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGCITYTRAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConfigCityTrain**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConfigCityTrain** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGCITYTRAIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConfigCityTrain**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGCITYTRAIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigCityTrain) == 0x90, "ConfigCityTrain size mismatch");
static_assert(offsetof(ConfigCityTrain, TrainName) == 0x10, "ConfigCityTrain.TrainName offset mismatch");
static_assert(offsetof(ConfigCityTrain, BoostInitAcclerate) == 0x18, "ConfigCityTrain.BoostInitAcclerate offset mismatch");
static_assert(offsetof(ConfigCityTrain, MaxBoostAccelerate) == 0x1C, "ConfigCityTrain.MaxBoostAccelerate offset mismatch");
static_assert(offsetof(ConfigCityTrain, WithTheBoostAcceleration) == 0x20, "ConfigCityTrain.WithTheBoostAcceleration offset mismatch");
static_assert(offsetof(ConfigCityTrain, BrakeInitAcclerate) == 0x24, "ConfigCityTrain.BrakeInitAcclerate offset mismatch");
static_assert(offsetof(ConfigCityTrain, MaxBrakeAccelerate) == 0x28, "ConfigCityTrain.MaxBrakeAccelerate offset mismatch");
static_assert(offsetof(ConfigCityTrain, WithTheBrakeAcceleration) == 0x2C, "ConfigCityTrain.WithTheBrakeAcceleration offset mismatch");
static_assert(offsetof(ConfigCityTrain, MoveSpeed) == 0x30, "ConfigCityTrain.MoveSpeed offset mismatch");
static_assert(offsetof(ConfigCityTrain, TrainPrefabPath) == 0x38, "ConfigCityTrain.TrainPrefabPath offset mismatch");
static_assert(offsetof(ConfigCityTrain, TrackPath) == 0x40, "ConfigCityTrain.TrackPath offset mismatch");
static_assert(offsetof(ConfigCityTrain, TrackPositionX) == 0x48, "ConfigCityTrain.TrackPositionX offset mismatch");
static_assert(offsetof(ConfigCityTrain, TrackPositionY) == 0x4C, "ConfigCityTrain.TrackPositionY offset mismatch");
static_assert(offsetof(ConfigCityTrain, TrackPositionZ) == 0x50, "ConfigCityTrain.TrackPositionZ offset mismatch");
static_assert(offsetof(ConfigCityTrain, DepartureTnterval) == 0x54, "ConfigCityTrain.DepartureTnterval offset mismatch");
static_assert(offsetof(ConfigCityTrain, DwellTime) == 0x58, "ConfigCityTrain.DwellTime offset mismatch");
static_assert(offsetof(ConfigCityTrain, CloseDoorTime) == 0x5C, "ConfigCityTrain.CloseDoorTime offset mismatch");
static_assert(offsetof(ConfigCityTrain, HardBrakeAccelerateStart) == 0x60, "ConfigCityTrain.HardBrakeAccelerateStart offset mismatch");
static_assert(offsetof(ConfigCityTrain, HardBrakeAccelerateEnd) == 0x64, "ConfigCityTrain.HardBrakeAccelerateEnd offset mismatch");
static_assert(offsetof(ConfigCityTrain, HardBrakeAttenuation) == 0x68, "ConfigCityTrain.HardBrakeAttenuation offset mismatch");
static_assert(offsetof(ConfigCityTrain, BlockAlertTime) == 0x6C, "ConfigCityTrain.BlockAlertTime offset mismatch");
static_assert(offsetof(ConfigCityTrain, HardBrakeEffectMinSpeed) == 0x70, "ConfigCityTrain.HardBrakeEffectMinSpeed offset mismatch");
static_assert(offsetof(ConfigCityTrain, AvoidanceBoostTime) == 0x74, "ConfigCityTrain.AvoidanceBoostTime offset mismatch");
static_assert(offsetof(ConfigCityTrain, WheelViewDistance) == 0x78, "ConfigCityTrain.WheelViewDistance offset mismatch");
static_assert(offsetof(ConfigCityTrain, GetOnInfo) == 0x80, "ConfigCityTrain.GetOnInfo offset mismatch");
static_assert(offsetof(ConfigCityTrain, GetOffInfo) == 0x88, "ConfigCityTrain.GetOffInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
