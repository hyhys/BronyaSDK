#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityLodTemplateName.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSandboxFixedDeltaTimeMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSandboxScope.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXPERFORMANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D27D0)
#define RPG_GAMECORE_LITTLEGAMESANDBOXPERFORMANCECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D2340)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxPerformanceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19734u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Scope = 0x10u;
    static constexpr ::std::size_t kField_ForceOwnerIgnoreTickLod = 0x14u;
    static constexpr ::std::size_t kField_ForceInstanceIgnoreTickLod = 0x15u;
    static constexpr ::std::size_t kField_OnlyUseCameraPositionForTickLod = 0x16u;
    static constexpr ::std::size_t kField_UseCameraAsMunicipalStreamingCenter = 0x17u;
    static constexpr ::std::size_t kField_ForceOwnerHighestLod = 0x18u;
    static constexpr ::std::size_t kField_CollectHlodColliders = 0x19u;
    static constexpr ::std::size_t kField_EnableContainerLodTemplate = 0x1Au;
    static constexpr ::std::size_t kField_ContainerLodTemplate = 0x1Cu;
    static constexpr ::std::size_t kField_FixedDeltaTimeMode = 0x20u;
    static constexpr ::std::size_t kField_FixedDeltaTime = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D27D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D2340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxPerformanceConfig_TypeDefinitionIndex = 19734u;
#pragma pack(push, 1)
class LittleGameSandboxPerformanceConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameSandboxScope Scope; // 0x10
    ::System::Boolean ForceOwnerIgnoreTickLod; // 0x14
    ::System::Boolean ForceInstanceIgnoreTickLod; // 0x15
    ::System::Boolean OnlyUseCameraPositionForTickLod; // 0x16
    ::System::Boolean UseCameraAsMunicipalStreamingCenter; // 0x17
    ::System::Boolean ForceOwnerHighestLod; // 0x18
    ::System::Boolean CollectHlodColliders; // 0x19
    ::System::Boolean EnableContainerLodTemplate; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::RPG::GameCore::EntityLodTemplateName ContainerLodTemplate; // 0x1C
    ::RPG::GameCore::LittleGameSandboxFixedDeltaTimeMode FixedDeltaTimeMode; // 0x20
    ::System::Single FixedDeltaTime; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXPERFORMANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXPERFORMANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxPerformanceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxPerformanceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXPERFORMANCECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxPerformanceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXPERFORMANCECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxPerformanceConfig) == 0x28, "LittleGameSandboxPerformanceConfig size mismatch");
static_assert(offsetof(LittleGameSandboxPerformanceConfig, Scope) == 0x10, "LittleGameSandboxPerformanceConfig.Scope offset mismatch");
static_assert(offsetof(LittleGameSandboxPerformanceConfig, ForceOwnerIgnoreTickLod) == 0x14, "LittleGameSandboxPerformanceConfig.ForceOwnerIgnoreTickLod offset mismatch");
static_assert(offsetof(LittleGameSandboxPerformanceConfig, ForceInstanceIgnoreTickLod) == 0x15, "LittleGameSandboxPerformanceConfig.ForceInstanceIgnoreTickLod offset mismatch");
static_assert(offsetof(LittleGameSandboxPerformanceConfig, OnlyUseCameraPositionForTickLod) == 0x16, "LittleGameSandboxPerformanceConfig.OnlyUseCameraPositionForTickLod offset mismatch");
static_assert(offsetof(LittleGameSandboxPerformanceConfig, UseCameraAsMunicipalStreamingCenter) == 0x17, "LittleGameSandboxPerformanceConfig.UseCameraAsMunicipalStreamingCenter offset mismatch");
static_assert(offsetof(LittleGameSandboxPerformanceConfig, ForceOwnerHighestLod) == 0x18, "LittleGameSandboxPerformanceConfig.ForceOwnerHighestLod offset mismatch");
static_assert(offsetof(LittleGameSandboxPerformanceConfig, CollectHlodColliders) == 0x19, "LittleGameSandboxPerformanceConfig.CollectHlodColliders offset mismatch");
static_assert(offsetof(LittleGameSandboxPerformanceConfig, EnableContainerLodTemplate) == 0x1A, "LittleGameSandboxPerformanceConfig.EnableContainerLodTemplate offset mismatch");
static_assert(offsetof(LittleGameSandboxPerformanceConfig, ContainerLodTemplate) == 0x1C, "LittleGameSandboxPerformanceConfig.ContainerLodTemplate offset mismatch");
static_assert(offsetof(LittleGameSandboxPerformanceConfig, FixedDeltaTimeMode) == 0x20, "LittleGameSandboxPerformanceConfig.FixedDeltaTimeMode offset mismatch");
static_assert(offsetof(LittleGameSandboxPerformanceConfig, FixedDeltaTime) == 0x24, "LittleGameSandboxPerformanceConfig.FixedDeltaTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
