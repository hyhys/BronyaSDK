#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACEGAMESCENECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F611570)
#define RPG_GAMECORE_CAKERACEGAMESCENECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F610B10)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceGameSceneConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19179u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CellUnitHeightMm = 0x10u;
    static constexpr ::std::size_t kField_CellUnitSizeMm = 0x14u;
    static constexpr ::std::size_t kField_RegionXSize = 0x18u;
    static constexpr ::std::size_t kField_StartRegionID = 0x1Cu;
    static constexpr ::std::size_t kField_EndRegionID = 0x20u;
    static constexpr ::std::size_t kField_CatBornZ = 0x24u;
    static constexpr ::std::size_t kField_CellDropRange = 0x28u;
    static constexpr ::std::size_t kField_CellDropTransferAddZ = 0x2Cu;
    static constexpr ::std::size_t kField_CellDropInterval = 0x30u;
    static constexpr ::std::size_t kField_CellDropMaxDuration = 0x34u;
    static constexpr ::std::size_t kField_GravityAcce = 0x38u;
    static constexpr ::std::size_t kField_SystemMaxSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_PredicateFrameCount = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F611570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F610B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameSceneConfig_TypeDefinitionIndex = 19179u;
#pragma pack(push, 1)
class CakeRaceGameSceneConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 CellUnitHeightMm; // 0x10
    ::System::UInt32 CellUnitSizeMm; // 0x14
    ::System::UInt32 RegionXSize; // 0x18
    ::System::UInt32 StartRegionID; // 0x1C
    ::System::UInt32 EndRegionID; // 0x20
    ::System::UInt32 CatBornZ; // 0x24
    ::System::UInt32 CellDropRange; // 0x28
    ::System::UInt32 CellDropTransferAddZ; // 0x2C
    ::System::UInt32 CellDropInterval; // 0x30
    ::System::UInt32 CellDropMaxDuration; // 0x34
    ::System::Int32 GravityAcce; // 0x38
    ::System::UInt32 SystemMaxSpeed; // 0x3C
    ::System::UInt32 PredicateFrameCount; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F611570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEGAMESCENECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEGAMESCENECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceGameSceneConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F610B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceGameSceneConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEGAMESCENECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceGameSceneConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEGAMESCENECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameSceneConfig) == 0x48, "CakeRaceGameSceneConfig size mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, CellUnitHeightMm) == 0x10, "CakeRaceGameSceneConfig.CellUnitHeightMm offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, CellUnitSizeMm) == 0x14, "CakeRaceGameSceneConfig.CellUnitSizeMm offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, RegionXSize) == 0x18, "CakeRaceGameSceneConfig.RegionXSize offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, StartRegionID) == 0x1C, "CakeRaceGameSceneConfig.StartRegionID offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, EndRegionID) == 0x20, "CakeRaceGameSceneConfig.EndRegionID offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, CatBornZ) == 0x24, "CakeRaceGameSceneConfig.CatBornZ offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, CellDropRange) == 0x28, "CakeRaceGameSceneConfig.CellDropRange offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, CellDropTransferAddZ) == 0x2C, "CakeRaceGameSceneConfig.CellDropTransferAddZ offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, CellDropInterval) == 0x30, "CakeRaceGameSceneConfig.CellDropInterval offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, CellDropMaxDuration) == 0x34, "CakeRaceGameSceneConfig.CellDropMaxDuration offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, GravityAcce) == 0x38, "CakeRaceGameSceneConfig.GravityAcce offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, SystemMaxSpeed) == 0x3C, "CakeRaceGameSceneConfig.SystemMaxSpeed offset mismatch");
static_assert(offsetof(CakeRaceGameSceneConfig, PredicateFrameCount) == 0x40, "CakeRaceGameSceneConfig.PredicateFrameCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
