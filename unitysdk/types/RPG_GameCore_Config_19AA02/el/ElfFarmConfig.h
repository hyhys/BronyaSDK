#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFFARMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7089D0)
#define RPG_GAMECORE_ELFFARMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F708780)

namespace RPG::GameCore {
namespace offsets {
struct ElfFarmConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19258u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SeedlingModelPath1 = 0x10u;
    static constexpr ::std::size_t kField_SeedlingModelPath2 = 0x18u;
    static constexpr ::std::size_t kField_MatureCropsEffectPath = 0x20u;
    static constexpr ::std::size_t kField_PlantCropsEffectPath = 0x28u;
    static constexpr ::std::size_t kField_CollectCropsEffectPath = 0x30u;
    static constexpr ::std::size_t kField_CollectCropsExtraEffectPath = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7089D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F708780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfFarmConfig_TypeDefinitionIndex = 19258u;
#pragma pack(push, 1)
class ElfFarmConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* SeedlingModelPath1; // 0x10
    ::System::String* SeedlingModelPath2; // 0x18
    ::System::String* MatureCropsEffectPath; // 0x20
    ::System::String* PlantCropsEffectPath; // 0x28
    ::System::String* CollectCropsEffectPath; // 0x30
    ::System::String* CollectCropsExtraEffectPath; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7089D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFFARMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFFARMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfFarmConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F708780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfFarmConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFFARMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfFarmConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFFARMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfFarmConfig) == 0x40, "ElfFarmConfig size mismatch");
static_assert(offsetof(ElfFarmConfig, SeedlingModelPath1) == 0x10, "ElfFarmConfig.SeedlingModelPath1 offset mismatch");
static_assert(offsetof(ElfFarmConfig, SeedlingModelPath2) == 0x18, "ElfFarmConfig.SeedlingModelPath2 offset mismatch");
static_assert(offsetof(ElfFarmConfig, MatureCropsEffectPath) == 0x20, "ElfFarmConfig.MatureCropsEffectPath offset mismatch");
static_assert(offsetof(ElfFarmConfig, PlantCropsEffectPath) == 0x28, "ElfFarmConfig.PlantCropsEffectPath offset mismatch");
static_assert(offsetof(ElfFarmConfig, CollectCropsEffectPath) == 0x30, "ElfFarmConfig.CollectCropsEffectPath offset mismatch");
static_assert(offsetof(ElfFarmConfig, CollectCropsExtraEffectPath) == 0x38, "ElfFarmConfig.CollectCropsExtraEffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
