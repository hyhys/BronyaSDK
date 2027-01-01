#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageRegionType.h"

#define RPG_GAMECORE_STAGEREGIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6D7E0)
#define RPG_GAMECORE_STAGEREGIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6D3F0)

namespace RPG::GameCore {
namespace offsets {
struct StageRegionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20011u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_IslandID = 0x14u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_Tag = 0x20u;
    static constexpr ::std::size_t kField_MiddleDistantViewVisualState = 0x28u;
    static constexpr ::std::size_t kField_VolumeList = 0x30u;
    static constexpr ::std::size_t kField_OverrideRegionActiveStateList = 0x38u;
    static constexpr ::std::size_t kField_ConnectionList = 0x40u;
    static constexpr ::std::size_t kField_StateList = 0x48u;
    static constexpr ::std::size_t kField_EntityPerformanceCostRatio = 0x50u;
    static constexpr ::std::size_t kField_Priority = 0x54u;
    static constexpr ::std::size_t kField_PerformancePatch = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6D7E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6D3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageRegionConfig_TypeDefinitionIndex = 20011u;
#pragma pack(push, 1)
class StageRegionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 IslandID; // 0x14
    ::RPG::GameCore::StageRegionType Type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::HoyoTagContainer* Tag; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::RegionBlockVisibilityStatus>* MiddleDistantViewVisualState; // 0x28
    ::Il2CppArray<::RPG::GameCore::StageVolumeConfigV2*>* VolumeList; // 0x30
    ::Il2CppArray<::RPG::GameCore::StageRegionAffect*>* OverrideRegionActiveStateList; // 0x38
    ::Il2CppArray<::RPG::GameCore::StageRegionConnection*>* ConnectionList; // 0x40
    ::Il2CppArray<::RPG::GameCore::StageRegionState*>* StateList; // 0x48
    ::System::Single EntityPerformanceCostRatio; // 0x50
    ::System::UInt32 Priority; // 0x54
    ::RPG::GameCore::StageRegionPerformancePatch* PerformancePatch; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEREGIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEREGIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageRegionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageRegionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEREGIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageRegionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEREGIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageRegionConfig) == 0x60, "StageRegionConfig size mismatch");
static_assert(offsetof(StageRegionConfig, ID) == 0x10, "StageRegionConfig.ID offset mismatch");
static_assert(offsetof(StageRegionConfig, IslandID) == 0x14, "StageRegionConfig.IslandID offset mismatch");
static_assert(offsetof(StageRegionConfig, Type) == 0x18, "StageRegionConfig.Type offset mismatch");
static_assert(offsetof(StageRegionConfig, Tag) == 0x20, "StageRegionConfig.Tag offset mismatch");
static_assert(offsetof(StageRegionConfig, MiddleDistantViewVisualState) == 0x28, "StageRegionConfig.MiddleDistantViewVisualState offset mismatch");
static_assert(offsetof(StageRegionConfig, VolumeList) == 0x30, "StageRegionConfig.VolumeList offset mismatch");
static_assert(offsetof(StageRegionConfig, OverrideRegionActiveStateList) == 0x38, "StageRegionConfig.OverrideRegionActiveStateList offset mismatch");
static_assert(offsetof(StageRegionConfig, ConnectionList) == 0x40, "StageRegionConfig.ConnectionList offset mismatch");
static_assert(offsetof(StageRegionConfig, StateList) == 0x48, "StageRegionConfig.StateList offset mismatch");
static_assert(offsetof(StageRegionConfig, EntityPerformanceCostRatio) == 0x50, "StageRegionConfig.EntityPerformanceCostRatio offset mismatch");
static_assert(offsetof(StageRegionConfig, Priority) == 0x54, "StageRegionConfig.Priority offset mismatch");
static_assert(offsetof(StageRegionConfig, PerformancePatch) == 0x58, "StageRegionConfig.PerformancePatch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
