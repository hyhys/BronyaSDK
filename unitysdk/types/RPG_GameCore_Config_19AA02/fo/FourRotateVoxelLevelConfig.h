#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FOURROTATEVOXELLEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78F4C0)
#define RPG_GAMECORE_FOURROTATEVOXELLEVELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78E8A0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelLevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17524u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScenePrefabPath = 0x10u;
    static constexpr ::std::size_t kField_GlobalDataPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_DefaultEnvProfilePath = 0x20u;
    static constexpr ::std::size_t kField_HintLineEffectPath = 0x28u;
    static constexpr ::std::size_t kField_Replace2DBrickMeshPath = 0x30u;
    static constexpr ::std::size_t kField_DissolveScale = 0x38u;
    static constexpr ::std::size_t kField_GlobalOrverrideLightDir = 0x3Cu;
    static constexpr ::std::size_t kField_GameModeConfigs = 0x48u;
    static constexpr ::std::size_t kField_EnvConfigDict = 0x50u;
    static constexpr ::std::size_t kField_AnimalConfigDict = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78F4C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78E8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelLevelConfig_TypeDefinitionIndex = 17524u;
#pragma pack(push, 1)
class FourRotateVoxelLevelConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ScenePrefabPath; // 0x10
    ::System::String* GlobalDataPrefabPath; // 0x18
    ::System::String* DefaultEnvProfilePath; // 0x20
    ::System::String* HintLineEffectPath; // 0x28
    ::System::String* Replace2DBrickMeshPath; // 0x30
    ::System::Single DissolveScale; // 0x38
    ::RPG::MVector3 GlobalOrverrideLightDir; // 0x3C
    ::Il2CppDictionary<::RPG::GameCore::FourRotateVoxelGameModeType, ::RPG::GameCore::FourRotateVoxelGameModeConfig*>* GameModeConfigs; // 0x48
    ::Il2CppDictionary<::RPG::GameCore::FourRotateVoxelEnvType, ::RPG::GameCore::FourRotateVoxelLevelEnvConfig*>* EnvConfigDict; // 0x50
    ::Il2CppDictionary<::RPG::GameCore::FourRotateVoxelAnimalType, ::RPG::GameCore::FourRotateVoxelAnimalConfig*>* AnimalConfigDict; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelLevelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelLevelConfig) == 0x60, "FourRotateVoxelLevelConfig size mismatch");
static_assert(offsetof(FourRotateVoxelLevelConfig, ScenePrefabPath) == 0x10, "FourRotateVoxelLevelConfig.ScenePrefabPath offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelConfig, GlobalDataPrefabPath) == 0x18, "FourRotateVoxelLevelConfig.GlobalDataPrefabPath offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelConfig, DefaultEnvProfilePath) == 0x20, "FourRotateVoxelLevelConfig.DefaultEnvProfilePath offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelConfig, HintLineEffectPath) == 0x28, "FourRotateVoxelLevelConfig.HintLineEffectPath offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelConfig, Replace2DBrickMeshPath) == 0x30, "FourRotateVoxelLevelConfig.Replace2DBrickMeshPath offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelConfig, DissolveScale) == 0x38, "FourRotateVoxelLevelConfig.DissolveScale offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelConfig, GlobalOrverrideLightDir) == 0x3C, "FourRotateVoxelLevelConfig.GlobalOrverrideLightDir offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelConfig, GameModeConfigs) == 0x48, "FourRotateVoxelLevelConfig.GameModeConfigs offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelConfig, EnvConfigDict) == 0x50, "FourRotateVoxelLevelConfig.EnvConfigDict offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelConfig, AnimalConfigDict) == 0x58, "FourRotateVoxelLevelConfig.AnimalConfigDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
