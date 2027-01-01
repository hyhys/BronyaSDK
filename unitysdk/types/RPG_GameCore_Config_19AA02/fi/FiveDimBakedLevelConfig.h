#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMBAKEDLEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F751CB0)
#define RPG_GAMECORE_FIVEDIMBAKEDLEVELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F751890)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimBakedLevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17506u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ViewBakedInfos = 0x10u;
    static constexpr ::std::size_t kField_SurfaceBakedInfos = 0x18u;
    static constexpr ::std::size_t kField_ViewBakedInfosByInstance = 0x20u;
    static constexpr ::std::size_t kField_SurfaceBakedInfosByInstance = 0x28u;
    static constexpr ::std::size_t kField_RenderingItemStateMappingBakedInfos = 0x30u;
    static constexpr ::std::size_t kField_GravityFieldRingBakedRadiusByInstance = 0x38u;
    static constexpr ::std::size_t kField_StatisticsBakedInfo = 0x40u;
    static constexpr ::std::size_t kField_LevelBound = 0x48u;
    static constexpr ::std::size_t kField_DelayLoad = 0x50u;
    static constexpr ::std::size_t kField_JumpGravityScale = 0x54u;
    static constexpr ::std::size_t kField_OverrideMoveBakedConfig = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F751CB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F751890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimBakedLevelConfig_TypeDefinitionIndex = 17506u;
#pragma pack(push, 1)
class FiveDimBakedLevelConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FiveDimViewBakedInfo*>* ViewBakedInfos; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FiveDimSurfaceBakedInfo*>* SurfaceBakedInfos; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FiveDimViewBakedInfo*>* ViewBakedInfosByInstance; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FiveDimSurfaceBakedInfo*>* SurfaceBakedInfosByInstance; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FiveDimRenderingItemStateMappingConfig*>* RenderingItemStateMappingBakedInfos; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::System::Single>* GravityFieldRingBakedRadiusByInstance; // 0x38
    ::RPG::GameCore::StatisticsBakedInfo* StatisticsBakedInfo; // 0x40
    ::RPG::GameCore::MeshBound* LevelBound; // 0x48
    ::System::Boolean DelayLoad; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single JumpGravityScale; // 0x54
    ::RPG::GameCore::FiveDimMoveBakedConfig* OverrideMoveBakedConfig; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F751CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBAKEDLEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBAKEDLEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBakedLevelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F751890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimBakedLevelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBAKEDLEVELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBakedLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBAKEDLEVELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimBakedLevelConfig) == 0x60, "FiveDimBakedLevelConfig size mismatch");
static_assert(offsetof(FiveDimBakedLevelConfig, ViewBakedInfos) == 0x10, "FiveDimBakedLevelConfig.ViewBakedInfos offset mismatch");
static_assert(offsetof(FiveDimBakedLevelConfig, SurfaceBakedInfos) == 0x18, "FiveDimBakedLevelConfig.SurfaceBakedInfos offset mismatch");
static_assert(offsetof(FiveDimBakedLevelConfig, ViewBakedInfosByInstance) == 0x20, "FiveDimBakedLevelConfig.ViewBakedInfosByInstance offset mismatch");
static_assert(offsetof(FiveDimBakedLevelConfig, SurfaceBakedInfosByInstance) == 0x28, "FiveDimBakedLevelConfig.SurfaceBakedInfosByInstance offset mismatch");
static_assert(offsetof(FiveDimBakedLevelConfig, RenderingItemStateMappingBakedInfos) == 0x30, "FiveDimBakedLevelConfig.RenderingItemStateMappingBakedInfos offset mismatch");
static_assert(offsetof(FiveDimBakedLevelConfig, GravityFieldRingBakedRadiusByInstance) == 0x38, "FiveDimBakedLevelConfig.GravityFieldRingBakedRadiusByInstance offset mismatch");
static_assert(offsetof(FiveDimBakedLevelConfig, StatisticsBakedInfo) == 0x40, "FiveDimBakedLevelConfig.StatisticsBakedInfo offset mismatch");
static_assert(offsetof(FiveDimBakedLevelConfig, LevelBound) == 0x48, "FiveDimBakedLevelConfig.LevelBound offset mismatch");
static_assert(offsetof(FiveDimBakedLevelConfig, DelayLoad) == 0x50, "FiveDimBakedLevelConfig.DelayLoad offset mismatch");
static_assert(offsetof(FiveDimBakedLevelConfig, JumpGravityScale) == 0x54, "FiveDimBakedLevelConfig.JumpGravityScale offset mismatch");
static_assert(offsetof(FiveDimBakedLevelConfig, OverrideMoveBakedConfig) == 0x58, "FiveDimBakedLevelConfig.OverrideMoveBakedConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
