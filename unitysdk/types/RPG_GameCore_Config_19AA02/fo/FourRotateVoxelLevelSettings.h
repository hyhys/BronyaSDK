#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FourRotateVoxelAnimalType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FourRotateVoxelEnvType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FourRotateVoxelGameModeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameLevelSettings.h"

#define RPG_GAMECORE_FOURROTATEVOXELLEVELSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78F850)
#define RPG_GAMECORE_FOURROTATEVOXELLEVELSETTINGS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78F820)
#define RPG_GAMECORE_FOURROTATEVOXELLEVELSETTINGS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F78F860)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelLevelSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17531u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tags = 0x10u;
    static constexpr ::std::size_t kField_GameModeType = 0x18u;
    static constexpr ::std::size_t kField_EnvType = 0x1Cu;
    static constexpr ::std::size_t kField_AnimalType = 0x20u;
    static constexpr ::std::size_t kField_IsNeedPedestal = 0x24u;
    static constexpr ::std::size_t kField_TargetProgressConfigs = 0x28u;
    static constexpr ::std::size_t kField_CustomCameraParameterConfig = 0x30u;
    static constexpr ::std::size_t kField_SubMissionID = 0x38u;
    static constexpr ::std::size_t kField_SaveDimensionUpgradState = 0x3Cu;
    static constexpr ::std::size_t kField_SkipOpeningPerformance = 0x3Du;
    static constexpr ::std::size_t kField_LockSceneRotation = 0x3Eu;
    static constexpr ::std::size_t kField_LockedRotateWarningTextID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78F850u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78F820u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F78F860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelLevelSettings_TypeDefinitionIndex = 17531u;
#pragma pack(push, 1)
class FourRotateVoxelLevelSettings : public ::RPG::GameCore::LittleGameLevelSettings {
public:
    ::RPG::GameCore::HoyoTagContainer* Tags; // 0x10
    ::RPG::GameCore::FourRotateVoxelGameModeType GameModeType; // 0x18
    ::RPG::GameCore::FourRotateVoxelEnvType EnvType; // 0x1C
    ::RPG::GameCore::FourRotateVoxelAnimalType AnimalType; // 0x20
    ::System::Boolean IsNeedPedestal; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Il2CppArray<::RPG::GameCore::FourRotateVoxelLevelTargetProgressConfig*>* TargetProgressConfigs; // 0x28
    ::RPG::GameCore::FourRotateVoxelLevelCustomCameraParameterConfig* CustomCameraParameterConfig; // 0x30
    ::System::UInt32 SubMissionID; // 0x38
    ::System::Boolean SaveDimensionUpgradState; // 0x3C
    ::System::Boolean SkipOpeningPerformance; // 0x3D
    ::System::Boolean LockSceneRotation; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::String* LockedRotateWarningTextID; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelSettings**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelLevelSettings** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELSETTINGS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelSettings**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELSETTINGS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelSettings*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F78F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelLevelSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELSETTINGS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELSETTINGS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelLevelSettings) == 0x48, "FourRotateVoxelLevelSettings size mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, Tags) == 0x10, "FourRotateVoxelLevelSettings.Tags offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, GameModeType) == 0x18, "FourRotateVoxelLevelSettings.GameModeType offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, EnvType) == 0x1C, "FourRotateVoxelLevelSettings.EnvType offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, AnimalType) == 0x20, "FourRotateVoxelLevelSettings.AnimalType offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, IsNeedPedestal) == 0x24, "FourRotateVoxelLevelSettings.IsNeedPedestal offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, TargetProgressConfigs) == 0x28, "FourRotateVoxelLevelSettings.TargetProgressConfigs offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, CustomCameraParameterConfig) == 0x30, "FourRotateVoxelLevelSettings.CustomCameraParameterConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, SubMissionID) == 0x38, "FourRotateVoxelLevelSettings.SubMissionID offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, SaveDimensionUpgradState) == 0x3C, "FourRotateVoxelLevelSettings.SaveDimensionUpgradState offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, SkipOpeningPerformance) == 0x3D, "FourRotateVoxelLevelSettings.SkipOpeningPerformance offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, LockSceneRotation) == 0x3E, "FourRotateVoxelLevelSettings.LockSceneRotation offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelSettings, LockedRotateWarningTextID) == 0x40, "FourRotateVoxelLevelSettings.LockedRotateWarningTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
